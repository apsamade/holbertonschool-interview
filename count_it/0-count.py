#!/usr/bin/python3
"""Count it! Counts keywords in the titles of the hot posts of a subreddit.

The Reddit API is queried recursively, one page of hot posts at a time.
"""
import requests


def count_words(subreddit, word_list, after=None, counts=None):
    """Prints a sorted count of the given keywords in the hot posts titles.

    Keywords are case-insensitive and only count as whole words delimited
    by spaces (java. or java! do not count as java). A keyword given
    several times in word_list counts that many times. Results are printed
    by descending count, then alphabetically; keywords without any match
    are skipped. Nothing is printed for an invalid subreddit.

    Args:
        subreddit (str): name of the subreddit.
        word_list (list): keywords to count.
        after (str): Reddit id of the last post of the previous page.
        counts (dict): occurrences counted so far, by keyword.
    """
    if counts is None:
        counts = {}
        for word in word_list:
            counts[word.lower()] = 0

    response = requests.get(
        "https://www.reddit.com/r/{}/hot.json".format(subreddit),
        headers={"User-Agent": "linux:count_it:v1.0.0"},
        params={"after": after, "limit": 100},
        allow_redirects=False)
    if response.status_code != 200:
        if after is not None:
            print_counts(counts, word_list)
        return

    data = response.json().get("data", {})
    for post in data.get("children", []):
        for word in post.get("data", {}).get("title", "").lower().split():
            if word in counts:
                counts[word] += 1

    if data.get("after") is None:
        print_counts(counts, word_list)
        return
    count_words(subreddit, word_list, data.get("after"), counts)


def print_counts(counts, word_list):
    """Prints the keyword counts, by descending count then alphabetically.

    Args:
        counts (dict): occurrences of each keyword in the titles.
        word_list (list): keywords asked for; a keyword given n times has
            its count multiplied by n.
    """
    totals = {}
    for word in word_list:
        word = word.lower()
        totals[word] = totals.get(word, 0) + counts.get(word, 0)

    for word, total in sorted(totals.items(), key=lambda t: (-t[1], t[0])):
        if total > 0:
            print("{}: {}".format(word, total))

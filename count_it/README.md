# Count it!

Technical interview preparation project: recursion and the
[Reddit API](https://www.reddit.com/dev/api/).

## Task

`count_words(subreddit, word_list)` queries the hot posts of a
subreddit, parses their titles and prints a sorted count of the given
keywords.

```
$ python3 0-main.py programming 'react python java javascript scala no_results_for_this_one'
java: 27
javascript: 20
python: 17
react: 17
scala: 4
$ python3 0-main.py programming 'JavA java'
java: 54
```

- Keywords are case-insensitive and printed in lowercase.
- Only whole words delimited by spaces count: `javascript` is not
  `java`, and neither are `java.`, `java!` or `java_`.
- `java java java` in a title counts 3 times.
- A keyword given several times in `word_list` counts once per time it
  is given (`'JavA java'` doubles the count of `java`).
- Sorted by descending count, then alphabetically; keywords with no
  match are not printed.
- Nothing is printed for an invalid subreddit (redirects are not
  followed, since Reddit redirects unknown subreddits to a search page).

## How it works

- One request per page of hot posts (`limit=100`); the `after` field of
  the answer gives the next page.
- The function calls itself with `after` and the counts so far until
  `after` is `None` (no loop over the pages), then prints the results.
- `after` and `counts` have default values, so the function can be
  called with only a subreddit and a list of keywords.

## Files

| File | Description |
| ---- | ----------- |
| `0-count.py` | `count_words` and `print_counts` |

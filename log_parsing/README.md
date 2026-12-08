# Log Parsing

Technical interview preparation project: reading a stream on `stdin`
line by line and computing metrics on the fly.

## Task

`0-stats.py` reads lines in this format:

```
<IP Address> - [<date>] "GET /projects/260 HTTP/1.1" <status code> <file size>
```

After every 10 lines and on a keyboard interruption (`CTRL + C`), it
prints, since the beginning:

```
File size: <total size>
<status code>: <number of lines>
```

- Status codes taken into account: `200`, `301`, `400`, `401`, `403`,
  `404`, `405`, `500`, printed in ascending order.
- A status code that never appears (or is not one of these) is not
  printed.
- The script does nothing when imported.

## Usage

```
$ ./0-generator.py | ./0-stats.py
File size: 5213
200: 2
401: 1
403: 2
404: 1
405: 1
500: 3
...
```

## How it works

- Only the last two fields of a line are needed (status code and file
  size), so each line is split on whitespace instead of parsing the whole
  format; a missing or non-integer size counts as `0`.
- The statistics are printed in a `finally` block: it runs both at the
  end of the input and when `KeyboardInterrupt` is raised, so the last
  statistics are always shown before the program stops.

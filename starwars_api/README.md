# Star Wars API

Technical interview preparation project: calling a REST API from
Node.js and keeping the order of asynchronous results.

## Task

`0-starwars_characters.js` prints all characters of a Star Wars movie,
one name per line, in the same order as the `characters` list of the
`/films/` endpoint.

```
$ ./0-starwars_characters.js 3
Luke Skywalker
C-3PO
R2-D2
Darth Vader
...
```

- The first positional argument is the movie ID (e.g. `3` = *Return of
  the Jedi*).
- Uses the [Star Wars API](https://swapi-api.hbtn.io/api/) and the
  `request` module.

## Keeping the order

Each character is a separate HTTP request. Firing them all at once with
`forEach` would print the names in the order the responses arrive, which
is random. The script requests the next character only once the previous
one has been printed (`printCharacters(characters, index + 1)` inside
the callback), so the output always follows the `characters` list.

## Requirements

- Node.js 10, `semistandard` style, no `var`
- `request` module:

```
$ sudo npm install request --global
$ export NODE_PATH=/usr/lib/node_modules
```

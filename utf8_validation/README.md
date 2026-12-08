# UTF-8 Validation

Technical interview preparation project: bit manipulation.

## Task

- Prototype: `def validUTF8(data)`
- `data` is a list of integers, each one representing one byte (only
  its 8 least significant bits matter).
- Returns `True` if `data` is a valid UTF-8 encoding, else `False`.

```
validUTF8([65])                                   -> True
validUTF8([80, 121, 116, 104, 111, 110, 32, ...]) -> True
validUTF8([229, 65, 127, 256])                    -> False
```

## UTF-8 in short

A character is 1 to 4 bytes long; the first byte gives the length:

| First byte | Length | Following bytes |
| ---------- | ------ | --------------- |
| `0xxxxxxx` | 1 | - |
| `110xxxxx` | 2 | `10xxxxxx` |
| `1110xxxx` | 3 | `10xxxxxx` × 2 |
| `11110xxx` | 4 | `10xxxxxx` × 3 |

## Approach

One pass with a counter of the continuation bytes still expected:

- if continuation bytes are expected, the byte must start with `10`
  (`byte >> 6 == 0b10`);
- otherwise the byte is a first byte and its high bits give the number
  of continuation bytes to expect (a byte starting with `10` or
  `11111` cannot start a character);
- at the end, no continuation byte may still be expected.

`O(n)` time, `O(1)` memory.

## Files

| File | Description |
| ---- | ----------- |
| `0-validate_utf8.py` | `def validUTF8(data)` |

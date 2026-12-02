
# Run-Length Encoding (RLE)

## COMP 211 - Checkoff 3
**Author:** Avéy Pullum  
**Topic:** Data Representation - Data Compression

## Introduction

Run-Length Encoding (RLE) is a lossless data compression technique that represents consecutive repeated values using a count and the value itself. This allows information to be stored using less space when the original data contains repeated sequences.

## How RLE Works

RLE identifies consecutive identical characters and replaces each sequence with its repetition count followed by the character.

For example:

- Original: AAAAABBBBCCC
- Encoded: 5A4B3C
- Original size: 12 bytes
- Encoded size: 6 bytes
- Space saved: 50%

RLE is considered lossless because the original information can be reconstructed exactly when the encoding format is unambiguous.

## Key Discoveries

- RLE works best with data containing long consecutive repetitions.
- Compression does not always reduce the size of data.
- Repeated characters must be consecutive to belong to the same run.
- RLE can be implemented using basic C programming concepts, including arrays, pointers, and loops.
- The encoding algorithm has O(n) time complexity and O(1) auxiliary space complexity when printing directly.

## Limitations

When data contains few consecutive repetitions, RLE can increase its size.

For example:

- Original: ABCDEF
- Encoded: 1A1B1C1D1E1F
- Original size: 6 bytes
- Encoded size: 12 bytes

This represents a 100% increase in size.

The simple text encoding demonstrated in this project is intended for alphabetic strings. More general implementations require an unambiguous format for representing counts and values.

## Real-World Applications

- Digital image compression
- Fax machines and scanned documents
- Database compression
- Storage of repetitive information

## C Implementation

The file `rle.c` demonstrates how run-length encoding can be implemented in C.

### Compile

```bash
gcc -Wall -Wextra rle.c -o rle
```

### Run

```bash
./rle
```

### Expected Output

```text
Original: AAAAABBBBCCC
Compressed: 5A4B3C

Original: ABCDEF
Compressed: 1A1B1C1D1E1F
```

## Connection to COMP 211

This project connects to concepts covered in COMP 211, including:

- Data representation
- Memory efficiency
- Character arrays and strings
- Pointers
- Loops and conditional statements
- Algorithm efficiency

## Presentation

The presentation materials are included in this repository.

## Resources

- [Dive Into Systems](https://diveintosystems.org/)
- [Run-Length Encoding - Wikipedia](https://en.wikipedia.org/wiki/Run-length_encoding)
- [ChatGPT](https://chatgpt.com/)

## Conclusion

Run-length encoding demonstrates how changing the representation of data can reduce storage requirements without losing information. However, its effectiveness depends on the patterns present in the original data.

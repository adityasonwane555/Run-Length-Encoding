# Data Compressor

is a simple C++ data compression tool based on Run-Length Encoding (RLE). It compresses repeated characters in a string to reduce size and demonstrates basic concepts of data encoding and decoding.

## Features
- Compresses strings using RLE
- Decompresses encoded data
- Simple and beginner-friendly implementation

## How It Works
Example:
Input:  aaaabbbcc  
Output: a4b3c2  

## Compilation

Use g++ to compile:
```
g++ -std=c++17 -Wall -Wextra compressor.cpp -o compressor
```
## Run

`./bytepress`

## Usage
- Enter a string when prompted
- Program outputs compressed and decompressed results

## Limitations
- Works best with repeated characters
- Does not efficiently compress random data
- Basic version may not handle multi-digit counts

## Future Improvements
- Support multi-digit encoding
- File compression support
- Better compression algorithms (Huffman, LZ)
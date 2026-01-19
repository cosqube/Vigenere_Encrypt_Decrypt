# Vigenère Cipher Encrypt/Decrypt

This repository contains implementations of the Vigenère Cipher, a classical method of encrypting and decrypting alphabetic text using a keyword. The Vigenère Cipher is a polyalphabetic cipher that applies a series of Caesar ciphers based on the letters of a keyword.

## Table of Contents

- [About Vigenère Cipher](#about-vigenère-cipher)
- [Encryption Methods](#encryption-methods)
  - [Table (Tabula Recta/ Vigenère Table)](#1-using-vigenère-table-tabula-recta)
  - [Formula-Based Approach](#2-using-the-mathematical-formula)
- [Decryption Methods](#decryption-methods)
  - [Table (Tabula Recta)](#1-using-vigenère-table-tabula-recta)
  - [Formula-Based Approach](#2-using-the-mathematical-formula)
- [How to Use](#how-to-use)
- [Example](#example)
- [References](#references)

---

## About Vigenère Cipher

The Vigenère Cipher is a method of encrypting alphabetic text by using a keyword. It uses a simple form of polyalphabetic substitution, where each letter in the plaintext is shifted along the alphabet by an amount determined by the corresponding letter of the keyword.

For more: [Wikipedia - Vigenère cipher](https://en.wikipedia.org/wiki/Vigen%C3%A8re_cipher)

---

## Encryption Methods

There are two main ways to apply the Vigenère Cipher for encryption:

### 1. Using Vigenère Table (Tabula Recta)

The Vigenère Table (Tabula Recta) is a 26x26 grid containing the alphabet in each row, shifted to the left relative to the previous row.

**Encryption Steps:**

1. Write the plaintext.
2. Repeat the keyword so it matches the length of the plaintext.
3. For each letter in the plaintext, find the intersection in the table:
    - Row: letter from the keyword.
    - Column: letter from the plaintext.
    - Encrypted letter: letter at this intersection.

**Example Table Format:**

|   | A | B | C | D | E | ... | Y | Z |
|---|---|---|---|---|---|-----|---|---|
|A  | A | B | C | D | E | ... | Y | Z |
|B  | B | C | D | E | F | ... | Z | A |
|C  | C | D | E | F | G | ... | A | B |
|D  | D | E | F | G | H | ... | B | C |
|...|...|...|...|...|...|.....|...|...|
|Y  | Y | Z | A | B | C | ... | X | W |
|Z  | Z | A | B | C | D | ... | Y | X |

### 2. Using the Mathematical Formula

The Vigenère Cipher can also be performed using modular arithmetic:

**Encryption formula:**  
For each letter:

    E_i = (P_i + K_i) mod 26

Where:
- `E_i` = ith character of encrypted (cipher) text (as number: A=0,...,Z=25)
- `P_i` = ith character of plaintext (as number)
- `K_i` = ith character of repeated keyword (as number)

**Steps:**
1. Convert each character of the plaintext and keyword to its alphabet position (A=0, ..., Z=25).
2. Add the positions of the plaintext and keyword letters.
3. Take modulo 26.
4. Convert the result back to a letter.

---

## Decryption Methods

Decryption is essentially the reverse of encryption.

### 1. Using Vigenère Table (Tabula Recta)

**Decryption Steps:**
1. Write the ciphertext.
2. Repeat the keyword to match the length of the ciphertext.
3. For each ciphertext letter and corresponding keyword letter:
    - Go to the row in the table that corresponds to the keyword letter.
    - Find the position (column) of the ciphertext letter in that row.
    - The column label (at the top) is the decrypted (plaintext) letter.

### 2. Using the Mathematical Formula

**Decryption formula:**  
For each letter:

    P_i = (E_i - K_i + 26) mod 26

Where:
- `P_i` = ith character of plaintext
- `E_i` = ith character of ciphertext
- `K_i` = ith character of repeated keyword

**Steps:**
1. Convert each ciphertext and keyword letter to its number.
2. Subtract the keyword letter number from the ciphertext letter number.
3. Add 26 (to handle negative values), then take modulo 26.
4. Convert the result back to a letter.

---

## How to Use

1. Clone this repository.
2. Run the code as per your language/environment (see source code files for language).
3. Input your plaintext and keyword to encrypt or ciphertext and keyword to decrypt.

---

## Example

**Plaintext:**   `ATTACKATDAWN`  
**Keyword:**     `LEMON`  
**Keyword (repeated):** `LEMONLEMONLE`

**Encryption (Using Table or Formula):**

| Plaintext | A | T | T | A | C | K | A | T | D | A | W | N |
|-----------|---|---|---|---|---|---|---|---|---|---|---|---|
| Keyword   | L | E | M | O | N | L | E | M | O | N | L | E |
| Cipher    | L | X | F | O | P | V | E | M | R | I | J | V |

**Ciphertext:** `LXFOPVEFRNHR`

**Decryption:** Use table/formula in reverse.

---

## References

- [Wikipedia: Vigenère Cipher](https://en.wikipedia.org/wiki/Vigen%C3%A8re_cipher)
- [Cryptography & Network Security by William Stallings](https://www.pearson.com/us/higher-education/program/Stallings-Cryptography-and-Network-Security-Principles-and-Practice-7th-Edition/PGM1074847.html)

---

**Feel free to explore, use, and contribute to this implementation!**

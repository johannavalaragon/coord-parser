# Coordinate Parser and Distance Calculator

A modular C program built for structured data parsing and DMS (Degrees-Minutes-Seconds) coordinate conversion. This project enforces strict input validation over malformed records and calculates spatial distances for high-performance record processing.

## Technical Highlights
* **Data Parsing & Validation:** Engineered a robust parser that processes unstructured text into DMS coordinates, filtering and handling malformed input records gracefully.
* **Spatial Calculations:** Implemented Manhattan distance metrics to calculate differences between coordinate sets.
* **Memory & I/O Optimization:** Utilized custom C structs and low-level file I/O operations (`fscanf`/`fprintf`) to manage data efficiently and minimize memory overhead.

## Tech Stack
* **Language:** C
* **Concepts:** Structs, Low-Level File I/O, Numeric Precision, Memory Management

## Setup and Installation
To compile and run this project locally, ensure you have a C compiler (like GCC) installed.

1. Clone the repository:
   ```bash
   git clone [https://github.com/johannavalaragon/coord-parser.git](https://github.com/johannavalaragon/coord-parser.git)
   cd coord-parser
   ```
2. Compile the source code:
   ```bash
   gcc -o parser main.c coord.c
   ```

## Usage
The program takes an input text file containing raw coordinate data and outputs the parsed results and distances to a destination file.

**Execution Command:**
```bash
./parser [input-file.txt] [output-file.txt]
```

**Example Execution:**
```bash
./parser input1.txt myResults.txt
```

/** 
 * 
 * I did not recieve or provide any unauthorized assistence 
 * on this assignment. 
 *  
 * Main for coordinate parsing project 
 * Handles command args, file I/O, and main 
 * read loop 
 */
#include <stdio.h>
#include <stdlib.h>
#include "coord.h"

int main(int argc, char *argv[]) {

    if (argc != 3) {
        fprintf(stderr, "Usage: %s <input file> <output file>\n", argv[0]);
        return EXIT_FAILURE;
    }

    FILE* input_file = fopen(argv[1], "r");
    if (input_file == NULL) {
        fprintf(stderr, "Error: Cannot open input file '%s'\n", argv[1]);
        return EXIT_FAILURE;
    }

    FILE* output_file = fopen(argv[2], "w");
    if (output_file == NULL) {
        fprintf(stderr, "Error: Cannot open output file '%s'\n", argv[2]);
        fclose(input_file);
        return EXIT_FAILURE;
    }

    print_header(output_file);

    struct Coordinate long1, lat1, long2, lat2;

    while (read_coordinate(input_file, &long1, &lat1, &long2, &lat2) == 16) {
        int distance = calc_distance(long1, lat1, long2, lat2);
        print_output_line(output_file, long1, lat1, long2, lat2, distance);
    }

    fclose(input_file);
    fclose(output_file);

    return EXIT_SUCCESS;
}

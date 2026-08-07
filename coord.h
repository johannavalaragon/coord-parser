/**
 * I did not recieve or provide any unauthorized assistence
 * on this assignment. 
 * 
 * Header for coordinate parsing and calculation functions.
 * Defines Coordinate struct
 */
#include <stdio.h>
#ifndef COORD_H
#define COORD_H
/**
 * Holds single georgraphic coordinate values
 */
struct Coordinate {
    int degrees;
    int minutes;
    int seconds;
    char direction; 
};

/**
 * prints header to output
 * @param a pointer to output file
 */
void print_header(FILE* out);

/**
 * reads line from input file, parsing
 * the four coordinate parameters: 
 */
int read_coordinate(FILE* in, struct Coordinate* long1, struct Coordinate* lat1,
    struct Coordinate* long2, struct Coordinate* lat2);
/**
 * calculates taxicab distance
 * @param long1 the first longitude
 * @param lat the first latitude
 * @param long2 the second longitude 
 * @param lat2 the second latitude
 */
int calc_distance(struct Coordinate long1, struct Coordinate lat1, struct Coordinate long2, 
    struct Coordinate lat2);
/**
 * output for coordinate pairs and calculated distance
 * @param out a pointer to the output file
 * @param long1 the first longitude
 * @param lat1 the first latitude 
 * @param long2 the second longitude 
 * @param lat2 the second latitude
 * @param distance_sec the calculated distance in seconds
 */
void print_output_line(FILE* out,
                       struct Coordinate long1, struct Coordinate lat1,
                       struct Coordinate long2, struct Coordinate lat2,
                       int distance_sec);
#endif 

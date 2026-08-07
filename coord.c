/**
 * I did not recieve or provide any unauthorized assistence
 * on this assignment
 * 
 * Implementation of coordinate parsing and calculations
 */

#include "coord.h"
#include <stdio.h>
#include <stdlib.h>

/**
 * Converts a single coordinate struct to its total
 * seconds respresentation
 * @param coord coordinate converted
 */
static int to_total_seconds(struct Coordinate coord);

/**
 * prints total distance in seconds
 * @param out  a pointer to the output file stream
 * @param totalSeconds the distance in seconds
 */
static void print_distance_dms(FILE* out, int totalSeconds);

/**
 * prints header and dashed line in prompt
 */
void print_header(FILE* out) {
    fprintf(out, "First coordinate                  Second coordinate                 seconds     DMS\n");
fprintf(out, "----------------------------------------------------------------------------------------------------------\n");
}

/**
 * formats the string in the file
 */
int read_coordinate(FILE* in,
                    struct Coordinate* long1, struct Coordinate* lat1,
                    struct Coordinate* long2, struct Coordinate* lat2) {

    return fscanf(in, "%3d%2d%2d%c %2d%2d%2d%c %3d%2d%2d%c %2d%2d%2d%c",
                  &long1->degrees, &long1->minutes, &long1->seconds, &long1->direction,
                  &lat1->degrees, &lat1->minutes, &lat1->seconds, &lat1->direction,
                  &long2->degrees, &long2->minutes, &long2->seconds, &long2->direction,
                  &lat2->degrees, &lat2->minutes, &lat2->seconds, &lat2->direction);
}

/**
 * converts all four coordinatesto using the lat and long distance
 * differences to find taxicab distance
 */ 
int calc_distance(struct Coordinate long1, struct Coordinate lat1,
                  struct Coordinate long2, struct Coordinate lat2) {
    
    int long1_sec = to_total_seconds(long1);
    int lat1_sec = to_total_seconds(lat1);
    int long2_sec = to_total_seconds(long2);
    int lat2_sec = to_total_seconds(lat2);
    // Latitude distance
    int delta_lat = abs(lat1_sec - lat2_sec);

    // Longitude distance 
    int delta_long = abs(long1_sec - long2_sec);
    
    const int total_longitude_circ = 360 * 3600; 
    if (delta_long > total_longitude_circ / 2) {
        delta_long = total_longitude_circ - delta_long;
    }
    // Taxicab distance is the sum of the deltas
    return delta_long + delta_lat;
}

/**
 * printed output file
 */
void print_output_line(FILE* out,
                       struct Coordinate long1, struct Coordinate lat1,
                       struct Coordinate long2, struct Coordinate lat2,
                       int distance_sec) {
    
    char buf1[96];
    char buf2[96];

    snprintf(buf1, sizeof buf1,
             "(%03dd %02dm %02ds %c, %02dd %02dm %02ds %c)",
             long1.degrees, long1.minutes, long1.seconds, long1.direction,
             lat1.degrees,  lat1.minutes,  lat1.seconds,  lat1.direction);

    snprintf(buf2, sizeof buf2,
             "(%03dd %02dm %02ds %c, %02dd %02dm %02ds %c)",
             long2.degrees, long2.minutes, long2.seconds, long2.direction,
             lat2.degrees,  lat2.minutes,  lat2.seconds,  lat2.direction);

    fprintf(out, "%-44s %-44s %7d    ", buf1, buf2, distance_sec);
    print_distance_dms(out, distance_sec);
    fprintf(out, "\n");
}

/**
 * total seconds calculated and makes it negative if S or W
 */
static int to_total_seconds(struct Coordinate coord) {
    int total = coord.degrees * 3600 + coord.minutes * 60 + coord.seconds;
    
    if (coord.direction == 'S' || coord.direction == 'W') {
        return -total;
    }
    return total;
}

/**
 * prints distance in seconds
 */
static void print_distance_dms(FILE* out, int total_seconds) {
    int secs = abs(total_seconds);
    int degrees = secs / 3600;
    int remainder = secs % 3600;
    int minutes = remainder / 60;
    int seconds = remainder % 60;

    fprintf(out, "%3dd %02dm %02ds", degrees, minutes, seconds);
}
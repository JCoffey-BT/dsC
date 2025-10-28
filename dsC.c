#include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct Series{
    char name[50];    // Name of the series
    int capacity;       // Length of the series
    void *data;       // Pointer to the data (can be of any type)
};







struct dataframe{   
    char name[50];    // Name of the dataframe

    int (*add_row)(int);    // Function pointer to add a row
    int (*remove_row)(int);    // Function pointer to remove a row by index
    int (*add_column)(int);    // Function pointer to add a column
    int (*remove_column)(int);    // Function pointer to remove a column by index
    
    void (*print_dataframe)(void);        // Function pointer to print the dataframe
    void (*clear)(void);        // Function pointer to clear the dataframe

};


int add_row(int index){
    return 0;
} 

int remove_column(int index){
    return 0;
}

int add_column(int index){
    return 0;
} 

int remove_column(int index){
    return 0;
}

void print_dataframe(){
    
}



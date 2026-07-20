# include <iostream>
# include <fstream>

// Write a function to print your array
void print_array(double *a, int n){

    std::cout << "Array a = " << std::endl;

    for(int i=0; i<n; i++){
        std::cout << a[i] << " ";
    }
        std::cout << std::endl;   
}


int main(){

int n = 5;

double array[n]; 

//Populating the array with double values
for(int i=0; i<n;i++){
    array[i] = i*(double)22/7;
}

// std::cout << (double)22/7 << std::endl;
print_array(array, n);

std::ofstream output_file("data_file_double.dat");
for(int i=0; i<n; i++){
    output_file << array[i] << " ";
}
    output_file.close();


//Reading a file with Double Precision Numbers
std::ifstream file("data_file_double.dat");

double array_read[n];

for(int i=0; i<n;i++){
    file >> array_read[i];
}


std::cout << "Printing array, array_read: \n";

print_array(array_read,n);

float array_float[n];

for(int i=0; i<n; i++){
    array_float[i] = (float)array_read[i];
}

//Writing Single Precision Numbers to a file 
std::ofstream float_output_file("data_file_float.dat");
for(int i=0; i<n; i++){
    float_output_file << array_float[i] << " ";
}
    float_output_file.close();






    return 0;
}
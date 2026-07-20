#include <iostream>
#include <fstream>

using namespace std;

// Print a double array
void print_double_array(double a[], int n)
{
    cout << "Double Array:\n";

    for(int i = 0; i < n; i++)
        cout << a[i] << " ";

    cout << endl;
}

// Print a float array
void print_float_array(float a[], int n)
{
    cout << "Float Array:\n";

    for(int i = 0; i < n; i++)
        cout << a[i] << " ";

    cout << endl;
}

int main()
{
    const int n = 5;

    // -----------------------------
    // Create double array
    // -----------------------------
    double array[n];

    for(int i = 0; i < n; i++)
        array[i] = i * (double)22 / 7;

    print_double_array(array, n);

    // -----------------------------
    // Write doubles in binary
    // -----------------------------
    ofstream output_double("binary_data_file_double.dat", ios::binary);

    for(int i = 0; i < n; i++)
    {
        output_double.write((char*)&array[i], sizeof(double));
    }

    output_double.close();

    // -----------------------------
    // Read doubles from binary
    // -----------------------------
    ifstream input_double("binary_data_file_double.dat", ios::binary);

    double array_read[n];

    for(int i = 0; i < n; i++)
    {
        input_double.read((char*)&array_read[i], sizeof(double));
    }

    input_double.close();

    print_double_array(array_read, n);

    // -----------------------------
    // Convert to float
    // -----------------------------
    float float_array[n];

    for(int i = 0; i < n; i++)
    {
        float_array[i] = array_read[i];
    }

    print_float_array(float_array, n);

    // -----------------------------
    // Write floats in binary
    // -----------------------------
    ofstream output_float("binary_data_file_float.dat", ios::binary);

    for(int i = 0; i < n; i++)
    {
        output_float.write((char*)&float_array[i], sizeof(float));
    }

    output_float.close();

    return 0;
}
#include <iostream>
using namespace std;

class MyVector{
    private:
    int* data; //Pointer data to hold dynamically sized array
    int scope; //Number of elements in the vector
    int capacity; //Number of possible elements in the vector
    
    public:
    //Default Constructor
    MyVector() : data(nullptr), scope(0), capacity(0){
    }
    
    //Contructor with a Size Parameter
    MyVector(int sz) : data(new int[sz]), scope(sz), capacity(sz){
        for(int i = 0; i < sz; i++){
            data[i] = 0;
        }
    }
    
    //Destructor
    ~MyVector(){
        delete[] data;
    }
    
    //Copy Constructor
    MyVector(MyVector& vin) : scope(vin.size()), capacity(vin.size()){
        data = new int[vin.size()];
        for(int i = 0; i < vin.size(); i++){
            data[i] = vin[i];
        }
    }
    
    //Returns the number of elements in the vector
    int size(){
        return scope;
    }
    
    //Return true if vector is empty, else returns false
    bool empty(){
        if(scope == 0){
            return true;
        }
        else{
            return false;
        }
    }
    
    //Use the '[ ]' as an overloaded operator to read the i-th element of the vector
    int& operator[](int i){
        if(i < 0 || i > scope){
            data[i] = -1;
            return data[i];
        }
        else{
            return data[i];
        }
    }
    
    //Reads the i-th element of the vector
    int at(int i){
        if(i < 0 || i > scope){
            return -1;
        }
        else{
            return data[i];
        }
    }
    
    int* indexChange(){
        if(scope == 0){
            capacity = 1;
        }
        if(scope == capacity){
            capacity *= 2;
        }
        int* new_data = new int[capacity];
        for(int j = 0; j < scope; j++){
            new_data[j] = data[j];
        }
        return new_data;
    }
    
    //Push Back Funtion
    void push_back(int ele){
        int* new_data = indexChange();
        delete[] data;
        new_data[scope] = ele;
        scope++;
        data = new_data;
    }
    
    //Insert Function
    void insert(int i, int ele){
        if(i > scope || i < 0){
            cout << "Index not Valid" << endl;
        }
        else{
            int* new_data = indexChange();
            for(int k = i; k < scope; k++){
                new_data[k+1] = data[k];
            }
            delete[] data;
            new_data[i] = ele;
            scope++;
            data = new_data;
        }
    }
        
    //Erase the i-th element of a vector
    void erase(int i){
        if(i > scope || i < 0){
            cout << "Index not Valid" << endl;
        }
        else{
            int* new_data = indexChange();
            for(int k = i; k < scope; k++){
                new_data[k] = data[k+1];
            }
            delete[] data;
            scope--;
            data = new_data;
        }
    }
};

int main(){
    MyVector vectorOne;
    MyVector vectorTwo(5);
    MyVector vectorThree = vectorTwo;
    
    cout << "Return the size of each vector" << endl;
    cout << "Vector One Size: " << vectorOne.size() <<", Vector Two Size: " << vectorTwo.size() << ", Vector Three Size: " << vectorThree.size() << endl;
    
    vectorOne.push_back(7);
    vectorTwo.insert(2, 6);
    vectorThree.insert(2, 5);
    
    vectorTwo.insert(3, 9);
    vectorThree.insert(3, 10);
    
    cout << endl;
    cout << "Return the size of each vector, and the value at the updated index" << endl;
    cout << "Vector One Size: " << vectorOne.size() <<", Vector Two Size: " << vectorTwo.size() << ", Vector Three Size: " << vectorThree.size() << endl;
    cout << "Vector One Value: " << vectorOne.at(0) <<", Vector Two Value: " << vectorTwo[2] << ", Vector Three Value: " << vectorThree.at(2) << endl;
    
    vectorOne.erase(1);
    vectorTwo.erase(2);
    vectorThree.erase(2);
    
    cout << endl;
    cout << "Return the size of each vector, and the value at the updated index, and if Vector one is empty" << endl;
    cout << "Vector One Size: " << vectorOne.size() <<", Vector Two Size: " << vectorTwo.size() << ", Vector Three Size: " << vectorThree.size() << endl;
    cout << "Is Vector One Empty: " << vectorOne.empty() <<", Vector Two Value: " << vectorTwo[2] << ", Vector Three Value: " << vectorThree[2] << endl;
}
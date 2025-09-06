#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <unordered_map>
#include <vector>
#include <algorithm>
#include <queue>

using namespace std;

unordered_map<string, vector<string>> readGraphFromFile(const string& filename);
void numberOfStops(unordered_map<string, vector<string>>& textGraph, string start, string end);

int main(){
    //Code to make the graph from the "Routes.txt" file
    unordered_map<string, vector<string>> graph = readGraphFromFile("routes.txt");
    
    numberOfStops(graph, "ATL", "JFK"); // Should be 0

	numberOfStops(graph, "JFK", "SIN"); // Should be 1

	numberOfStops(graph, "PGV", "RCM"); // Should be 5
	
	numberOfStops(graph, "PTV", "RCM"); // Should be Invalid
    return 0;
}

unordered_map<string, vector<string>> readGraphFromFile(const string& filename) {
    unordered_map<string, vector<string>> graph; //Graph used in code
    string text; //String used to parse text file
    
    //Using If Streams to read a file
    ifstream inFile;
    inFile.open(filename);
    if(!inFile.is_open()){
        cout << "Unable to open file!" << endl;
        return graph;
    }
    
    //Using If Streams to read until the end of the code
    while(!inFile.eof()){
        getline(inFile, text); //Text is equal to a line of text from routes.txt
        //Check if line of text is empty
        if(text.empty()){
            continue;
        }
        
        istringstream ss(text); //Text changed to stream to be able manipulate
        string part;
        vector<string> parts;
        
        while(getline(ss, part, ',')){
            parts.push_back(part); //Each part of the text line is added to vector
        }
        
        if(parts.size() >= 9){
            string start = parts[2]; 
            string end = parts[4];
            
            //How the code is added to the graph
            if(start != "\\N" && end != "\\N"){
                //Checks for any duplicates in the graph
                if(find(graph[start].begin(), graph[start].end(), end) == graph[start].end()){
                    graph[start].push_back(end); //Key : Start location, Value : End Location
                }
            }
        }
    }
    inFile.close();
    return graph;
}

void numberOfStops(unordered_map<string, vector<string>>& textGraph, string start, string end) {
    if(start == end){ //If the start and end airports are the same
        cout << "0 Stops because start and end locations are the same : " << start << endl;
    }
    
    //If the input is invalid
    if(textGraph.find(start) == textGraph.end() || textGraph.find(end) == textGraph.end()){
        cout << "Invalid Airport Input : " << start << ", " << end << endl;
        return;
    }
    
    unordered_map<string, bool> visited;
    unordered_map<string, int> distance;
    unordered_map<string, string> previous;
    
    for (auto& kv : textGraph) {
        visited[kv.first] = false;
        distance[kv.first] = -1;
    }
    
    queue<string> q;
    visited[start] = true;
    distance[start] = 0;
    q.push(start);
    
    //BFS algorithm to find the shortest distance
    while(!q.empty()){
        string travel = q.front();
        q.pop();
        
        vector<string> flights = textGraph[travel];
        for (const auto& adjv: flights) {
            if(visited[adjv]){
                continue;
            } else{
                visited[adjv] = true;
                distance[adjv] = distance[travel] + 1;
                previous[adjv] = travel; //Code to 
                q.push(adjv);
                
                if(adjv == end){
                    
                    cout << "Number of stops between airports " << start << " and " << end << " is : " << distance[adjv] - 1 << endl;
                    
                    //Printing the path
                    string path = end;
                    string current = end;
                    while(current != start){
                        current = previous[current];
                        path = current + " -> " + path;
                    }
                    cout << "The path taken by the aircraft was from " << path << endl;
                    return;
                }
            }
        }
    }
    cout << -1 << endl;
}
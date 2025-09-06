/*
Leetcode Problem 242 - Valid Anagram

Given two strings s and t, return true if t is an anagram of s, and false otherwise.

An Anagram is a word or phrase formed by rearranging the letters of a different word or phrase,
typically using all the original letters exactly once.

Example 1:
Input: s = "anagram", t = "nagaram"
Output: true

Example 2:
Input: s = "rat", t = "car"
Output: false

Constraints:

1 <= s.length, t.length <= 5 * 104
s and t consist of lowercase English letters.

NOTE: Your code has to run in O(n) time where n is the number of letters. 
Zero points for any non-O(n) algorithm.
*/

#include <iostream>
#include <unordered_map>
#include <string>

using namespace std;
bool isAnagram(string s, string t);


int main() {
	string s = "anagram";
	string t = "nagaram";
	if (isAnagram(s, t)){
		cout << "True" << endl;
	} else{ 
		cout << "False" << endl;
	}
	s = "rat";
	t = "car";
	if (isAnagram(s, t)){
		cout << "True" << endl;
	} else{ 
		cout << "False" << endl;
	}
}

bool isAnagram(string s, string t) {
    // Your code here
    if(s.size() != t.size()){
    	return false;
    }
    
    unordered_map<char, int> umap;
    for(int i = 0; i < t.size(); i++){
    	umap[t[i]]++;
    }
    
    for(int i = 0; i < s.size(); i++){
    	auto it = umap.find(s[i]);
    	if(it == umap.end()){
    		return false;
    	}
    	else{
    		umap[s[i]]--;
    		if(umap[s[i]] == 0){
    			umap.erase(s[i]);
    		}
    	}
    }
    return umap.empty();
}
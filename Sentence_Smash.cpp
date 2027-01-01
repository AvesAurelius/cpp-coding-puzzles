#include <vector>
#include <string>
//Dato: 17.04.2025

// Function to join an array of words into a single sentence string
std::string smash(const std::vector<std::string>& words)
{
  // Start with an empty string to build the final sentence
  std::string sentence;
  
  // Loop through each word in the input vector
  for (int i = 0; i < words.size(); i++)  {
    
    // If it's not the last word, add the word followed by a space
    if (i != words.size() - 1) {
      sentence += words[i] + " "; 
    }
    
    // If it's the last word, just add it without a trailing space
    else {
      sentence += words[i];     
    }
  }
  
  // Return the final sentence
  return sentence;
}

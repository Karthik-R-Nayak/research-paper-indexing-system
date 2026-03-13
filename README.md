# Research Paper Indexing System

## Overview

This project implements a research paper indexing system using data structures to enable efficient keyword-based search. Each paper contains metadata such as title, author, and keywords.
The system builds an index of keywords using a Binary Search Tree (BST), allowing fast retrieval of papers associated with specific keywords.

## Features
* Store research paper metadata (ID, title, author, keywords)
* Build a keyword index using a Binary Search Tree
* Efficient search of papers by keyword
* Display papers associated with a keyword
* Prevent duplicate indexing of the same paper

## Data Structures Used
* Binary Search Tree (BST) for keyword indexing
* Arrays for storing paper records
* Linked node references for keyword-paper mapping

## How It Works
1. Papers are loaded into the system with their metadata.
2. Each keyword is inserted into a BST.
3. Every keyword node maintains a list of papers containing that keyword.
4. When searching for a keyword, the BST is traversed to retrieve all related papers.

## Example Output
Keyword: machine-learning
[ID:3] Deep Learning Approaches by Andrew Ng
[ID:7] Neural Network Optimization by Geoffrey Hinton

## How to Run
Compile the program:
gcc source.c -o indexing
Run the program:
./indexing
Follow the prompts to input research paper data.

## Concepts Demonstrated
* Binary Search Trees
* Data indexing
* Efficient search structures
* Keyword-based retrieval systems

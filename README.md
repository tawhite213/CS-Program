# CS 210 Module Eight Journal Reflection

For my CS 210 portfolio submission, I chose my Corner Grocer project. This project was designed to solve a real business problem for a grocery store that wanted to better understand how often certain produce items were purchased throughout the day. 
The program reads an input file containing grocery items, counts how many times each item appears, and then gives the user a menu with different ways to view that information. 
The user can search for one specific item, view a full list of all item frequencies, view a histogram, or exit the program.

One thing I feel I did particularly well was organizing the program into separate files and using a class to keep the code cleaner. 
Instead of putting everything into one large main file, I used a `GroceryTracker` class to handle the main program logic. 
This helped separate the responsibilities of the program. 
The main file handles the menu and user interaction, while the class handles reading the file, counting items, printing the results, printing the histogram, and creating the backup file. 
I also think using a map was a strong choice because it made it easier to connect each grocery item with its count.

One area where I could enhance the code would be improving the user input validation and making the program more flexible with file handling. 
Right now, the program works with the required input file, but in a future version I could allow the user to enter the file name or give clearer error messages if the file is missing. 
I could also improve the formatting of the output so that the menu and histogram look more polished. 
These improvements would make the program easier to use, more secure, and better prepared for real-world use.

The most challenging part of this project was making sure all the separate files worked together correctly. 
Working with a header file, an implementation file, and the main program helped me understand C++ better, but it also made me realize how exact C++ is with spelling, capitalization, function declarations, and function definitions. 
I had to slow down and check that the names in the `.h` file matched the names in the `.cpp` file exactly. 
I overcame this by reviewing compiler errors carefully, checking each function one at a time, and using my course material and AI support as part of my learning process.

The skills from this project will definitely transfer to future coursework and other programming projects. 
File input and output, using classes, working with maps, creating menus, validating input, and separating code into multiple files are all skills I know I will use again. 
This project also helped me get more comfortable reading compiler errors instead of just feeling stuck when something does not work. 
That is a skill I know I will need as I continue in computer science.

I made the program maintainable, readable, and adaptable by using clear function names, comments, and a class-based structure. 
Each function has a specific purpose, which makes the code easier to follow and update later. 
For example, if I wanted to change how the histogram looks, I could update the histogram function without changing the rest of the program. 
If I wanted to change how items are counted, I could update the class logic without rewriting the whole menu. 
Overall, this project helped me see how better organization makes a program easier to understand, easier to fix, and easier to build on later.

---

# CS 250 Sprint Review and Retrospective

The Sprint Review and Retrospective project helped me bring together many of the Agile and Scrum concepts I learned throughout this course. 
It helped me understand that software development is not just about writing code. 
It is also about understanding what users need, communicating with a team, adjusting when requirements change, and reflecting on what can be improved.

## How do I interpret user needs and implement them into a program? 
How does creating user stories help with this?
I interpret user needs by first trying to understand what problem the user is trying to solve. 
Instead of only looking at a feature as a technical task, I try to think about what the user actually needs the program to do and why it matters to them. 
Creating user stories helps with this because user stories explain the feature from the user’s point of view. 
They usually show who the user is, what they want, and why they want it. This makes it easier to turn user needs into smaller pieces of work that can be planned, built, tested, and improved.

## How do I approach developing programs?
What Agile processes do I hope to incorporate into my future development work?
My approach to developing programs is to break the work into smaller steps instead of trying to build everything at once. 
This course helped me see the value of planning the work, getting feedback, testing along the way, and making changes when needed. 
In my future development work, I hope to use Agile processes such as sprint planning, user stories, backlog prioritization, testing, sprint reviews, and retrospectives. 
These practices help keep the project organized while still allowing the team to adjust when requirements change.

## What does it mean to be a good team member in software development?
To me, being a good team member in software development means communicating clearly, being dependable, and staying focused on the team goal. 
A good team member does not only worry about their own part of the project. 
They also understand how their work affects the rest of the team. 
In Agile, this is important because the team depends on each other to deliver a working product. 
Being honest about blockers, listening to feedback, helping teammates, and being open to improvement are all part of being a strong team member.

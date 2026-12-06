# Instructions

Update this document where indicated [look for the brackets!]. Replace text inside the brackets with your own information. For example: Course Name should be the name of this course, and not the generic words "Course Name".

<br>

## [ COS119-O ]

- **[ Caleb Markle ]**
- **[ 11/30/26 ]**

This paper addresses some of the topic matter covered in research and activity this week. Be sure to include reference links below to the research and information you used to complete this assignment.

## Topic: Terminal

Professional developers use Terminal daily. It's essential to understand some fundamental commands to use the application.

Update the information below to demonstrate your knowledge on this topic.

**1. Using Terminal, there are essential commands to know.**

List the correct Terminal commands to do the actions listed below. Replace **CMD** with the correct command sequence. You can keep or enhance the brief description.

**The last bullet provides an example**.

- [ CLS ]: Clear the Screen
- [ CD ]: Print the "Working Directory"
- [ DIR ]: List files and folders
- [ DIR /A ]: List files and folders, including invisible files
- [ DIR /B ]: List all files and folders, in human readable form
- [ CD (path)]: Change directory
- [ CD \ ]: Change directory, go to root directory
- [ CD ~]: Change directory and go to user home directory
- [ CMD ..]: Change directory, go up one folder level
- [ CMD ..\ ..]: Change directory, go up two folder levels
- [ CD %userprofile%\Desktop]: Change directory to my desktop!

**2. Using Terminal...**

**Folder Drop:** Try typing "cd" followed by a space, and then drag a folder into terminal and press return. Test this out and describe your results below.

[ It sets the current directory to the folder that was dragged into the terminal. ]

## Topic: Version Control & Git

Version control, also known as revision control, records changes to a file or set of files over time so that you can recall specific versions later. In this class, we are learning Git. Update the information below where indicated.

**1. There are three types of version control.**

[ Local Version Control - Stores and changes files in a single database on a single computer.
Centralized Version Control - Keeps main files on a central server that developers then check out, edit, and commit back to the main server.
Distributed Version Control - Gives every developer a full local copy of the entire repository which they can edit and commit offline and then push and pull updates with remote repositories.]

**2. Using Terminal, there are also essential Git commands to know.**

List the correct Git commands to do the actions listed below in Terminal. Replace CMD with the correct command and keep or enhance the brief description.

- [ GIT CLONE (repo url) ]: Clone a repository
- [ GIT CONFIG --GLOBAL user.name (name) ]: Set-up a global user name
- [ GIT CONFIG --GLOBAL user.email (email) ]: Set-up a global email address (to match my GitHub account email)
- [ GIT STATUS ]: Shows the current state of your directory and staging area
- [ GIT ADD -U ]: Add modified files to the next commit
- [ GIT COMMIT -M (message) ]: Make a commit with a new message
- [ GIT LOG ]: Show my commit history
- [ GIT HELP ]: Show Git's help screen

**3. Connecting to GitHub using Terminal.**
HTTPS is the the correct way to connect to GitHub in this course. Describe how you connect to GitHub from Terminal using this protocol. What steps do you take?

[ First I had to download the GitHub CLI with "winget install --id GitHub.cli". After that I had to login by running "gh auth login" then selecting github.com. Then it gave me a key and opened github where I just gave it access and put in my password and then everything was connected. ]

**4. Using .gitignore and Why it's Important**  
Most repositories contain a .gitignore file.

- What is the purpose of this file?
  <br>
  [It tells Git which files to ignore in the repo. Without it the repo would become bloated with unneeded files or open up risk to data leaks.]

- What is the "**.DS_Store**" file and why would you want to ignore it?
  <br>
  [It is a hidden system file on macOS to store custom visual attributes for its containing folder.]

- What other file or folder would you want to add to a .gitignore file and why?
  <br>
  [You would want to keep any file or folder that stores information regarding a user to keep it from leaking to potentially harmful sources.]

<br>

# Reference Links

Replace the example references below with your own links and recommended resources. It is acceptable to provide multiple links for a single topic and to use material provided to you in this class. You are encouraged to link to your own independent research as well.

[ Research Summary: What resource(s) did you find most helpful this past week and why? ]

**Terminal Commands**  
[Site Address](https://www.someaddress.com/full/url/)

**Three Types of Version Control**  
[Site Address](https://www.someaddress.com/full/url/)

**Git Commands**  
[Site Address](https://www.someaddress.com/full/url/)

**Connecting to GitHub using Terminal**  
[Site Address](https://www.someaddress.com/full/url/)

**Using .gitignore and Why it's Important**  
[Site Address](https://www.someaddress.com/full/url/)

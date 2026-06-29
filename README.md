# CS-210-Project Reflection:

Summarize the project and what problem it was solving.
  The project is an item tracker for the Corner Grocer. It allows users to see how many of each item in stock at the Corner Grocer have been bought in the form of numbers or a histogram. 
  The problem it solves is being able to easily see the data of the grocery items to utilize that data elsewhere; if some items were purchased more than others, they may be in higher demand.
  
What did you do particularly well?
  I think I made the documentation well. I provided succinct descriptions of the program and screenshots were provided to demonstrate features of the program.
  
Where could you enhance your code? How would these improvements make your code more efficient, secure, and so on?
  If I were to enchance the code, I think I would move the menu logic into GroceryTracker.cpp. This would make main.cpp shorter and thus easier to read. It's not that big of a change, 
    but I think it's good not to have your main.cpp cluttered with things that could've been in your other source file. In this case, it's GroceryTracker.cpp.
    
Which pieces of the code did you find most challenging to write, and how did you overcome this? What tools or resources are you adding to your support network?
  I think the frequency map was the hardest part for me. It was my first time using one, so I was a little unsure of how I should go about it.
  I went to various websites and forums that center around C++ in order to understand as much as possible about maps and how they function.
  Google is a very helpful tool because it always seems to lead me to where I need to go to get my questions answered.
  
What skills from this project will be particularly transferable to other projects or course work?
  I think that perseverance is a skill that I improved in this project. It will definitely help when I'm stuck on other projects, since I'll be able
    to hang in there and give it my best shot.
    
How did you make this program maintainable, readable, and adaptable?
  The program is separated into three different files, each of them handling a core task. The header is declaring the class, the source file is implementing the class, 
    and the main.cpp is handling menu and user interaction.
  The in-line comments I left are sure to be helpful to any programmer looking to learn about the program, thus making it readable.
  The program has the grocery tracking logic in the class, GroceryTracker. The use of this class allows you to add new member functions without making major changes to the code.
    This is what makes it adaptable.

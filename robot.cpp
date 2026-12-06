#include <iostream>
#include <stack>
#include "linkedStack.h"
#include "linkedQueue.h"

using namespace std;

int main()
{
  linkedQueueType<int> commands;
  linkedStackType<int> executed;
  int choice;
  int command;

do
  {
     cout << "ROBOT ARM COMMAND PROCESSOR" << endl;
        cout << "\n1. Add a movement command" << endl;
        cout << "2. Execute the next command" << endl;
        cout << "3. Show pending commands" << endl;
        cout << "4. Show executed commands" << endl;
        cout << "5. Undo the last executed command" << endl;
        cout << "6. Show the next command to execute" << endl;
        cout << "7. Clear all pending commands" << endl;
        cout << "8. Exit" << endl;
        

        cout << "Enter a choice: ";
        cin >> choice;
        
        
        switch (choice){
          // second menu operation/option 1
          case 1: 
          cout << "\nPICK THE FOLLOWING" << endl;
          cout << "1. move right" << endl;
          cout << "2. move left" << endl;
          cout << "3. move forward" << endl;
          cout << "4. move backward" << endl;
          cin >> command; 
      
     if(command == 1){           // dear mr allen, if you notice big chunks pasted in it's not from chatgpt .
                                 // i had to make seperate files to properly write my code because it was alot to do in one space .
                                 // refrence option5.cpp , option1.cpp, option2.cpp  
      
      commands.addQueue(command);
      cout << "move right was successfully added" << endl;
     } else if (command == 2) {
      
      commands.addQueue(command); 
      cout << "move left was successfully added" << endl;
     } else if (command == 3) { 
      
      commands.addQueue(command);
      cout << "move forward was successfully added " << endl;
     } else if (command == 4){
      
      commands.addQueue(command);
      cout << "move backward was successfully added" << endl;
     } else {
      cout << " Invalid choice. Try again boo " << endl;
     }
           
          break;
         
          // option 2 QUEUE commands 
          case 2: 
          if (commands.isEmptyQueue()){
         cout << " \nthe queue is empty\n " << endl;
        } else {
        int stored = commands.front();
         commands.deleteQueue();
        executed.push(stored);
        cout <<" Command "<< stored << " was successfully executed " << endl;
}
           break;
           
           // option 3 display pending QUEUE commands
           case 3: 
           if (commands.isEmptyQueue()){
             cout << "\n the queue is empty! you didn't add anything -_- \n" << endl; 
           } else {
            commands.printCommands();
           }
           break;
           
           // display STACK commands 
           case 4:
           if (executed.isEmptyStack() == true){
            cout << "\nstack is empty :p\n " << endl; 
           } else {
              executed.print();
           }
           
           break;
          
           // undo STACK command                      //option 5 is a bit different only because i was going to make another function but failed
                                                      // so i copied and pasted from linkedStack.h because honestly the code for the function was
                                                      //  better in the main 
           case 5:
          if (executed.isEmptyStack() == true){
              cout << "\nstack is empty :p\n" << endl;
            } else {
              int oldCommand = executed.top();
              executed.pop();
              if(oldCommand == 1){
                cout << "Last command: move right " << endl;
                cout << "Undo Command: move left " << endl;
              } else if(oldCommand == 2){
                cout << "Last command: move left " << endl;
                cout << "Undo Conmmand: move right " << endl;
              } else if(oldCommand == 3){
                cout << "Last Command: move forward " << endl;
                cout << "Undo Command: move backward " << endl;
              } else if (oldCommand == 4){
                cout << "Last Command: move backward " << endl;
                cout << "Undo Command: move forward " << endl; 
              }
            }
           break;
           
          // display next QUEUE command 
           case 6:
           if (commands.isEmptyQueue() == true ){
            cout << "\nqueue is empty\n " << endl;
           } else { cout << "\nNext Command: ";
            cout << executed.top() << endl;
          }
           break;
       
           // clear pending cases 
           case 7:
           commands.initializeQueue();
           cout << "\nCommands cleared successfully!\n" << endl; 
           break;

           case 8:
           cout << "\nExiting program!\n";
           break;

           default: 
           cout << "\nInvalid choice. Try again boo\n";
           

        
        }
     



  } while (choice != 8);




  return 0;
}



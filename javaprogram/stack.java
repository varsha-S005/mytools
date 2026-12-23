//Develop a stack class to hold a maximum of 10 integers with suitable methods. Develop a JAVA main method to illustrate Stack operations. 
 
import java.util.Scanner; 
class Stack 
{ 
    int[] stack = new int[10]; 
    int top = -1; 
 
    void push(int value)
    { 
        if (top == 9) 
        { 
            System.out.println("Stack Overflow"); 
        } 
        else
        { 
            stack[++top] = value; 
            System.out.println(value + " pushed into stack"); 
        } 
    } 
 
    void pop() 
    { 
        if (top == -1) 
        { 
            System.out.println("Stack Underflow"); 
        }  
        else
        { 
            System.out.println(stack[top--] + " popped from stack"); 
        } 
    } 
 
    void display() 
    { 
        if (top == -1) 
        { 
            System.out.println("Stack is empty"); 
        }
        else 
        { 
            System.out.println("Stack elements:"); 
            for (int i = top; i >= 0; i--) { 
                System.out.println(stack[i]); 
         } 
      } 
    } 
} 
 
public class StackDemo 
{ 
    public static void main(String[] args) 
    { 
        Scanner sc = new Scanner(System.in); 
        Stack s = new Stack();
        int choice; 
 
        do 
        { 
            System.out.println("\n1. Push"); 
            System.out.println("2. Pop"); 
            System.out.println("3. Display"); 
            System.out.println("4. Exit"); 
            System.out.print("Enter your choice: "); 
            choice = sc.nextInt(); 
 
            switch (choice) { 
                case 1: 
                    System.out.print("Enter value: "); 
                    int value = sc.nextInt(); 
                    s.push(value); 
                    break; 
 
                case 2: 
                    s.pop(); 
                    break; 
 
                case 3: 
                    s.display(); 
                    break; 
 
                case 4: 
                    System.out.println("Exiting..."); 
                    break; 
 
                default: 
                    System.out.println("Invalid choice"); 
            } 
        } while (choice != 4); 
 
        sc.close(); 
    } 
} 
 
 
 
 
 
 

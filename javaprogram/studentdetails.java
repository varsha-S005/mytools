PROGRAM 3: Create a Java class called Student with the USN,Name,Branch,Phone details 
as variables within it. Write a Java program to create N Student objects and print the USN, 
Name, Branch, and Phone of these objects with suitable headings. 
 
import java.util.Scanner; 
 
class Student
 { 
    String usn; 
    String name; 
    String branch; 
    String phone; 
 
    // Constructor 
    Student(String usn, String name, String branch, String phone) 
    { 
        this.usn = usn; 
        this.name = name; 
        this.branch = branch; 
        this.phone = phone; 
    } 
 
    // Method to display student details 
    void display()
    { 
        System.out.println(usn + "\t" + name + "\t" + branch + "\t" + phone); 
    } 
} 
 
public class StudentDemo 
{ 
    public static void main(String[] args)
   { 
        Scanner sc = new Scanner(System.in); 
 
        System.out.print("Enter number of students: "); 
        int n = sc.nextInt(); 
        sc.nextLine(); 
 
        Student[] students = new Student[n]; 
 
        for (int i = 0; i < n; i++) { 
            System.out.println("\nEnter details of Student " + (i + 1)); 
 
            System.out.print("USN: "); 
            String usn = sc.nextLine(); 
  
            System.out.print("Name: "); 
            String name = sc.nextLine(); 
 
            System.out.print("Branch: "); 
            String branch = sc.nextLine(); 
 
            System.out.print("Phone: "); 
            String phone = sc.nextLine(); 
 
            students[i] = new Student(usn, name, branch, phone); 
        } 
 
        System.out.println("\nStudent Details"); 
        System.out.println("USN\t\tName\tBranch\tPhone"); 
        System.out.println("-----------------------------------------------"); 
 
        for (Student s : students) { 
            s.display(); 
        } 
 
        sc.close(); 
    } 
} 
 

//ADDING TWO MATRIX

import java.util.Scanner;
public class MatrixAddition 
{
    public static void main(String[] args) 
    {
       Scanner sc = new Scanner(System.in);
       // Read order of first matrix
       System.out.print("Enter rows and columns of first matrix: ");
       int r1 = sc.nextInt();
       int c1 = sc.nextInt();
       // Read order of second matrix
       System.out.print("Enter rows and columns of second matrix: ");
       int r2 = sc.nextInt();
       int c2 = sc.nextInt();
      // Check whether addition is possible
      if (r1 != r2 || c1 != c2) 
      {
          System.out.println("Matrix addition is not possible.");
          System.out.println("Both matrices must have the same order.");
          sc.close();
          return;
      }
      int[][] a = new int[r1][c1];
      int[][] b = new int[r2][c2];
      int[][] sum = new int[r1][c1];
     
      //elements of matrix one
      System.out.println("Enter elements of first matrix:");
      for (int i = 0; i < r1; i++)
      {
         for (int j = 0; j < c1; j++) 
         {
            a[i][j] = sc.nextInt();
         }
      }
       //elemts of matrix two
      System.out.println("Enter elements of second matrix:");
      for (int i = 0; i < r2; i++)
      {
         for (int j = 0; j < c2; j++) 
         {
            b[i][j] = sc.nextInt();
         } 
      }
      // Add matrices
      for (int i = 0; i < r1; i++)
      {
          for (int j = 0; j < c1; j++) 
          {
            sum[i][j] = a[i][j] + b[i][j];
          }
      }
      //print resultant matrix
      System.out.println("Resultant Matrix:");
      for (int i = 0; i < r1; i++) 
      {
        for (int j = 0; j < c1; j++) 
        {
            System.out.print(sum[i][j] + "\t");
        }
        System.out.println();
      }
 sc.close();
 }
}

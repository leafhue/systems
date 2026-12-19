// 1. Ask for the student's first initial(char), age(int), and 3 test scores(float).
// 2. Calculate the Total and the average of the scores.
// 3. Print a clean Report.

#include <stdio.h>

int main() {
  char user_name[50];
  int user_age;
  float test_score1, test_score2, test_score3, total_score, avg_score;

  // user info
  printf("Enter your first name: ");
  scanf("%s", user_name);
  printf("Enter your age: ");
  scanf("%d", &user_age);

  // user test score data
  printf("\nEnter your Test Scores below:\n");
  printf("Score in Test 1: ");
  scanf("%f", &test_score1);
  printf("Score in Test 2: ");
  scanf("%f", &test_score2);
  printf("Score in Test 3: ");
  scanf("%f", &test_score3);

  // user score avg and total
  total_score = (test_score1+test_score2+test_score3);
  avg_score = (total_score/3);
    
  // user score report
  printf("\nHere's your Report:\n\n");
  printf("REPORT\n");
  printf("=========================================\n");
  printf("INFO:\n");
  printf("-----------------------------------------\n");
  printf("Student Name: %s\n", user_name);
  printf("Student Age: %d\n\n", user_age);
  printf("TEST SCORES:\n");
  printf("-----------------------------------------\n");
  printf("Test 1: %.4f\n", test_score1);
  printf("Test 2: %.4f\n", test_score2);
  printf("Test 3: %.4f\n", test_score3);
  printf("-----------------------------------------\n");
  printf("Total test score: %.4f\n", total_score);
  printf("Average test score: %.4f\n", avg_score);
  printf("=========================================\n\n");

  return 0;
}
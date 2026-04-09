// #include <stdio.h>
// int main()
// {
//    int i, j, n, t;
//    printf("Enter size: ");
//    scanf("%d", &n);
//    int nums[n];
//    for (i = 0; i < n; i++)
//    {
//       scanf("%d", &nums[i]);
//    }
//    printf("Enter target: ");
//    scanf("%d", &t);

//    for (i = 0; i < n; i++)
//    {
//       for (j = i + 1; j < n; j++)
//       {
//          if (nums[i] + nums[j] == t)
//          {
//             printf("%d, %d\n", i, j);
//             printf("%d, %d\n", nums[i], nums[j]);
//             printf("%d", nums[i] + nums[j]);
//          }
//       }
//    }
//    return 0;
// }

#include <stdlib.h>

int *twoSum(int *nums, int numsSize, int target, int *returnSize)
{
   int *result = (int *)malloc(2 * sizeof(int));

   for (int i = 0; i < numsSize; i++)
   {
      for (int j = i + 1; j < numsSize; j++)
      {
         if (nums[i] + nums[j] == target)
         {
            result[0] = i;
            result[1] = j;
            *returnSize = 2;
            return result;
         }
      }
   }

   *returnSize = 0;
   return NULL;
}
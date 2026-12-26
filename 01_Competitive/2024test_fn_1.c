#include <stdio.h>
unsigned int Calculate_Event_Cost(unsigned int* item_quantities, unsigned int* item_prices, unsigned int num_items);
int main()
{
      unsigned int n;
      scanf("%u", &n); //保证输入的n大于0
      unsigned int quantities[n], prices[n];
      for (int i = 0; i < n; i++) {
             scanf("%d", &quantities[i]); 
      }
      for (int i = 0; i < n; i++) {
            scanf("%d", &prices[i]); 
      }
      printf("%u", Calculate_Event_Cost(quantities, prices, n));
      return 0;
}
unsigned int Calculate_Event_Cost(unsigned int* item_quantities, unsigned int* item_prices, unsigned int num_items){
    int sum = 0;
    for (int i = 0; i < num_items; i++){
        sum += item_quantities[i] * item_prices[i];
    }
    return sum;
}

/* ==== FUN_00470ed4 @ 00470ed4 ==== 
 * signature: int * __register FUN_00470ed4(int param_1)
 * body: 00470ed4-00470ee5
 */

int * FUN_00470ed4(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return (int *)0x0;
  }
  piVar1 = FUN_0046fc28(*(int *)(param_1 + 4));
  return piVar1;
}



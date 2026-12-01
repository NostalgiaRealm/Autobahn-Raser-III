
/* ==== FUN_00465588 @ 00465588 ==== 
 * signature: undefined4 __register FUN_00465588(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00465588-004655a4
 */

undefined4 FUN_00465588(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 100) == 0) {
    piVar1 = FUN_0046401c((int *)&DAT_0045ffe8,'\x01',param_3);
    *(int **)(param_1 + 100) = piVar1;
  }
  return *(undefined4 *)(param_1 + 100);
}



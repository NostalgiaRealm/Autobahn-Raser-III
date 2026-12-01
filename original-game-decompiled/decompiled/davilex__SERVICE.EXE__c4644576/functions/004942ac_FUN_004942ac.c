
/* ==== FUN_004942ac @ 004942ac ==== 
 * signature: undefined4 __register FUN_004942ac(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004942ac-004942db
 */

undefined4 FUN_004942ac(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    piVar1 = FUN_00494200(param_1,param_2,param_3);
    *(int **)(param_1 + 0x10) = piVar1;
  }
  return *(undefined4 *)(param_1 + 0x10);
}




/* ==== FUN_004378c0 @ 004378c0 ==== 
 * signature: undefined __register FUN_004378c0(int * param_1, int param_2, undefined4 param_3, byte param_4)
 * body: 004378c0-004378e9
 */

void FUN_004378c0(int *param_1,int param_2,undefined4 param_3,byte param_4)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004377c0(param_1,param_2,param_3,param_4 ^ 1,param_4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xb4))();
  }
  return;
}




/* ==== FUN_00438bd8 @ 00438bd8 ==== 
 * signature: undefined FUN_00438bd8(void)
 * body: 00438bd8-00438c01
 */

void FUN_00438bd8(int *param_1,int param_2,undefined4 param_3,byte param_4)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00438acc(param_1,param_2,param_3,param_4 ^ 1,param_4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xb0))();
  }
  return;
}



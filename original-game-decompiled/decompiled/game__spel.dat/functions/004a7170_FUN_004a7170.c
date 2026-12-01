
/* ==== FUN_004a7170 @ 004a7170 ==== 
 * signature: int * __thiscall FUN_004a7170(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004a7170-004a7193
 */

int * __thiscall FUN_004a7170(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004a7140(this,param_1);
  (**(code **)(*piVar1 + 4))(param_2,param_3);
  return piVar1;
}



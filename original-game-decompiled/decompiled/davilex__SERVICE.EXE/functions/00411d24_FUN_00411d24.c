
/* ==== FUN_00411d24 @ 00411d24 ==== 
 * signature: int __register FUN_00411d24(undefined4 * param_1, undefined4 param_2)
 * body: 00411d24-00411d47
 */

int FUN_00411d24(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = param_1[2];
  if (iVar1 == param_1[3]) {
    (**(code **)*param_1)();
  }
  *(undefined4 *)(param_1[1] + iVar1 * 4) = param_2;
  param_1[2] = param_1[2] + 1;
  return iVar1;
}



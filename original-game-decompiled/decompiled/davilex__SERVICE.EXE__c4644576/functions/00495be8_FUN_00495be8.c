
/* ==== FUN_00495be8 @ 00495be8 ==== 
 * signature: undefined FUN_00495be8(void)
 * body: 00495be8-00495c25
 */

bool FUN_00495be8(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 uStack_d;
  
  iVar1 = FUN_00496388(param_1);
  iVar1 = FUN_00493914(iVar1);
  if (iVar1 < 1) {
    *param_2 = 0xffffffff;
  }
  else {
    *param_2 = 0;
  }
  uStack_d = iVar1 >= 1;
  return uStack_d;
}



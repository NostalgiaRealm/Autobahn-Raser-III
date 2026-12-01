
/* ==== FUN_00489c14 @ 00489c14 ==== 
 * signature: undefined FUN_00489c14(void)
 * body: 00489c14-00489c2b
 */

void FUN_00489c14(uint param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (SCARRY4(iVar2,1)) {
    thunk_FUN_00402890(param_1);
  }
  return;
}



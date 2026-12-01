
/* ==== TContainedAction.dyn_fff0 @ 0043d3b0 ==== 
 * signature: undefined TContainedAction.dyn_fff0(void)
 * body: 0043d3b0-0043d404
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

undefined4 TContainedAction_dyn_fff0(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  LRESULT LVar4;
  uint extraout_ECX;
  
  if ((((*(int **)(param_1 + 0x4c) == (int *)0x0) ||
       (cVar1 = FUN_00403398(*(int **)(param_1 + 0x4c),param_1,param_3), param_3 = extraout_ECX,
       cVar1 == '\0')) &&
      (uVar2 = FUN_00451990(*(int *)PTR_DAT_00524514,param_1,param_3), (char)uVar2 == '\0')) &&
     ((uVar3 = TBasicAction_dyn_fff0(param_1), (char)uVar3 == '\0' &&
      (LVar4 = FUN_0042f7e0(0xb040,0,param_1), LVar4 != 1)))) {
    return 0;
  }
  return 1;
}



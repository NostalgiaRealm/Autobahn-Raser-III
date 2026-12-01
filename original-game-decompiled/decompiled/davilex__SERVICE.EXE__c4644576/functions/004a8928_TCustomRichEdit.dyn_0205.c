
/* ==== TCustomRichEdit.dyn_0205 @ 004a8928 ==== 
 * signature: undefined TCustomRichEdit.dyn_0205(void)
 * body: 004a8928-004a897f
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomRichEdit_dyn_0205(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int aiStack_18 [2];
  int aiStack_10 [2];
  
  if (*(int *)PTR_DAT_00524318 < 5) {
    FUN_00408104(*(undefined4 *)(param_2 + 8),aiStack_10);
    FUN_00432124(param_1,aiStack_10,aiStack_18);
    uVar1 = FUN_00408118((undefined2 *)aiStack_18);
    iVar2 = FUN_004386b4(param_1);
    FUN_00433580((int)param_1,0x7b,iVar2,uVar1);
  }
  TControl_dyn_0205(param_1,param_2);
  return;
}



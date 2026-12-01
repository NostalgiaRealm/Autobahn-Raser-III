
/* ==== TCustomListView.dyn_007b @ 004ae778 ==== 
 * signature: undefined TCustomListView.dyn_007b(void)
 * body: 004ae778-004ae7dc
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_007b(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_28 [3];
  undefined4 uStack_1c;
  int aiStack_18 [2];
  int aiStack_10 [2];
  
  if (*(short *)(param_2 + 8) < 0) {
    iVar1 = FUN_004ad824(param_1);
    if (iVar1 != 0) {
      iVar1 = FUN_004ad824(param_1);
      FUN_004aa18c(iVar1,3,auStack_28);
      FUN_00411828(auStack_28[0],uStack_1c,aiStack_10);
      FUN_00432124(param_1,aiStack_10,aiStack_18);
      uVar2 = FUN_00408118((undefined2 *)aiStack_18);
      *(undefined4 *)(param_2 + 8) = uVar2;
    }
  }
  TWinControl_dyn_007b(param_1,param_2);
  return;
}



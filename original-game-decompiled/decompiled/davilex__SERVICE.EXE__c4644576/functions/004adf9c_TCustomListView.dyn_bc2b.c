
/* ==== TCustomListView.dyn_bc2b @ 004adf9c ==== 
 * signature: undefined __register TCustomListView.dyn_bc2b(int * param_1, int param_2)
 * body: 004adf9c-004ae0a4
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_bc2b(int *param_1,int param_2)

{
  int iVar1;
  int nSavedDC;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_2 + 8);
  uVar3 = (uint)*(ushort *)(iVar1 + 0x10);
  nSavedDC = SaveDC(*(HDC *)(iVar1 + 0x18));
  FUN_0041ccc0(param_1[0x7c]);
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd8;
  FUN_0041d17c((int *)param_1[0x7c],*(int *)(iVar1 + 0x18));
  TCanvas_set_Font(param_1[0x7c]);
  TCanvas_set_Brush(param_1[0x7c]);
  if (*(int *)(iVar1 + 8) == -1) {
    FUN_0041cbc0((int *)param_1[0x7c],(RECT *)(iVar1 + 0x1c));
  }
  else {
    uVar2 = FUN_004aa2f8(param_1[0x83],*(int *)(iVar1 + 8));
    (**(code **)(*param_1 + 200))(param_1,uVar2,iVar1 + 0x1c,uVar3);
  }
  *in_FS_OFFSET = uVar4;
  FUN_0041d17c((int *)param_1[0x7c],0);
  FUN_0041cff4(param_1[0x7c]);
  RestoreDC(*(HDC *)(iVar1 + 0x18),nSavedDC);
  return;
}



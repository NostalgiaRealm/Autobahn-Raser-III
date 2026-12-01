
/* ==== TCustomListView.dyn_bc2b @ 004a48ec ==== 
 * signature: undefined __register TCustomListView.dyn_bc2b(int * param_1, int param_2)
 * body: 004a48ec-004a499a
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_bc2b(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int nSavedDC;
  uint uVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)(param_2 + 8);
  bVar1 = *(byte *)(iVar2 + 0x10);
  nSavedDC = SaveDC(*(HDC *)(iVar2 + 0x18));
  FUN_0041cb04((int *)param_1[0x7b],*(int *)(iVar2 + 0x18));
  TCanvas_set_Font(param_1[0x7b]);
  TCanvas_set_Brush(param_1[0x7b]);
  if (*(int *)(iVar2 + 8) == -1) {
    FUN_0041c548((int *)param_1[0x7b],(RECT *)(iVar2 + 0x1c));
  }
  else {
    uVar3 = (uint)bVar1;
    uVar4 = FUN_004a1690(param_1[0x82],*(int *)(iVar2 + 8));
    (**(code **)(*param_1 + 200))(param_1,uVar4,iVar2 + 0x1c,uVar3);
  }
  FUN_0041cb04((int *)param_1[0x7b],0);
  RestoreDC(*(HDC *)(iVar2 + 0x18),nSavedDC);
  *(undefined4 *)(param_2 + 0xc) = 1;
  return;
}



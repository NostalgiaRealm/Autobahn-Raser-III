
/* ==== TCustomTabControl.dyn_bc2b @ 0049c2bc ==== 
 * signature: undefined TCustomTabControl.dyn_bc2b(void)
 * body: 0049c2bc-0049c33f
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomTabControl_dyn_bc2b(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int nSavedDC;
  
  iVar1 = *(int *)(param_2 + 8);
  iVar2 = SaveDC(*(HDC *)(iVar1 + 0x18));
  FUN_0041cb04((int *)param_1[0x7b],*(int *)(iVar1 + 0x18));
  TCanvas_set_Font(param_1[0x7b]);
  uVar3 = TCanvas_set_Brush(param_1[0x7b]);
  nSavedDC = CONCAT31((int3)((uint)uVar3 >> 8),(*(byte *)(iVar1 + 0x10) & 1) != 0);
  (**(code **)(*param_1 + 0xbc))(param_1,*(undefined4 *)(iVar1 + 8),iVar1 + 0x1c,nSavedDC,iVar2);
  FUN_0041cb04((int *)param_1[0x7b],0);
  RestoreDC(*(HDC *)(iVar1 + 0x18),nSavedDC);
  *(undefined4 *)(param_2 + 0xc) = 1;
  return;
}



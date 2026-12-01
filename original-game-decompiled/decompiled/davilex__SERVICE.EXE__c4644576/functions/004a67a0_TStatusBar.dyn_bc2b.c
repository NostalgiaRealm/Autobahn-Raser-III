
/* ==== TStatusBar.dyn_bc2b @ 004a67a0 ==== 
 * signature: undefined TStatusBar.dyn_bc2b(void)
 * body: 004a67a0-004a6895
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TStatusBar_dyn_bc2b(int *param_1,int param_2)

{
  int iVar1;
  int nSavedDC;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 8);
  nSavedDC = SaveDC(*(HDC *)(iVar1 + 0x18));
  FUN_0041ccc0(param_1[0x7d]);
  uVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffdc;
  FUN_0041d17c((int *)param_1[0x7d],*(int *)(iVar1 + 0x18));
  TCanvas_set_Font(param_1[0x7d]);
  TBrush_set_Color(*(int **)(param_1[0x7d] + 0x14),0x8000000f);
  TBrush_set_Style(*(int **)(param_1[0x7d] + 0x14),'\0');
  uVar2 = FUN_004a5e94(param_1[0x7c],*(int *)(iVar1 + 8));
  FUN_00403398(param_1,uVar2,iVar1 + 0x1c);
  *in_FS_OFFSET = uVar3;
  FUN_0041d17c((int *)param_1[0x7d],0);
  FUN_0041cff4(param_1[0x7d]);
  RestoreDC(*(HDC *)(iVar1 + 0x18),nSavedDC);
  return;
}



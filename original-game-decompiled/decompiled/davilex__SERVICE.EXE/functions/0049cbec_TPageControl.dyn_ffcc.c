
/* ==== TPageControl.dyn_ffcc @ 0049cbec ==== 
 * signature: undefined __register TPageControl.dyn_ffcc(int * param_1, int param_2, undefined4 param_3)
 * body: 0049cbec-0049cc40
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TPageControl_dyn_ffcc(int *param_1,int param_2,undefined4 param_3)

{
  HWND hWnd;
  int iVar1;
  tagRECT *ptVar2;
  LONG *pLVar3;
  byte bVar4;
  tagRECT local_14;
  
  bVar4 = 0;
  ptVar2 = &local_14;
  hWnd = (HWND)FUN_0043726c(param_1);
  GetWindowRect(hWnd,ptVar2);
  ptVar2 = &local_14;
  pLVar3 = (LONG *)(param_2 + 0x38);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pLVar3 = ptVar2->left;
    ptVar2 = (tagRECT *)((int)ptVar2 + ((uint)bVar4 * -2 + 1) * 4);
    pLVar3 = pLVar3 + (uint)bVar4 * -2 + 1;
  }
  FUN_004033fc(param_1,param_2,param_3);
  return;
}



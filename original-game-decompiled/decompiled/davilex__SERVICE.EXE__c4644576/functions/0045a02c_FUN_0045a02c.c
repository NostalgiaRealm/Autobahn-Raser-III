
/* ==== FUN_0045a02c @ 0045a02c ==== 
 * signature: undefined __register FUN_0045a02c(HWND param_1)
 * body: 0045a02c-0045a0c1
 */

void FUN_0045a02c(HWND param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int cx;
  int cy;
  UINT uFlags;
  tagRECT local_1c;
  
  GetWindowRect(param_1,&local_1c);
  if (*(int **)(*(int *)PTR_DAT_00524514 + 0x38) == (int *)0x0) {
    FUN_0044e6a4(*(int *)PTR_DAT_005246ec,0);
  }
  else {
    FUN_0044afac(*(int **)(*(int *)PTR_DAT_00524514 + 0x38));
  }
  uFlags = 0x15;
  cy = 0;
  cx = 0;
  iVar1 = FUN_0044e448();
  iVar2 = FUN_0044e424();
  iVar1 = iVar1 + ((iVar2 - local_1c.bottom) + local_1c.top) / 3;
  puVar3 = FUN_0044e404();
  iVar2 = FUN_0044e468();
  uVar4 = (iVar2 - local_1c.right) + local_1c.left;
  iVar2 = (int)uVar4 >> 1;
  if (iVar2 < 0) {
    iVar2 = iVar2 + (uint)((uVar4 & 1) != 0);
  }
  SetWindowPos(param_1,(HWND)0x0,(int)(puVar3 + iVar2),iVar1,cx,cy,uFlags);
  return;
}



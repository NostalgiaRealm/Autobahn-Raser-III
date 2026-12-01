
/* ==== FUN_00457130 @ 00457130 ==== 
 * signature: undefined __register FUN_00457130(HWND param_1)
 * body: 00457130-004571c5
 */

void FUN_00457130(HWND param_1)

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
  if (*(int **)(*(int *)PTR_DAT_0050a880 + 0x30) == (int *)0x0) {
    FUN_0044bbcc(*(int *)PTR_DAT_0050aa5c,0);
  }
  else {
    FUN_00448564(*(int **)(*(int *)PTR_DAT_0050a880 + 0x30));
  }
  uFlags = 0x15;
  cy = 0;
  cx = 0;
  iVar1 = FUN_0044b810();
  iVar2 = FUN_0044b7ec();
  iVar1 = iVar1 + ((iVar2 - local_1c.bottom) + local_1c.top) / 3;
  puVar3 = FUN_0044b7cc();
  iVar2 = FUN_0044b830();
  uVar4 = (iVar2 - local_1c.right) + local_1c.left;
  iVar2 = (int)uVar4 >> 1;
  if (iVar2 < 0) {
    iVar2 = iVar2 + (uint)((uVar4 & 1) != 0);
  }
  SetWindowPos(param_1,(HWND)0x0,(int)(puVar3 + iVar2),iVar1,cx,cy,uFlags);
  return;
}



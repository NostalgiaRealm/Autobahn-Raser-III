
/* ==== FUN_0045d934 @ 0045d934 ==== 
 * signature: uint __register FUN_0045d934(int param_1)
 * body: 0045d934-0045d9f8
 */

uint FUN_0045d934(int param_1)

{
  HGDIOBJ h;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int extraout_EDX;
  tagTEXTMETRICA local_88;
  tagTEXTMETRICA local_50;
  int local_18;
  HGDIOBJ local_14;
  HDC local_10;
  int local_8;
  
  local_8 = param_1;
  local_10 = GetDC((HWND)0x0);
  GetTextMetricsA(local_10,&local_50);
  h = (HGDIOBJ)FUN_0041bd58(*(int *)(local_8 + 0x58));
  local_14 = SelectObject(local_10,h);
  GetTextMetricsA(local_10,&local_88);
  SelectObject(local_10,local_14);
  ReleaseDC((HWND)0x0,local_10);
  local_18 = local_50.tmHeight;
  if (local_88.tmHeight < local_50.tmHeight) {
    local_18 = local_88.tmHeight;
  }
  iVar1 = GetSystemMetrics(6);
  uVar2 = (uint)((longlong)iVar1 * 4);
  if ((longlong)(int)uVar2 != (longlong)iVar1 * 4) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  iVar1 = local_18;
  if (local_18 < 0) {
    iVar1 = local_18 + 3;
  }
  iVar4 = (iVar1 >> 2) + local_88.tmHeight;
  if (SCARRY4(iVar1 >> 2,local_88.tmHeight)) {
    uVar2 = thunk_FUN_00402868(uVar2);
    iVar4 = extraout_EDX;
  }
  uVar3 = uVar2 + iVar4;
  if (SCARRY4(uVar2,iVar4)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  uVar2 = uVar3 + 2;
  if (SCARRY4(uVar3,2)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  return uVar2;
}



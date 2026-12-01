
/* ==== FUN_004ed130 @ 004ed130 ==== 
 * signature: undefined __cdecl FUN_004ed130(int param_1, byte * param_2, int param_3, int param_4)
 * body: 004ed130-004ed174;004ed178-004ed1c6;004ed1ca-004ed33b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ed175-004ed177 004ed1c7-004ed1c9
 */

void __cdecl FUN_004ed130(int param_1,byte *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  LONG LVar4;
  LONG LVar5;
  tagRECT tStack_20;
  tagRECT local_10;
  
  iVar3 = param_1 * 0x1c;
  if (((*(int *)(iVar3 + 0x18 + DAT_007a6108) == 0) || (param_1 < 0)) || (DAT_007a6104 < param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____draw_control_text__con_0060e8c0);
  }
  GetClientRect(*(HWND *)(iVar3 + 0x18 + DAT_007a6108),&local_10);
  GetWindowRect(*(HWND *)(iVar3 + 0x18 + DAT_007a6108),&tStack_20);
  if (*(int *)(param_3 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____draw_control_text__try_0060e910);
  }
  iVar3 = FUN_004e3b60();
  FUN_004e3b70(param_3);
  if (param_4 == 0) {
    local_10.right = local_10.right + 1;
    local_10.bottom = local_10.bottom + 1;
  }
  else {
    if (param_4 == 1) {
      tStack_20.top = tStack_20.top + local_10.bottom / 2;
      iVar1 = FUN_004e5000();
      tStack_20.top = tStack_20.top - iVar1 / 2;
      tStack_20.left = tStack_20.left + 8;
      goto LAB_004ed31f;
    }
    if (param_4 == 2) {
      tStack_20.top = tStack_20.top + local_10.bottom / 2;
      iVar1 = FUN_004e5000();
      tStack_20.top = tStack_20.top - iVar1 / 2;
      tStack_20.left = tStack_20.left + local_10.right;
      iVar1 = FUN_004e4f40((char *)param_2);
      tStack_20.left = tStack_20.left + (-8 - iVar1 / 2);
      goto LAB_004ed31f;
    }
  }
  tStack_20.left = tStack_20.left + local_10.right / 2;
  tStack_20.top = tStack_20.top + local_10.bottom / 2;
  iVar1 = FUN_004e4f40((char *)param_2);
  tStack_20.left = tStack_20.left - iVar1 / 2;
  iVar1 = FUN_004e5000();
  tStack_20.top = tStack_20.top - iVar1 / 2;
LAB_004ed31f:
  LVar4 = tStack_20.left;
  LVar5 = tStack_20.top;
  uVar2 = FUN_004ecf10();
  FUN_004e4700(uVar2,LVar4,LVar5,param_2);
  FUN_004e3b70(iVar3);
  return;
}



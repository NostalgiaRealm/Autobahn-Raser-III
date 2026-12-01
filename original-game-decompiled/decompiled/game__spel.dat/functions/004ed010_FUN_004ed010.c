
/* ==== FUN_004ed010 @ 004ed010 ==== 
 * signature: undefined __cdecl FUN_004ed010(int param_1, LPCSTR param_2, int param_3, int param_4)
 * body: 004ed010-004ed057;004ed05b-004ed121
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ed058-004ed05a
 */

void __cdecl FUN_004ed010(int param_1,LPCSTR param_2,int param_3,int param_4)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  UINT format;
  tagRECT tStack_10;
  
  iVar2 = param_1 * 0x1c;
  if (((*(int *)(iVar2 + 0x18 + DAT_007a6108) == 0) || (param_1 < 0)) || (DAT_007a6104 < param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____draw_control_text__con_0060e8c0);
  }
  GetClientRect(*(HWND *)(iVar2 + 0x18 + DAT_007a6108),&tStack_10);
  hdc = GetDC(*(HWND *)(iVar2 + 0x18 + DAT_007a6108));
  iVar1 = param_3 * 0x10;
  if ((HGDIOBJ)(&DAT_0060a808)[param_3 * 4] != (HGDIOBJ)0x0) {
    SelectObject(hdc,(HGDIOBJ)(&DAT_0060a808)[param_3 * 4]);
    SetTextColor(hdc,*(COLORREF *)(&DAT_0060a814 + iVar1));
    SetBkColor(hdc,*(COLORREF *)(&DAT_0060a810 + iVar1));
    SetBkMode(hdc,*(int *)(&DAT_0060a80c + iVar1));
  }
  if (param_4 != 0) {
    if (param_4 == 1) {
      format = 0x24;
      goto LAB_004ed103;
    }
    if (param_4 == 2) {
      format = 0x26;
      goto LAB_004ed103;
    }
  }
  format = 0x25;
LAB_004ed103:
  DrawTextA(hdc,param_2,-1,&tStack_10,format);
  ReleaseDC(*(HWND *)(iVar2 + 0x18 + DAT_007a6108),hdc);
  return;
}




/* ==== FUN_004eccf0 @ 004eccf0 ==== 
 * signature: undefined __cdecl FUN_004eccf0(int param_1, undefined4 param_2)
 * body: 004eccf0-004ecd33;004ecd3c-004ecd53;004ecd5c-004ecdc2;004ecdca-004ecdf6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ecd34-004ecd3b 004ecd54-004ecd5b 004ecdc3-004ecdc9
 */

void __cdecl FUN_004eccf0(int param_1,undefined4 param_2)

{
  HWND hWnd;
  HWND pHVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1c;
  if (((*(int *)(iVar2 + 0x18 + DAT_007a6108) != 0) && (-1 < param_1)) && (param_1 <= DAT_007a6104))
  {
    if (DAT_007a6108 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____set_control_state__No_a_0060e648);
    }
    *(undefined4 *)(iVar2 + 0x14 + DAT_007a6108) = *(undefined4 *)(iVar2 + 0x10 + DAT_007a6108);
    *(undefined4 *)(iVar2 + 0x10 + DAT_007a6108) = param_2;
    switch(param_2) {
    case 1:
      iVar2 = iVar2 + DAT_007a6108;
      hWnd = *(HWND *)(iVar2 + 0x18);
      pHVar1 = GetFocus();
      if (pHVar1 != hWnd) {
        if (*(int *)(iVar2 + 8) == 4) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d_____set_control_state__are_0060e5fc);
        }
        SetFocus(hWnd);
        return;
      }
      break;
    case 2:
      EnableWindow(*(HWND *)(iVar2 + 0x18 + DAT_007a6108),0);
      return;
    case 3:
      EnableWindow(*(HWND *)(iVar2 + 0x18 + DAT_007a6108),1);
      break;
    case 4:
      DAT_0060e594 = param_1;
      return;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____set_control_state__con_0060e678);
}



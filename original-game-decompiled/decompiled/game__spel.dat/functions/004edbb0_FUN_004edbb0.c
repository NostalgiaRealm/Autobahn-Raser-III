
/* ==== FUN_004edbb0 @ 004edbb0 ==== 
 * signature: undefined __cdecl FUN_004edbb0(undefined4 param_1)
 * body: 004edbb0-004edc2e;004edc32-004edd4f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004edc2f-004edc31
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004edbb0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_004dd120(0x12);
  if (iVar1 == 0) {
    switch(param_1) {
    case 0xd:
      DAT_0060e594 = 0x2715;
      return;
    case 0x1b:
      DAT_0060e594 = 10000;
      return;
    case 0x21:
      DAT_0060e594 = 0x2716;
      return;
    case 0x22:
      DAT_0060e594 = 0x2717;
      return;
    case 0x23:
      DAT_0060e594 = 0x2719;
      break;
    case 0x24:
      DAT_0060e594 = 0x2718;
      return;
    case 0x25:
      DAT_0060e594 = 0x2713;
      return;
    case 0x26:
      DAT_0060e594 = 0x2711;
      return;
    case 0x27:
      DAT_0060e594 = 0x2714;
      return;
    case 0x28:
      DAT_0060e594 = 0x2712;
      return;
    }
  }
  else if (*(int *)(DAT_007a6108 + 8) != -1) {
    iVar1 = 0;
    while( true ) {
      iVar2 = *(int *)(iVar1 + 8 + DAT_007a6108);
      if ((iVar2 == -1) || (iVar2 = iVar2 * 0x1c, (&DAT_007a6110)[iVar2] == '\0')) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____check_form_key_pressed_0060ee3c);
      }
      if ((*(code **)(&DAT_007a611c + iVar2) != (code *)0x0) &&
         (iVar2 = (**(code **)(&DAT_007a611c + iVar2))(iVar1 + DAT_007a6108,param_1), iVar2 != 0))
      break;
      iVar3 = iVar3 + 1;
      iVar2 = iVar1 + 0x24;
      iVar1 = iVar1 + 0x1c;
      if (*(int *)(iVar2 + DAT_007a6108) == -1) {
        return;
      }
    }
    DAT_0060e598 = param_1;
    FUN_004eccf0(iVar3,4);
    iVar3 = iVar3 * 0x1c;
    SetFocus(*(HWND *)(iVar3 + 0x18 + DAT_007a6108));
    _DAT_007a60e4 = *(undefined4 *)(iVar3 + 0x18 + DAT_007a6108);
    _DAT_007a60e0 = 0x11;
    SendMessageA(*(HWND *)(iVar3 + 0x18 + DAT_007a6108),0x2b,0,0x7a60d0);
    return;
  }
  return;
}



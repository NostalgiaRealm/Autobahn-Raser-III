
/* ==== FUN_004ec6d0 @ 004ec6d0 ==== 
 * signature: undefined __cdecl FUN_004ec6d0(int param_1)
 * body: 004ec6d0-004ec90f;004ec913-004ec919
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ec910-004ec912
 */

void __cdecl FUN_004ec6d0(int param_1)

{
  int iVar1;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  iVar1 = DAT_0079baf4 +
          *(int *)(*(int *)(DAT_0079b7cc + 8 + DAT_0060ddb8 * 0xc) + 4 + DAT_0060ddbc * 8) * 0x20;
  local_18 = *(int *)(iVar1 + 8) + DAT_0060dd9c;
  local_14 = *(int *)(iVar1 + 0xc) + DAT_0060dda0;
  if ((((-1 < local_18) && (DAT_0060dd9c <= DAT_006096c0)) && (-1 < local_14)) &&
     (DAT_0060dda0 <= DAT_006096c4)) {
    local_20 = DAT_0060dd9c;
    if (DAT_0060dd9c < 0) {
      local_20 = 0;
    }
    local_1c = DAT_0060dda0;
    if (DAT_0060dda0 < 0) {
      local_1c = 0;
    }
    if (DAT_006096c4 < local_14) {
      local_14 = DAT_006096c4;
    }
    if (DAT_006096c0 < local_18) {
      local_18 = DAT_006096c0;
    }
    if ((local_20 < local_18) && (local_1c < local_14)) {
      local_8 = local_18 - local_20;
      local_4 = local_14 - local_1c;
      local_10 = 0;
      local_c = 0;
      if (param_1 == 0) {
        FUN_004da500(DAT_0079b65c);
        iVar1 = (**(code **)(*DAT_0079b65c + 0x14))
                          (DAT_0079b65c,&local_20,DAT_007a60c8,&local_10,0x1000000,0);
        if (iVar1 != 0) {
          FUN_004d9c50(iVar1);
LAB_004ec901:
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d_____restore_mouse_button__b_0060e390);
        }
      }
      else if (param_1 == 1) {
        FUN_004da500(DAT_0079b660);
        iVar1 = (**(code **)(*DAT_0079b660 + 0x14))
                          (DAT_0079b660,&local_20,DAT_007a60c8,&local_10,0x1000000,0);
        if (iVar1 != 0) {
          FUN_004d9c50(iVar1);
          goto LAB_004ec901;
        }
      }
      else if (param_1 == 2) {
        FUN_004da500(DAT_0079b640);
        iVar1 = (**(code **)(*DAT_0079b640 + 0x14))
                          (DAT_0079b640,&local_20,DAT_007a60c8,&local_10,0x1000000,0);
        if (iVar1 != 0) {
          FUN_004d9c50(iVar1);
          goto LAB_004ec901;
        }
      }
    }
  }
  return;
}



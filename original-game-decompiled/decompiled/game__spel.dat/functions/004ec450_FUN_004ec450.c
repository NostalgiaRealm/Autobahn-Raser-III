
/* ==== FUN_004ec450 @ 004ec450 ==== 
 * signature: undefined __cdecl FUN_004ec450(int param_1)
 * body: 004ec450-004ec68b;004ec68f-004ec6c1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ec68c-004ec68e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004ec450(int param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar1 = DAT_0079baf4 +
          *(int *)(*(int *)(DAT_0079b7cc + 8 + DAT_0060ddb8 * 0xc) + 4 + DAT_0060ddbc * 8) * 0x20;
  local_8 = *(int *)(iVar1 + 8) + DAT_007a609c;
  local_4 = *(int *)(iVar1 + 0xc) + DAT_007a60a0;
  if ((((-1 < local_8) && (DAT_007a609c <= DAT_006096c0)) && (-1 < local_4)) &&
     (DAT_007a60a0 <= DAT_006096c4)) {
    local_10 = DAT_007a609c;
    if (DAT_007a609c < 0) {
      local_10 = 0;
    }
    local_c = DAT_007a60a0;
    if (DAT_007a60a0 < 0) {
      local_c = 0;
    }
    if (DAT_006096c4 < local_4) {
      local_4 = DAT_006096c4;
    }
    if (DAT_006096c0 < local_8) {
      local_8 = DAT_006096c0;
    }
    if ((local_10 < local_8) && (local_c < local_4)) {
      local_18 = local_8 - local_10;
      local_14 = local_4 - local_c;
      local_20 = 0;
      local_1c = 0;
      if (param_1 == 0) {
        FUN_004da500(DAT_0079b65c);
        iVar1 = (**(code **)(*DAT_007a60c8 + 0x14))
                          (DAT_007a60c8,&local_20,DAT_0079b65c,&local_10,0x1000000,0);
        if (iVar1 != 0) {
          FUN_004d9c50(iVar1);
LAB_004ec67d:
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d_____store_mouse_button__bl_0060e30c);
        }
      }
      else if (param_1 == 1) {
        FUN_004da500(DAT_0079b660);
        iVar1 = (**(code **)(*DAT_007a60c8 + 0x14))
                          (DAT_007a60c8,&local_20,DAT_0079b660,&local_10,0x1000000,0);
        if (iVar1 != 0) {
          FUN_004d9c50(iVar1);
          goto LAB_004ec67d;
        }
      }
      else if (param_1 == 2) {
        FUN_004da500(DAT_0079b640);
        iVar1 = (**(code **)(*DAT_007a60c8 + 0x14))
                          (DAT_007a60c8,&local_20,DAT_0079b640,&local_10,0x1000000,0);
        if (iVar1 != 0) {
          FUN_004d9c50(iVar1);
          goto LAB_004ec67d;
        }
      }
      _DAT_0060dda4 = DAT_0060dd9c;
      _DAT_0060dda8 = DAT_0060dda0;
      DAT_0060dd9c = DAT_007a609c;
      DAT_0060dda0 = DAT_007a60a0;
    }
  }
  return;
}



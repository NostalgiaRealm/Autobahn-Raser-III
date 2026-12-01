
/* ==== FUN_00465840 @ 00465840 ==== 
 * signature: undefined4 __cdecl FUN_00465840(int param_1)
 * body: 00465840-004658d7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004658d8-004658df
 */

undefined4 __cdecl FUN_00465840(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((-1 < param_1) && (param_1 < DAT_0076ceb8)) {
    iVar1 = FUN_0040db50(param_1);
    if (iVar1 == 0) {
      iVar1 = (&DAT_00764ff4)[param_1 * 0xd0];
      uVar2 = FUN_0040da20(iVar1,param_1);
      if ((char)uVar2 != '\0') {
        *(code **)(iVar1 * 0xf0 + 0x6c + DAT_00770c00) = FUN_00407350;
        *(undefined4 *)(iVar1 * 0xf0 + 0x5c + DAT_00770c00) = 1;
        FUN_004270d0(&DAT_0062e210,iVar1,'\x01');
        FUN_00423a90(iVar1,1);
      }
    }
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d__Invalid_Path_Index___d__005fc630);
}



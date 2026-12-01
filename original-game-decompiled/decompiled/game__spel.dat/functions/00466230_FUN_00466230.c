
/* ==== FUN_00466230 @ 00466230 ==== 
 * signature: undefined4 __cdecl FUN_00466230(int param_1)
 * body: 00466230-004662c3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004662c4-004662cb
 */

undefined4 __cdecl FUN_00466230(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((-1 < param_1) && (param_1 < DAT_0076ceb8)) {
    iVar1 = FUN_0040db50(param_1);
    if (iVar1 == 0) {
      iVar1 = (&DAT_00764ff4)[param_1 * 0xd0];
      uVar2 = FUN_00413fd0(iVar1,1,0,1,param_1);
      if ((char)uVar2 != '\0') {
        *(code **)(iVar1 * 0xf0 + 0x6c + DAT_00770c00) = FUN_004162a0;
        iVar1 = FUN_00414140(iVar1);
        *(undefined4 *)(&DAT_0062c96c + iVar1 * 0x38) = 1;
      }
    }
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d__Invalid_Path_Index___d__005fc9b8);
}



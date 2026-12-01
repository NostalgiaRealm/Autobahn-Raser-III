
/* ==== FUN_004de1b0 @ 004de1b0 ==== 
 * signature: undefined4 __cdecl FUN_004de1b0(undefined4 param_1)
 * body: 004de1b0-004de1e3;004de1e7-004de1eb
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004de1e4-004de1e6
 */

undefined4 __cdecl FUN_004de1b0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  iVar1 = (**(code **)(*DAT_0079b6d4 + 0x14))(DAT_0079b6d4,param_1,&param_1);
  if (iVar1 != 0) {
    FUN_004dda90(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_duplicating_sound_0060b268);
  }
  return uVar2;
}



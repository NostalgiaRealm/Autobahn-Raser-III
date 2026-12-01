
/* ==== FUN_004053f0 @ 004053f0 ==== 
 * signature: undefined4 __cdecl FUN_004053f0(int param_1)
 * body: 004053f0-00405412;00405416-0040547a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00405413-00405415
 */

undefined4 __cdecl FUN_004053f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 < 0) || (0x12 < param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Illegal_FSM_object_inde_005e5790);
  }
  iVar2 = param_1 * 0x294;
  iVar1 = FUN_00407d70(*(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x34 + DAT_00770c00),
                       *(int *)(*(int *)(&DAT_006297e4 + iVar2) * 0xf0 + 0x34 + DAT_00770c00));
  if ((3 < iVar1) &&
     (*(int *)(*(int *)(&DAT_006297b4 + iVar2) + *(int *)(&DAT_006297ac + iVar2) * 8) != 6)) {
    return 1;
  }
  return 0;
}



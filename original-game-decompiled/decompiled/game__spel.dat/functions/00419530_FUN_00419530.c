
/* ==== FUN_00419530 @ 00419530 ==== 
 * signature: undefined4 __cdecl FUN_00419530(int param_1)
 * body: 00419530-00419562;00419566-004195d9
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00419563-00419565
 */

undefined4 __cdecl FUN_00419530(int param_1)

{
  float fVar1;
  float *pfVar2;
  undefined4 uVar3;
  float afStack_c [3];
  undefined2 uVar4;
  
  if (*(int *)(param_1 * 0xf0 + 0x10 + DAT_00770c00) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Test_requested_for_a_non_005e9938);
  }
  pfVar2 = (float *)FUN_004a4950(*(void **)(param_1 * 0xf0 + 0x10 + DAT_00770c00),afStack_c);
  fVar1 = ABS(*pfVar2);
  uVar4 = (undefined2)((uint)pfVar2[2] >> 0x10);
  uVar3 = CONCAT22(uVar4,(ushort)(10.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 10.0) << 0xe);
  if (10.0 < fVar1 == 0) {
    fVar1 = ABS(pfVar2[1]);
    uVar3 = CONCAT22(uVar4,(ushort)(10.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == 10.0) << 0xe);
    if (10.0 < fVar1 == 0) {
      fVar1 = ABS(pfVar2[2]);
      uVar3 = CONCAT22(uVar4,(ushort)(10.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                             (ushort)(fVar1 == 10.0) << 0xe);
      if (10.0 >= fVar1) {
        return uVar3;
      }
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}



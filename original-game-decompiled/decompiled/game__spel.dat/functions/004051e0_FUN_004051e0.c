
/* ==== FUN_004051e0 @ 004051e0 ==== 
 * signature: undefined4 __cdecl FUN_004051e0(int param_1)
 * body: 004051e0-00405204;00405208-004053e7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00405205-00405207
 */

undefined4 __cdecl FUN_004051e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  
  if ((param_1 < 0) || (5 < param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____FSM_object_index___d__d_005e5734);
  }
  iVar4 = param_1 * 0x294;
  uVar3 = *(uint *)(&DAT_00629814 + iVar4);
  iVar1 = (&DAT_00629798)[param_1 * 0xa5];
  if ((uVar3 & 8) == 0) {
    if ((uVar3 & 0x10) == 0) {
      if ((uVar3 & 0x20) != 0) {
        if (30.0 <= *(float *)(*(int *)(&DAT_006297e4 + iVar4) * 0xf0 + 0xc4 + DAT_00770c00)) {
          uVar3 = FUN_004aaeb0(*(int *)(iVar1 * 0xf0 + 0x34 + DAT_00770c00),
                               *(int *)(*(int *)(&DAT_006297e4 + iVar4) * 0xf0 + DAT_00770c00 + 0x34
                                       ));
          if ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < 2) {
            iVar4 = DAT_00795e80 +
                    *(int *)(*(int *)(&DAT_006297e4 + iVar4) * 0xf0 + 0x24 + DAT_00770c00) * 0xa9;
            lVar5 = FUN_00403ef0(iVar1,*(float *)(iVar4 + 0x50),*(undefined4 *)(iVar4 + 0x54),
                                 *(float *)(iVar4 + 0x58));
            iVar1 = (int)lVar5;
            if (((0x200 < iVar1) && (iVar1 < 0x600)) || ((0xa00 < iVar1 && (iVar1 < 0xe00)))) {
              return 1;
            }
          }
        }
      }
    }
    else {
      iVar1 = *(int *)(iVar1 * 0xf0 + 0x3c + DAT_00770c00);
      iVar4 = FUN_00423390(iVar1,7);
      if (iVar4 != -1) {
        uVar2 = FUN_00423610(iVar4);
        if ((char)uVar2 == '\x01') {
          return 1;
        }
      }
      iVar1 = FUN_00423390(iVar1,6);
      if (iVar1 != -1) {
        uVar2 = FUN_00423610(iVar1);
        if ((char)uVar2 == '\x01') {
          return 1;
        }
      }
    }
  }
  else {
    iVar4 = FUN_004aaeb0(*(int *)(iVar1 * 0xf0 + 0x34 + DAT_00770c00),
                         *(int *)(DAT_00756808 * 0xf0 + 0x34 + DAT_00770c00));
    if (0 < iVar4) {
      iVar1 = FUN_004aaeb0(*(int *)(iVar1 * 0xf0 + 0x34 + DAT_00770c00),
                           *(int *)(DAT_00756808 * 0xf0 + 0x34 + DAT_00770c00));
      if ((iVar1 < 6) && ((int)(&DAT_005ed0b8)[param_1 * 0x16] < DAT_00756854)) {
        return 1;
      }
    }
  }
  return 0;
}



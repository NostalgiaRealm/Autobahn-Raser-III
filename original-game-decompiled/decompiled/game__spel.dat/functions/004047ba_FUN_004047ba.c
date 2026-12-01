
/* ==== FUN_004047ba @ 004047ba ==== 
 * signature: undefined4 __cdecl FUN_004047ba(int param_1)
 * body: 004047ba-0040486a
 */

undefined4 __cdecl FUN_004047ba(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  if ((-1 < param_1) && (param_1 < 0x13)) {
    iVar4 = *(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 +
            DAT_00795e80;
    iVar1 = *(int *)(DAT_00756808 * 0xf0 + 0x24 + DAT_00770c00);
    fVar2 = *(float *)(iVar4 + 0x50) - *(float *)(DAT_00795e80 + iVar1 + 0x50 + iVar1 * 0xa8);
    fVar3 = *(float *)(iVar4 + 0x58) - *(float *)(DAT_00795e80 + iVar1 + 0x58 + iVar1 * 0xa8);
    if (fVar2 * fVar2 + fVar3 * fVar3 < 1.5e+07) {
      return 1;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_index___d__in_FS_005e51b8);
}



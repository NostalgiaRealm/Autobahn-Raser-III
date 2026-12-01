
/* ==== FUN_004043a6 @ 004043a6 ==== 
 * signature: undefined4 __cdecl FUN_004043a6(int param_1)
 * body: 004043a6-0040442b
 */

undefined4 __cdecl FUN_004043a6(int param_1)

{
  float fVar1;
  float fVar2;
  
  if ((-1 < param_1) && (param_1 < 0x13)) {
    fVar1 = *(float *)(*(int *)(&DAT_006297e4 + param_1 * 0x294) * 0xf0 + 0xc4 + DAT_00770c00);
    fVar2 = *(float *)(*(int *)(&DAT_006297e4 + param_1 * 0x294) * 0xf0 + 0xbc + DAT_00770c00);
    if (fVar1 * fVar1 + fVar2 * fVar2 < 20.0) {
      return 1;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_index___d__in_FS_005e4ffc);
}



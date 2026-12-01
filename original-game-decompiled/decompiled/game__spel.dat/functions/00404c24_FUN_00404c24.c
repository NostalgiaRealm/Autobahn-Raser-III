
/* ==== FUN_00404c24 @ 00404c24 ==== 
 * signature: undefined4 __cdecl FUN_00404c24(int param_1)
 * body: 00404c24-00404c53;00404c57-00404cb3
 */

undefined4 __cdecl FUN_00404c24(int param_1)

{
  int iVar1;
  
  if ((5 < param_1) && (param_1 < 0x13)) {
    iVar1 = param_1 * 0x294;
    if (*(float *)(&DAT_00629804 + iVar1) <= 2.0) {
      *(undefined4 *)(&DAT_00629804 + iVar1) = 0;
    }
    else if (10.0 < *(float *)(*(int *)(&DAT_006297e4 + iVar1) * 0xf0 + 0xc4 + DAT_00770c00)) {
      return 1;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____FSM_object_index___d__d_005e5484);
}



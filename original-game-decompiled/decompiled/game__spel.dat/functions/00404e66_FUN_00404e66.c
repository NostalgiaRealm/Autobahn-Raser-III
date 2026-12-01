
/* ==== FUN_00404e66 @ 00404e66 ==== 
 * signature: bool __cdecl FUN_00404e66(int param_1)
 * body: 00404e66-00404e92;00404e96-00404ee0
 */

bool __cdecl FUN_00404e66(int param_1)

{
  int iVar1;
  
  if ((-1 < param_1) && (param_1 < 0x13)) {
    iVar1 = FUN_0040e340(*(int *)(*(int *)(&DAT_006297e4 + param_1 * 0x294) * 0xf0 + 0x34 +
                                 DAT_00770c00),
                         *(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x34 + DAT_00770c00));
    return iVar1 != 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_index___d__in_FS_005e5610);
}



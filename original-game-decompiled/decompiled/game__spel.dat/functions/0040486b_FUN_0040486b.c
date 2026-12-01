
/* ==== FUN_0040486b @ 0040486b ==== 
 * signature: bool __stdcall FUN_0040486b(int param_1)
 * body: 0040486b-0040486f
 */

bool FUN_0040486b(int param_1)

{
  int iVar1;
  
  if ((-1 < param_1) && (param_1 < 0x13)) {
    iVar1 = FUN_00429470(*(int *)(&DAT_006297e4 + param_1 * 0x294));
    return (bool)('\x01' - (iVar1 != 0));
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_index___d__in_FS_005e5220);
}




/* ==== FUN_00404b33 @ 00404b33 ==== 
 * signature: undefined4 __cdecl FUN_00404b33(int param_1)
 * body: 00404b33-00404b62;00404b66-00404bb0
 */

undefined4 __cdecl FUN_00404b33(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined8 uVar2;
  
  if ((-1 < param_1) && (param_1 < 0x13)) {
    uVar2 = FUN_00419200(*(int *)(&DAT_006297e4 + param_1 * 0x294),
                         *(int *)(*(int *)(&DAT_006297e4 + param_1 * 0x294) * 0xf0 + 0x3c +
                                 DAT_00770c00));
    if ((int)uVar2 == -1) {
      bVar1 = FUN_00404870(param_1);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        return 1;
      }
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_index___d__in_FS_005e53b0);
}




/* ==== FUN_004e0619 @ 004e0619 ==== 
 * signature: undefined4 __cdecl FUN_004e0619(float param_1)
 * body: 004e0619-004e0691
 */

undefined4 __cdecl FUN_004e0619(float param_1)

{
  int iVar1;
  
  if (DAT_0079b700 != 0) {
    if (param_1 < 0.0) {
      param_1 = 0.0;
    }
    if (10.0 < param_1) {
      param_1 = 10.0;
    }
    iVar1 = (**(code **)(*DAT_0079b6cc + 0x30))(DAT_0079b6cc,param_1,0);
    if (iVar1 != 0) {
      FUN_004dda90(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_set_listener_orie_0060bad4);
    }
  }
  return 0;
}



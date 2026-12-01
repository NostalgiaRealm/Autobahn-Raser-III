
/* ==== FUN_004e03ad @ 004e03ad ==== 
 * signature: undefined4 __cdecl FUN_004e03ad(undefined4 * param_1)
 * body: 004e03ad-004e03fc
 */

undefined4 __cdecl FUN_004e03ad(undefined4 *param_1)

{
  int iVar1;
  
  if (DAT_0079b700 != 0) {
    iVar1 = (**(code **)(*DAT_0079b6cc + 0x40))(DAT_0079b6cc,*param_1,param_1[1],param_1[2],0);
    if (iVar1 != 0) {
      FUN_004dda90(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_set_listener_velo_0060ba0c);
    }
  }
  return 0;
}



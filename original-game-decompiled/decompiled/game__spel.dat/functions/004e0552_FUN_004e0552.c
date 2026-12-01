
/* ==== FUN_004e0552 @ 004e0552 ==== 
 * signature: undefined4 __cdecl FUN_004e0552(undefined4 * param_1, undefined4 * param_2)
 * body: 004e0552-004e05bb
 */

undefined4 __cdecl FUN_004e0552(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (DAT_0079b700 != 0) {
    iVar1 = (**(code **)(*DAT_0079b6cc + 0x34))
                      (DAT_0079b6cc,*param_1,param_1[1],param_1[2],*param_2,param_2[1],param_2[2],0)
    ;
    if (iVar1 != 0) {
      FUN_004dda90(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_set_listener_orie_0060bad4);
    }
  }
  return 0;
}




/* ==== FUN_004e05bc @ 004e05bc ==== 
 * signature: undefined4 __cdecl FUN_004e05bc(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 004e05bc-004e0618
 */

undefined4 __cdecl
FUN_004e05bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  if (DAT_0079b700 != 0) {
    iVar1 = (**(code **)(*DAT_0079b6cc + 0x34))
                      (DAT_0079b6cc,param_1,param_2,param_3,param_4,param_5,param_6,0);
    if (iVar1 != 0) {
      FUN_004dda90(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_set_listener_orie_0060bad4);
    }
  }
  return 0;
}



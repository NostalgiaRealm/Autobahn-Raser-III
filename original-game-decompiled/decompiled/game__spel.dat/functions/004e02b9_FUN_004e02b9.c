
/* ==== FUN_004e02b9 @ 004e02b9 ==== 
 * signature: undefined4 __cdecl FUN_004e02b9(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004e02b9-004e0309
 */

undefined4 __cdecl FUN_004e02b9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (DAT_0079b700 != 0) {
    iVar1 = (**(code **)(*DAT_0079b6cc + 0x38))(DAT_0079b6cc,param_1,param_2,param_3,0);
    if (iVar1 != 0) {
      FUN_004dda90(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_set_listener_posi_0060b9e4);
    }
  }
  return 0;
}



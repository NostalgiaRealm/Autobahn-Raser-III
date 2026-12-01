
/* ==== FUN_004e035a @ 004e035a ==== 
 * signature: undefined4 __cdecl FUN_004e035a(undefined4 * param_1)
 * body: 004e035a-004e03ac
 */

undefined4 __cdecl FUN_004e035a(undefined4 *param_1)

{
  int iVar1;
  
  if (DAT_0079b700 != 0) {
    iVar1 = (**(code **)(*DAT_0079b6cc + 0x38))(DAT_0079b6cc,*param_1,param_1[1],param_1[2],0);
    if (iVar1 != 0) {
      FUN_004dda90(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_set_listener_posi_0060b9e4);
    }
  }
  return 0;
}




/* ==== FUN_004e03fd @ 004e03fd ==== 
 * signature: undefined4 __cdecl FUN_004e03fd(undefined4 param_1)
 * body: 004e03fd-004e043d
 */

undefined4 __cdecl FUN_004e03fd(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0079b700 != 0) {
    iVar1 = (**(code **)(*DAT_0079b6cc + 0x1c))(DAT_0079b6cc,param_1);
    if (iVar1 != 0) {
      FUN_004dda90(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_getting_position___0060ba34);
    }
  }
  return 0;
}



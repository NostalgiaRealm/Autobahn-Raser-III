
/* ==== FUN_004e043e @ 004e043e ==== 
 * signature: undefined4 __cdecl FUN_004e043e(undefined4 param_1)
 * body: 004e043e-004e047d
 */

undefined4 __cdecl FUN_004e043e(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0079b700 != 0) {
    iVar1 = (**(code **)(*DAT_0079b6cc + 0x24))(DAT_0079b6cc,param_1);
    if (iVar1 != 0) {
      this(iVar1);
                    /* WARNING: Subroutine does not return */
      Fatal((byte *)s__s__d____error_getting_velocity___0060ba5c);
    }
  }
  return 0;
}



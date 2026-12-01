
/* ==== FUN_004e0792 @ 004e0792 ==== 
 * signature: undefined __stdcall FUN_004e0792(void)
 * body: 004e0792-004e07d6
 */

void FUN_004e0792(void)

{
  int iVar1;
  
  if (DAT_0079b700 != 0) {
    iVar1 = (**(code **)(*DAT_0079b6cc + 0x44))(DAT_0079b6cc);
    if (iVar1 != 0) {
      FUN_004dda90(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_set_listener_orie_0060bad4);
    }
  }
  return;
}



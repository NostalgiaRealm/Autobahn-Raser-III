
/* ==== FUN_004ea940 @ 004ea940 ==== 
 * signature: undefined4 __stdcall FUN_004ea940(void)
 * body: 004ea940-004ea96e
 */

undefined4 FUN_004ea940(void)

{
  int iVar1;
  char *pcStack00000004;
  int *piStack0000000c;
  undefined *puStack00000010;
  
  puStack00000010 = &DAT_00598b60;
  piStack0000000c = DAT_007a5f38;
  iVar1 = (**(code **)(*DAT_007a5f38 + 0x2c))();
  if (iVar1 != 0) {
    pcStack00000004 = (char *)0x4ea95d;
    pcStack00000004 = FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____failed_to_set_data_form_0060d828);
  }
  pcStack00000004 = (char *)DAT_0079b654;
  iVar1 = (**(code **)(*DAT_007a5f38 + 0x34))();
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____failed_to_set_coop_leve_0060d7e4);
  }
  iVar1 = (**(code **)(*DAT_007a5f38 + 0x1c))(DAT_007a5f38);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____failed_to_Acquire_the_k_0060d7ac);
  }
  DAT_007a5f44 = 1;
  DAT_007a5f40 = 1;
  return 0;
}



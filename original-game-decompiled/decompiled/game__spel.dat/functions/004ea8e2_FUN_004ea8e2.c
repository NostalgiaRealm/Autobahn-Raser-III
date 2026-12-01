
/* ==== FUN_004ea8e2 @ 004ea8e2 ==== 
 * signature: undefined4 __stdcall FUN_004ea8e2(void)
 * body: 004ea8e2-004ea8ff
 */

undefined4 FUN_004ea8e2(void)

{
  int iVar1;
  char *pcStack00000008;
  undefined4 *puStack0000000c;
  byte in_stack_0000001c;
  
  if ((in_stack_0000001c & 1) != 0) {
    puStack0000000c = (undefined4 *)0x24;
    pcStack00000008 = s_D__Work_dxdraw_Ddinput_cpp_0060d8f8;
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____not_yet_implemented_0060d8a0);
  }
  if ((in_stack_0000001c & 2) == 0) {
    DAT_007a5f40 = 1;
    return 0;
  }
  puStack0000000c = &DAT_007a5f38;
  pcStack00000008 = &DAT_005cc3e8;
  iVar1 = (**(code **)(*DAT_007a5f3c + 0xc))();
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____failed_to_create_keyboa_0060d86c);
  }
  iVar1 = (**(code **)(*DAT_007a5f38 + 0x2c))(DAT_007a5f38);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____failed_to_set_data_form_0060d828);
  }
  iVar1 = (**(code **)(*DAT_007a5f38 + 0x34))(DAT_007a5f38,DAT_0079b654,6);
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



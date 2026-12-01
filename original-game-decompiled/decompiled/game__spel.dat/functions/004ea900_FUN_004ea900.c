
/* ==== FUN_004ea900 @ 004ea900 ==== 
 * signature: undefined4 __stdcall FUN_004ea900(void)
 * body: 004ea900-004ea93f;004ea9e1-004ea9ed
 */

undefined4 FUN_004ea900(void)

{
  int iVar1;
  uint unaff_EBX;
  undefined *puStack00000004;
  undefined4 *puStack00000008;
  undefined4 uStack0000000c;
  
  if ((unaff_EBX & 2) == 0) {
    DAT_007a5f40 = 1;
    return 0;
  }
  uStack0000000c = 0;
  puStack00000008 = &DAT_007a5f38;
  puStack00000004 = &DAT_005cc3e8;
  iVar1 = (**(code **)(*DAT_007a5f3c + 0xc))();
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____failed_to_create_keyboa_0060d86c);
  }
  iVar1 = (**(code **)(*DAT_007a5f38 + 0x2c))(DAT_007a5f38,&DAT_00598b60);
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



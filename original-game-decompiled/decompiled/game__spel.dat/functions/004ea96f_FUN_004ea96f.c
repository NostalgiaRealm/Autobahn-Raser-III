
/* ==== FUN_004ea96f @ 004ea96f ==== 
 * signature: undefined4 __stdcall FUN_004ea96f(void)
 * body: 004ea96f-004ea9a1
 */

undefined4 FUN_004ea96f(void)

{
  int iVar1;
  int *piStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  
  uStack00000010 = 6;
  uStack0000000c = DAT_0079b654;
  piStack00000008 = DAT_007a5f38;
  iVar1 = (**(code **)(*DAT_007a5f38 + 0x34))();
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____failed_to_set_coop_leve_0060d7e4);
  }
  iVar1 = (**(code **)(*DAT_007a5f38 + 0x1c))();
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____failed_to_Acquire_the_k_0060d7ac);
  }
  DAT_007a5f44 = 1;
  DAT_007a5f40 = 1;
  return 0;
}



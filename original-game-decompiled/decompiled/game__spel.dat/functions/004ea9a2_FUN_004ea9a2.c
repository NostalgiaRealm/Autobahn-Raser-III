
/* ==== FUN_004ea9a2 @ 004ea9a2 ==== 
 * signature: undefined4 __stdcall FUN_004ea9a2(void)
 * body: 004ea9a2-004ea9cb
 */

undefined4 FUN_004ea9a2(void)

{
  int iVar1;
  undefined4 uStack00000004;
  char *pcStack00000008;
  int *piStack00000010;
  
  piStack00000010 = DAT_007a5f38;
  iVar1 = (**(code **)(*DAT_007a5f38 + 0x1c))();
  if (iVar1 != 0) {
    pcStack00000008 = (char *)0x4ea9ba;
    pcStack00000008 = FUN_004d9c50(iVar1);
    uStack00000004 = 0x32;
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____failed_to_Acquire_the_k_0060d7ac);
  }
  DAT_007a5f44 = 1;
  DAT_007a5f40 = 1;
  return 0;
}



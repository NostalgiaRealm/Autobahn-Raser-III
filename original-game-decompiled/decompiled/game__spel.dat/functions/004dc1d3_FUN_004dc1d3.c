
/* ==== FUN_004dc1d3 @ 004dc1d3 ==== 
 * signature: undefined4 __stdcall FUN_004dc1d3(void)
 * body: 004dc1d3-004dc209;004dc20d-004dc20f
 */

undefined4 FUN_004dc1d3(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_0079b644 + 0x4c))(DAT_0079b644);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_set_display_m_0060a5b8);
  }
  return 0;
}



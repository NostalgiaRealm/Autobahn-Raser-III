
/* ==== FUN_004edda0 @ 004edda0 ==== 
 * signature: undefined4 __stdcall FUN_004edda0(void)
 * body: 004edda0-004ede1b
 */

undefined4 FUN_004edda0(void)

{
  int iVar1;
  
  if (DAT_007a6108 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____handle_form__No_active_0060ee80);
  }
  DAT_0060e594 = 0xffffffff;
  DAT_0060e598 = 0xffffffff;
  DAT_007a6100 = DAT_007a6100 + 1;
  if (DAT_007a6100 == DAT_0060e590) {
    DAT_007a6100 = 0;
    FUN_004edb60();
  }
  FUN_004eca60();
  iVar1 = FUN_004e9430();
  if (iVar1 != 0) {
    DAT_0060e594 = 0xfffffffe;
  }
  iVar1 = FUN_004ecf10();
  if (iVar1 == 1) {
    FUN_004d99f0();
  }
  return DAT_0060e594;
}



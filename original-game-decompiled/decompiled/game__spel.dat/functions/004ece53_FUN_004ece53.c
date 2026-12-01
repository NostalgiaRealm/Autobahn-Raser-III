
/* ==== FUN_004ece53 @ 004ece53 ==== 
 * signature: undefined __stdcall FUN_004ece53(void)
 * body: 004ece53-004ece72
 */

void FUN_004ece53(void)

{
  int unaff_ESI;
  code *pcStack00000004;
  
  if (DAT_007a6108 == 0) {
                    /* WARNING: Subroutine does not return */
    pcStack00000004 = FUN_004ece73;
    FUN_004d95e0((byte *)s__s__d_____enable_control__No_act_0060e6c8);
  }
  EnableWindow(*(HWND *)(unaff_ESI + 0x18 + DAT_007a6108),1);
  return;
}



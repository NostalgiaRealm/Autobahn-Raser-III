
/* ==== FUN_0045249c @ 0045249c ==== 
 * signature: undefined4 __stdcall FUN_0045249c(void)
 * body: 0045249c-004524cb
 */

undefined4 FUN_0045249c(void)

{
  int unaff_ESI;
  int unaff_EDI;
  uint unaff_retaddr;
  
  FUN_00451010(unaff_EDI,unaff_retaddr);
  FUN_004507e0(100);
  DAT_005f1a88 = 0x33;
  *(undefined4 *)(unaff_ESI + 0x2c + DAT_00770c00) = 2;
  return 1;
}



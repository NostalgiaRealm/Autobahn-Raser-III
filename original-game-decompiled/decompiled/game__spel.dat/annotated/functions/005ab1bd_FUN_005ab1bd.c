
/* ==== FUN_005ab1bd @ 005ab1bd ==== 
 * signature: undefined4 __stdcall FUN_005ab1bd(void)
 * body: 005ab1bd-005ab1d6
 */

undefined4 FUN_005ab1bd(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



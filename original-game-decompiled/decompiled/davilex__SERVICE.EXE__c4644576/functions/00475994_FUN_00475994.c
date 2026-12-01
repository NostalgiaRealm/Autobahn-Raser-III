
/* ==== FUN_00475994 @ 00475994 ==== 
 * signature: undefined FUN_00475994(void)
 * body: 00475994-004759bd
 */

undefined4 FUN_00475994(void)

{
  int unaff_EBP;
  
  if (*(char *)(unaff_EBP + -2) == '\x04') {
    *(undefined4 *)(unaff_EBP + -8) = 0;
  }
  else {
    FUN_00403ebc("DaviDefaultBtnToWindows: Invalid default button");
  }
  return *(undefined4 *)(unaff_EBP + -8);
}



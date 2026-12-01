
/* ==== FUN_00475a36 @ 00475a36 ==== 
 * signature: undefined FUN_00475a36(void)
 * body: 00475a36-00475a68
 */

undefined4 FUN_00475a36(void)

{
  int unaff_EBP;
  
  if (*(char *)(unaff_EBP + -2) == '\x06') {
    *(undefined4 *)(unaff_EBP + -8) = 0;
  }
  else if (*(char *)(unaff_EBP + -2) == '\a') {
    *(undefined4 *)(unaff_EBP + -8) = 0x100;
  }
  else {
    FUN_00403ebc("DaviDefaultBtnToWindows: Invalid default button");
  }
  return *(undefined4 *)(unaff_EBP + -8);
}



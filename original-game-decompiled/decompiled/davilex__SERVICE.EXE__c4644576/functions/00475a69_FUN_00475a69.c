
/* ==== FUN_00475a69 @ 00475a69 ==== 
 * signature: undefined FUN_00475a69(void)
 * body: 00475a69-00475aa8
 */

undefined4 FUN_00475a69(void)

{
  char cVar1;
  int unaff_EBP;
  
  cVar1 = *(char *)(unaff_EBP + -2);
  if (cVar1 == '\x05') {
    *(undefined4 *)(unaff_EBP + -8) = 0x200;
  }
  else if (cVar1 == '\x06') {
    *(undefined4 *)(unaff_EBP + -8) = 0;
  }
  else if (cVar1 == '\a') {
    *(undefined4 *)(unaff_EBP + -8) = 0x100;
  }
  else {
    FUN_00403ebc("DaviDefaultBtnToWindows: Invalid default button");
  }
  return *(undefined4 *)(unaff_EBP + -8);
}



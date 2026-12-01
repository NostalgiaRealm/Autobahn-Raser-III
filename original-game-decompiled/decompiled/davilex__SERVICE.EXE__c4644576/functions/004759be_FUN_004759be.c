
/* ==== FUN_004759be @ 004759be ==== 
 * signature: undefined FUN_004759be(void)
 * body: 004759be-004759f9
 */

undefined4 FUN_004759be(void)

{
  int unaff_EBP;
  
  if (*(char *)(unaff_EBP + -2) == '\x04') {
    *(undefined4 *)(unaff_EBP + -8) = 0;
  }
  else if (*(char *)(unaff_EBP + -2) == '\x05') {
    *(undefined4 *)(unaff_EBP + -8) = 0x100;
  }
  else {
    FUN_00403ebc("DaviDefaultBtnToWindows: Invalid default button");
  }
  return *(undefined4 *)(unaff_EBP + -8);
}



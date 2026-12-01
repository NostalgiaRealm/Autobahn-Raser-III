
/* ==== FUN_00475948 @ 00475948 ==== 
 * signature: undefined FUN_00475948(void)
 * body: 00475948-00475993
 */

undefined4 FUN_00475948(void)

{
  char cVar1;
  int unaff_EBP;
  
  cVar1 = *(char *)(unaff_EBP + -2);
  if (cVar1 == '\x01') {
    *(undefined4 *)(unaff_EBP + -8) = 0;
  }
  else if (cVar1 == '\x02') {
    *(undefined4 *)(unaff_EBP + -8) = 0x100;
  }
  else if (cVar1 == '\x03') {
    *(undefined4 *)(unaff_EBP + -8) = 0x200;
  }
  else {
    FUN_00403ebc("DaviDefaultBtnToWindows: Invalid default button");
  }
  return *(undefined4 *)(unaff_EBP + -8);
}



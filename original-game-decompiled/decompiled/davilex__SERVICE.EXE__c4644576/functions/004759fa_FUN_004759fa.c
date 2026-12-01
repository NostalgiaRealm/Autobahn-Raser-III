
/* ==== FUN_004759fa @ 004759fa ==== 
 * signature: undefined FUN_004759fa(void)
 * body: 004759fa-00475a35
 */

undefined4 FUN_004759fa(void)

{
  int unaff_EBP;
  
  if (*(char *)(unaff_EBP + -2) == '\x02') {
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



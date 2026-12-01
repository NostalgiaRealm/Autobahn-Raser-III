
/* ==== TClipboardFormats.Destroy @ 0041e760 ==== 
 * signature: undefined TClipboardFormats.Destroy(void)
 * body: 0041e760-0041e788
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TClipboardFormats_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00403220((int *)piVar1[1]);
  FUN_00403220((int *)piVar1[2]);
  if ('\0' < extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}




/* ==== TFont.Destroy @ 0041bbc4 ==== 
 * signature: undefined TFont.Destroy(void)
 * body: 0041bbc4-0041bbe9
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFont_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_0041b280(DAT_0052569c,(undefined4 *)piVar1[4]);
  if ('\0' < extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}



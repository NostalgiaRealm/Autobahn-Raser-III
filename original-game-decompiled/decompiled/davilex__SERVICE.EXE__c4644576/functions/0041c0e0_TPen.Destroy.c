
/* ==== TPen.Destroy @ 0041c0e0 ==== 
 * signature: undefined TPen.Destroy(void)
 * body: 0041c0e0-0041c105
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TPen_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_0041b280(DAT_005256a0,(undefined4 *)piVar1[4]);
  if ('\0' < extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}



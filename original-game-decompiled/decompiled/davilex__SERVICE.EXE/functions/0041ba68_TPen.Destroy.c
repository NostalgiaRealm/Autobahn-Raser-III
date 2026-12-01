
/* ==== TPen.Destroy @ 0041ba68 ==== 
 * signature: undefined TPen.Destroy(void)
 * body: 0041ba68-0041ba8d
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TPen_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_0041ac14(DAT_0050b684,(undefined4 *)piVar1[3]);
  if ('\0' < extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}



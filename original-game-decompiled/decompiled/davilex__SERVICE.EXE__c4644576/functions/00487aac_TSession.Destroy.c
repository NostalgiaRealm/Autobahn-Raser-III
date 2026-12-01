
/* ==== TSession.Destroy @ 00487aac ==== 
 * signature: undefined TSession.Destroy(void)
 * body: 00487aac-00487af8
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TSession_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  TSession_set_Active((int)piVar1,'\0');
  FUN_00412994(*(int *)(DAT_005259ac + 4),(int)piVar1);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  FUN_004031bc((int *)piVar1[10]);
  FUN_004031bc((int *)piVar1[0xb]);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}



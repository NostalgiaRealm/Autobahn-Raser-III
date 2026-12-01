
/* ==== TSession.Destroy @ 0047f550 ==== 
 * signature: undefined TSession.Destroy(void)
 * body: 0047f550-0047f59c
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TSession_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  TSession_set_Active((int)piVar1,'\0');
  FUN_00412398(*(int *)(DAT_0050b9bc + 4),(int)piVar1);
  FUN_00403220((int *)piVar1[10]);
  FUN_00403220((int *)piVar1[0xb]);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}



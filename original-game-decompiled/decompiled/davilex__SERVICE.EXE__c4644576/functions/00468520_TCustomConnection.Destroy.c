
/* ==== TCustomConnection.Destroy @ 00468520 ==== 
 * signature: undefined __register TCustomConnection.Destroy(int * param_1, char param_2)
 * body: 00468520-00468565
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomConnection_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  (**(code **)(*piVar1 + 0x48))(piVar1,0);
  FUN_0040e568(piVar1 + 0xb);
  FUN_0040e568(piVar1 + 9);
  FUN_0040e568(piVar1 + 10);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}



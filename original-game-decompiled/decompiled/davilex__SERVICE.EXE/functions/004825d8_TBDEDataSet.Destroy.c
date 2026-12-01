
/* ==== TBDEDataSet.Destroy @ 004825d8 ==== 
 * signature: undefined TBDEDataSet.Destroy(void)
 * body: 004825d8-0048261c
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TBDEDataSet_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  TDataSet_Destroy(piVar1,extraout_DL & 0xfc);
  if (piVar1[0x7a] != 0) {
    FUN_0040281c(piVar1[0x7a]);
    piVar1[0x7a] = 0;
  }
  FUN_00485634((int)piVar1,0);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}



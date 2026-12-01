
/* ==== TDataSet.Destroy @ 00471714 ==== 
 * signature: undefined __register TDataSet.Destroy(int * param_1, char param_2)
 * body: 00471714-004717c2
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDataSet_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004193e0((int)piVar1);
  FUN_00471d64(piVar1);
  (**(code **)(*piVar1 + 0x188))(piVar1,0);
  FUN_004031bc((int *)piVar1[0x18]);
  if (piVar1[0xe] != 0) {
    while (0 < (int)((undefined4 *)piVar1[0xe])[2]) {
      iVar2 = FUN_004126a8((undefined4 *)piVar1[0xe]);
      FUN_00472f74(piVar1,iVar2);
    }
  }
  FUN_004031bc((int *)piVar1[0xe]);
  FUN_004031bc((int *)piVar1[9]);
  FUN_004031bc((int *)piVar1[10]);
  piVar1[10] = 0;
  FUN_004031bc((int *)piVar1[0xd]);
  FUN_004031bc((int *)piVar1[0xc]);
  FUN_004031bc((int *)piVar1[0xb]);
  FUN_004031bc((int *)piVar1[0x1d]);
  FUN_004031bc((int *)piVar1[0x1f]);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}



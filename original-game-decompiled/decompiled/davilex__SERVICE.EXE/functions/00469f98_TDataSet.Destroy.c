
/* ==== TDataSet.Destroy @ 00469f98 ==== 
 * signature: undefined __register TDataSet.Destroy(int * param_1, char param_2)
 * body: 00469f98-0046a046
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDataSet_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00418da0((int)piVar1);
  FUN_0046a5c4(piVar1);
  (**(code **)(*piVar1 + 0x130))(piVar1,0);
  FUN_00403220((int *)piVar1[0x18]);
  if (piVar1[0xe] != 0) {
    while (0 < ((int *)piVar1[0xe])[2]) {
      iVar2 = FUN_00412034((int *)piVar1[0xe]);
      FUN_0046b1e8(piVar1,iVar2);
    }
  }
  FUN_00403220((int *)piVar1[0xe]);
  FUN_00403220((int *)piVar1[9]);
  FUN_00403220((int *)piVar1[10]);
  piVar1[10] = 0;
  FUN_00403220((int *)piVar1[0xd]);
  FUN_00403220((int *)piVar1[0xc]);
  FUN_00403220((int *)piVar1[0xb]);
  FUN_00403220((int *)piVar1[0x1d]);
  FUN_00403220((int *)piVar1[0x1f]);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}



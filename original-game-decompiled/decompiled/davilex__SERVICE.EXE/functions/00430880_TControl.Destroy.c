
/* ==== TControl.Destroy @ 00430880 ==== 
 * signature: undefined __register TControl.Destroy(int * param_1, char param_2)
 * body: 00430880-0043092c
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TControl_Destroy(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  byte extraout_DL;
  undefined4 auStack_18 [4];
  
  piVar2 = FUN_004035c0(param_1,param_2);
  FUN_0044cc90(*(int *)PTR_DAT_0050a880,(int)piVar2);
  (**(code **)(*piVar2 + 100))(piVar2,0);
  iVar1 = piVar2[0x23];
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x20) & 8) == 0)) {
    FUN_0043250c(iVar1,0xb039,0,piVar2);
    FUN_00430ecc((int)piVar2,auStack_18);
    FUN_004033fc(piVar2,0xffffffff,auStack_18);
    piVar2[0x23] = 0;
  }
  FUN_00403220((int *)piVar2[0x17]);
  piVar2[0x17] = 0;
  FUN_00403220((int *)piVar2[0x1a]);
  FUN_00403220((int *)piVar2[0x16]);
  FUN_00409dd4(piVar2[0x15]);
  TComponent_Destroy(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar2);
  }
  return;
}



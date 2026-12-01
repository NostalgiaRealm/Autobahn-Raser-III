
/* ==== TScreen.Destroy @ 0044baec ==== 
 * signature: undefined TScreen.Destroy(void)
 * body: 0044baec-0044bb80
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TScreen_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  byte extraout_DL;
  int iVar3;
  int iVar4;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00403220((int *)piVar1[0x1d]);
  FUN_00403220((int *)piVar1[0x12]);
  FUN_00403220((int *)piVar1[0x11]);
  FUN_00403220((int *)piVar1[0x10]);
  FUN_00403220((int *)piVar1[9]);
  FUN_00403220((int *)piVar1[10]);
  FUN_00403220((int *)piVar1[0x1c]);
  if ((piVar1[0x13] != 0) && (iVar3 = *(int *)(piVar1[0x13] + 8), -1 < iVar3 + -1)) {
    iVar4 = 0;
    do {
      piVar2 = (int *)FUN_00411edc((int *)piVar1[0x13],iVar4);
      FUN_00403220(piVar2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_00403220((int *)piVar1[0x13]);
  FUN_0044bd58((int)piVar1);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}



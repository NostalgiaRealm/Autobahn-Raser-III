
/* ==== EDBEngineError.Destroy @ 0047f1d8 ==== 
 * signature: undefined EDBEngineError.Destroy(void)
 * body: 0047f1d8-0047f22b
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void EDBEngineError_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  byte extraout_DL;
  int iVar3;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if (piVar1[3] != 0) {
    iVar3 = *(int *)(piVar1[3] + 8) + -1;
    if (-1 < iVar3) {
      do {
        piVar2 = (int *)FUN_00411edc((int *)piVar1[3],iVar3);
        FUN_00403220(piVar2);
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    FUN_00403220((int *)piVar1[3]);
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}



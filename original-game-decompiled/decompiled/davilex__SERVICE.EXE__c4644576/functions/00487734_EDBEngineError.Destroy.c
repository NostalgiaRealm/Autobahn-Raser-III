
/* ==== EDBEngineError.Destroy @ 00487734 ==== 
 * signature: undefined EDBEngineError.Destroy(void)
 * body: 00487734-00487787
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void EDBEngineError_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  byte extraout_DL;
  int iVar3;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if (piVar1[3] != 0) {
    iVar3 = *(int *)(piVar1[3] + 8) + -1;
    if (-1 < iVar3) {
      do {
        piVar2 = (int *)FUN_004125c0((undefined4 *)piVar1[3],iVar3);
        FUN_004031bc(piVar2);
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    FUN_004031bc((int *)piVar1[3]);
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}



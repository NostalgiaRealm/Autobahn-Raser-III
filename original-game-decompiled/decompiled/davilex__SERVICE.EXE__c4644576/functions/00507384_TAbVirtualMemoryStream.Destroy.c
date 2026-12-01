
/* ==== TAbVirtualMemoryStream.Destroy @ 00507384 ==== 
 * signature: undefined TAbVirtualMemoryStream.Destroy(void)
 * body: 00507384-005073e7
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbVirtualMemoryStream_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  byte extraout_DL;
  int iVar3;
  int iVar4;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_005078cc((int)piVar1);
  if (piVar1[5] != 0) {
    iVar3 = *(int *)(piVar1[5] + 8);
    if (-1 < iVar3 + -1) {
      iVar4 = 0;
      do {
        iVar2 = FUN_004125c0((undefined4 *)piVar1[5],iVar4);
        FUN_004027f4(iVar2);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    (**(code **)(*(int *)piVar1[5] + -4))((int *)piVar1[5],1);
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}



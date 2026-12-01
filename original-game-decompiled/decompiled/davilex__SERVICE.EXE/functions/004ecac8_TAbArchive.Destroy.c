
/* ==== TAbArchive.Destroy @ 004ecac8 ==== 
 * signature: undefined TAbArchive.Destroy(void)
 * body: 004ecac8-004ecb58
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbArchive_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  byte extraout_DL;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar5;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if (piVar1[6] != 0) {
    iVar2 = FUN_004ed128((int)piVar1);
    uVar4 = extraout_ECX;
    uVar5 = extraout_EDX;
    if (0 < iVar2) {
      iVar2 = FUN_004ed128((int)piVar1);
      iVar2 = iVar2 + -1;
      uVar4 = extraout_ECX_00;
      uVar5 = extraout_EDX_00;
      if (-1 < iVar2) {
        do {
          piVar3 = (int *)FUN_004ec958(piVar1[6],iVar2);
          FUN_00403220(piVar3);
          iVar2 = iVar2 + -1;
          uVar4 = extraout_ECX_01;
          uVar5 = extraout_EDX_01;
        } while (iVar2 != -1);
      }
    }
    FUN_004ec7e4(piVar1[6],uVar5,uVar4);
    FUN_00403220((int *)piVar1[6]);
    piVar1[6] = 0;
  }
  FUN_00403220((int *)piVar1[0x1b]);
  piVar1[0x1b] = 0;
  if ((char)piVar1[0x1a] != '\0') {
    FUN_00403220((int *)piVar1[0x1d]);
    piVar1[0x1d] = 0;
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}



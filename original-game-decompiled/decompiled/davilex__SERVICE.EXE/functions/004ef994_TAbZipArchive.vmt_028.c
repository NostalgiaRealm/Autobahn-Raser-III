
/* ==== TAbZipArchive.vmt_028 @ 004ef994 ==== 
 * signature: undefined TAbZipArchive.vmt_028(void)
 * body: 004ef994-004efa95
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipArchive_vmt_028(int param_1,char *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int iStack_10;
  int *piStack_c;
  char *pcStack_8;
  
  iStack_10 = 0;
  pcStack_20 = (code *)0x4ef9b2;
  piStack_c = param_3;
  pcStack_8 = param_2;
  FUN_00404260((int)param_2);
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  if (*(char *)(param_1 + 0x14) != '\0') {
    pcStack_20 = (code *)&stack0xfffffffc;
    FUN_004eb954(pcStack_8,&iStack_10);
    FUN_00403ec8((int *)&pcStack_8,iStack_10);
  }
  *(byte *)(param_1 + 0x71) = *(byte *)(param_1 + 0x71) | 1;
  if ((*(byte *)(param_1 + 0x71) & 1) != 0) {
    FUN_004ebee4((int *)&pcStack_8);
  }
  if (*pcStack_8 == '\\') {
    FUN_004042f0((int *)&pcStack_8,1,1);
  }
  if ((*(byte *)(param_1 + 0x71) & 2) != 0) {
    FUN_0040988c(pcStack_8,&iStack_10);
    FUN_00403ec8((int *)&pcStack_8,iStack_10);
  }
  if ((*(byte *)(param_1 + 0x71) & 4) != 0) {
    FUN_004ebeb0((int *)&pcStack_8);
  }
  uVar1 = FUN_004040ac((int)pcStack_8);
  if (0 < (short)uVar1) {
    sVar3 = 1;
    do {
      if (pcStack_8[sVar3 + -1] == '\\') {
        iVar2 = FUN_0040427c((int *)&pcStack_8);
        *(undefined1 *)(iVar2 + -1 + (int)sVar3) = 0x2f;
      }
      sVar3 = sVar3 + 1;
      uVar4 = (short)uVar1 - 1;
      uVar1 = (uint)uVar4;
    } while (uVar4 != 0);
  }
  FUN_00403ec8(piStack_c,(int)pcStack_8);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004efa9d;
  pcStack_24 = (code *)0x4efa8d;
  FUN_00403e30(&iStack_10);
  pcStack_24 = (code *)0x4efa95;
  FUN_00403e30((int *)&pcStack_8);
  return;
}



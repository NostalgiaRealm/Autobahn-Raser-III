
/* ==== TAbZipArchive.vmt_038 @ 00509ad8 ==== 
 * signature: undefined TAbZipArchive.vmt_038(void)
 * body: 00509ad8-00509c21
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipArchive_vmt_038(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  ushort uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  char *pcStack_8;
  
  iStack_14 = 0;
  iStack_10 = 0;
  puStack_24 = (undefined1 *)0x509af9;
  piStack_c = param_3;
  pcStack_8 = param_2;
  FUN_00404328((int)param_2);
  puStack_28 = &UNK_00509c22;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  if (*(char *)(param_1 + 0x14) != '\0') {
    puStack_24 = &stack0xfffffffc;
    if (*(int *)(param_1 + 0xc) != 0) {
      puStack_24 = &stack0xfffffffc;
      iVar1 = FUN_00404460(":",pcStack_8);
      if (iVar1 != 2) {
        iVar1 = FUN_00404460("\\",pcStack_8);
        if (iVar1 != 1) {
          FUN_00404234((int *)&pcStack_8,3);
        }
      }
    }
    FUN_00503cf0(pcStack_8,&iStack_10);
    FUN_00403f70((int *)&pcStack_8,iStack_10);
  }
  *(byte *)(param_1 + 0x3e) = *(byte *)(param_1 + 0x3e) | 1;
  if ((*(byte *)(param_1 + 0x3e) & 1) != 0) {
    FUN_005044e8((int *)&pcStack_8);
  }
  if (*pcStack_8 == '\\') {
    FUN_004043bc((int *)&pcStack_8,1,1);
  }
  if ((*(byte *)(param_1 + 0x3e) & 2) != 0) {
    FUN_00409c7c(pcStack_8,&iStack_14);
    FUN_00403f70((int *)&pcStack_8,iStack_14);
  }
  if ((*(byte *)(param_1 + 0x3e) & 4) != 0) {
    FUN_005044b4((int *)&pcStack_8);
  }
  uVar2 = FUN_00404174((int)pcStack_8);
  if (0 < (short)uVar2) {
    sVar3 = 1;
    do {
      if (pcStack_8[sVar3 + -1] == '\\') {
        iVar1 = FUN_00404344((int *)&pcStack_8);
        *(undefined1 *)(iVar1 + -1 + (int)sVar3) = 0x2f;
      }
      sVar3 = sVar3 + 1;
      uVar4 = (short)uVar2 - 1;
      uVar2 = (uint)uVar4;
    } while (uVar4 != 0);
  }
  FUN_00403f2c(piStack_c,(undefined4 *)pcStack_8);
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &UNK_00509c29;
  puStack_28 = (undefined *)0x509c19;
  FUN_00403efc(&iStack_14,2);
  puStack_28 = (undefined *)0x509c21;
  FUN_00403ed8((int *)&pcStack_8);
  return;
}



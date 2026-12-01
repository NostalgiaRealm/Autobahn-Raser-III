
/* ==== TAbArchive.vmt_038 @ 00505974 ==== 
 * signature: undefined TAbArchive.vmt_038(void)
 * body: 00505974-00505a6e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchive_vmt_038(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int iStack_10;
  int iStack_c;
  char *pcStack_8;
  
  iStack_c = 0;
  iStack_10 = 0;
  pcStack_1c = (code *)0x50598e;
  pcStack_8 = param_2;
  FUN_00404328((int)param_2);
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  if (*(char *)(param_1 + 0x14) != '\0') {
    pcStack_1c = (code *)&stack0xfffffffc;
    if (*(int *)(param_1 + 0xc) != 0) {
      pcStack_1c = (code *)&stack0xfffffffc;
      iVar1 = FUN_00404460(":",pcStack_8);
      if (iVar1 != 2) {
        iVar1 = FUN_00404460("\\",pcStack_8);
        if (iVar1 != 1) {
          FUN_00404234((int *)&pcStack_8,3);
        }
      }
    }
    FUN_00503cf0(pcStack_8,&iStack_c);
    FUN_00403f70((int *)&pcStack_8,iStack_c);
  }
  if ((*(byte *)(param_1 + 0x3e) & 1) != 0) {
    FUN_005044e8((int *)&pcStack_8);
  }
  if (*pcStack_8 == '\\') {
    FUN_004043bc((int *)&pcStack_8,1,1);
  }
  if ((*(byte *)(param_1 + 0x3e) & 2) != 0) {
    FUN_00409c7c(pcStack_8,&iStack_10);
    FUN_00403f70((int *)&pcStack_8,iStack_10);
  }
  if ((*(byte *)(param_1 + 0x3e) & 4) != 0) {
    FUN_005044b4((int *)&pcStack_8);
  }
  FUN_00403f2c(param_3,(undefined4 *)pcStack_8);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00505a76;
  pcStack_20 = (code *)0x505a6e;
  FUN_00403efc(&iStack_10,3);
  return;
}



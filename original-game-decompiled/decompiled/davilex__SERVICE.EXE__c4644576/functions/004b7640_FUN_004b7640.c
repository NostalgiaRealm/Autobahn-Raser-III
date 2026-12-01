
/* ==== FUN_004b7640 @ 004b7640 ==== 
 * signature: undefined FUN_004b7640(void)
 * body: 004b7640-004b7727
 */

void FUN_004b7640(int *param_1)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  char *pcStack_194;
  undefined *puStack_190;
  undefined1 *puStack_18c;
  byte abStack_188 [256];
  int iStack_88;
  int iStack_84;
  undefined1 auStack_80 [8];
  uint uStack_78;
  undefined1 uStack_9;
  int *piStack_8;
  
  puStack_18c = &stack0xfffffffc;
  iStack_84 = 0;
  iStack_88 = 0;
  puStack_190 = &UNK_004b7728;
  pcStack_194 = (char *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_194;
  piStack_8 = param_1;
  if (*(char *)(param_1[1] + 0x2ee) == '\0') {
    FUN_004b689c(param_1,auStack_80);
    uVar1 = (uStack_78 & 0x30000) >> 0x10;
    if (uVar1 == 0) {
      uStack_9 = 0;
    }
    else if (uVar1 == 1) {
      uStack_9 = 1;
    }
    else if (uVar1 == 2) {
      uStack_9 = 2;
    }
    else {
      FUN_00403108(*piStack_8,abStack_188);
      FUN_004040fc(&iStack_88,abStack_188);
      pcStack_194 = " Unhandled case-part";
      FUN_00404234(&iStack_84,4);
      FUN_00403ebc(iStack_84);
      uStack_9 = 0;
    }
  }
  else {
    uStack_9 = 0;
  }
  *in_FS_OFFSET = pcStack_194;
  puStack_18c = &UNK_004b772f;
  puStack_190 = (undefined *)0x4b7727;
  FUN_00403efc(&iStack_88,2);
  return;
}



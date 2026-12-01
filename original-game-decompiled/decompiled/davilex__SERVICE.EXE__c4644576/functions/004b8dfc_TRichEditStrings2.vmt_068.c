
/* ==== TRichEditStrings2.vmt_068 @ 004b8dfc ==== 
 * signature: undefined TRichEditStrings2.vmt_068(void)
 * body: 004b8dfc-004b8e85;004b8e9a-004b8f9c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings2_vmt_068(int *param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_168;
  code *pcStack_164;
  code *pcStack_160;
  char *pcStack_15c;
  undefined *puStack_158;
  char *pcStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  code *pcStack_148;
  undefined1 *puStack_144;
  undefined4 uStack_140;
  code *pcStack_13c;
  undefined1 *puStack_138;
  byte abStack_134 [256];
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  
  puStack_138 = &stack0xfffffffc;
  iStack_30 = 0;
  iStack_34 = 0;
  pcStack_13c = thunk_FUN_0040391c;
  uStack_140 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_140;
  puStack_144 = (undefined1 *)0x4b8e34;
  uStack_c = param_2;
  piStack_8 = param_1;
  uStack_2c = FUN_0040318c(*(int **)(param_1[3] + 0x244),'\x01',0);
  uStack_28 = uStack_c;
  iStack_24 = piStack_8[3];
  pcStack_148 = thunk_FUN_0040391c;
  uStack_14c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14c;
  puStack_20 = &uStack_2c;
  pcStack_18 = FUN_004b89e4;
  uStack_1c = 0;
  uStack_14 = uStack_2c;
  switch(*(undefined1 *)(piStack_8[3] + 0x2c6)) {
  case 0:
    uStack_10 = 1;
    puStack_144 = &stack0xfffffffc;
    break;
  case 1:
    uStack_10 = 2;
    puStack_144 = &stack0xfffffffc;
    break;
  case 2:
    uStack_10 = 3;
    puStack_144 = &stack0xfffffffc;
    break;
  case 3:
    uStack_10 = 4;
    puStack_144 = &stack0xfffffffc;
    break;
  case 4:
    uStack_10 = 0x11;
    puStack_144 = &stack0xfffffffc;
    break;
  default:
    iStack_150 = 0x4b8ed7;
    puStack_144 = &stack0xfffffffc;
    FUN_00403108(*piStack_8,abStack_134);
    iStack_150 = 0x4b8ee5;
    FUN_004040fc(&iStack_34,abStack_134);
    iStack_150 = iStack_34;
    pcStack_154 = ".SaveToStream";
    puStack_158 = &DAT_004b9024;
    pcStack_15c = " Unhandled case-part";
    pcStack_160 = (code *)0x4b8f04;
    FUN_00404234(&iStack_30,4);
    pcStack_160 = (code *)0x4b8f16;
    FUN_00403ebc(iStack_30);
    uStack_10 = 1;
  }
  if (*(char *)(piStack_8[3] + 0x2d8) != '\0') {
    uStack_10 = uStack_10 | 0x8000;
  }
  if (*(char *)(piStack_8[3] + 0x2c4) != '\0') {
    uStack_10 = uStack_10 | 0x4000;
  }
  pcStack_160 = (code *)0x4b8f54;
  FUN_004bac60(piStack_8[3]);
  pcStack_164 = thunk_FUN_0040391c;
  uStack_168 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_168;
  pcStack_160 = (code *)&stack0xfffffffc;
  FUN_00438690((int *)piStack_8[3]);
  FUN_00433580(piStack_8[3],0x44a,uStack_10,&puStack_20);
  *in_FS_OFFSET = uStack_168;
  pcStack_160 = FUN_004b8fa4;
  pcStack_164 = (code *)0x4b8f9c;
  FUN_004babdc(piStack_8[3]);
  return;
}



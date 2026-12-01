
/* ==== TRichEditStrings2.vmt_05c @ 004b8b50 ==== 
 * signature: undefined TRichEditStrings2.vmt_05c(void)
 * body: 004b8b50-004b8d40
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings2_vmt_05c(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  char *pcStack_160;
  undefined4 uStack_150;
  code *pcStack_14c;
  undefined1 *puStack_148;
  undefined4 uStack_144;
  code *pcStack_140;
  undefined1 *puStack_13c;
  byte abStack_138 [256];
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  int iStack_28;
  int **ppiStack_24;
  int iStack_20;
  code *pcStack_1c;
  int *piStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_13c = &stack0xfffffffc;
  iStack_34 = 0;
  iStack_38 = 0;
  pcStack_140 = thunk_FUN_0040391c;
  uStack_144 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_144;
  puStack_148 = (undefined1 *)0x4b8b8e;
  piStack_2c = param_2;
  piStack_c = param_2;
  piStack_8 = param_1;
  piStack_30 = (int *)FUN_0040318c(*(int **)(param_1[3] + 0x244),'\x01',0);
  iStack_28 = piStack_8[3];
  pcStack_14c = thunk_FUN_0040391c;
  uStack_150 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_150;
  ppiStack_24 = &piStack_30;
  pcStack_1c = FUN_004b8a9c;
  iStack_20 = 0;
  puStack_148 = &stack0xfffffffc;
  piStack_18 = piStack_30;
  uStack_10 = FUN_004148dc(piStack_c);
  cVar1 = *(char *)(piStack_8[3] + 0x2c5);
  if (cVar1 == '\0') {
    uStack_14 = 1;
  }
  else if (cVar1 == '\x01') {
    uStack_14 = 2;
  }
  else if (cVar1 == '\x02') {
    uStack_14 = 0x11;
  }
  else {
    FUN_00403108(*piStack_8,abStack_138);
    FUN_004040fc(&iStack_38,abStack_138);
    pcStack_160 = " Unhandled case-part";
    FUN_00404234(&iStack_34,4);
    FUN_00403ebc(iStack_34);
    uStack_14 = FUN_004050d0((VARIANTARG *)PTR_DAT_00524270);
  }
  if (*(char *)(piStack_8[3] + 0x2d8) != '\0') {
    uStack_14 = uStack_14 | 0x8000;
  }
  if (*(char *)(piStack_8[3] + 0x2c4) != '\0') {
    uStack_14 = uStack_14 | 0x4000;
  }
  FUN_00438690((int *)piStack_8[3]);
  FUN_00433580(piStack_8[3],0x449,uStack_14,&ppiStack_24);
  if (((uStack_14 & 2) == 2) && (iStack_20 != 0)) {
    FUN_004148ec(piStack_c,uStack_10);
    uStack_14 = 1;
    if (*(char *)(piStack_8[3] + 0x2d8) != '\0') {
      uStack_14 = 0x8001;
    }
    if (*(char *)(piStack_8[3] + 0x2c4) != '\0') {
      uStack_14 = uStack_14 | 0x4000;
    }
    FUN_00433580(piStack_8[3],0x449,uStack_14,&ppiStack_24);
    if (iStack_20 != 0) {
      piVar2 = FUN_0040cdec((int *)&DAT_004108dc,'\x01',(undefined4 *)"Failed to Load Stream");
      FUN_00403954(piVar2);
    }
  }
  *in_FS_OFFSET = pcStack_160;
  FUN_004031bc(piStack_18);
  return;
}



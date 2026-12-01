
/* ==== TAbZipArchive.vmt_03c @ 004ef7e8 ==== 
 * signature: undefined TAbZipArchive.vmt_03c(void)
 * body: 004ef7e8-004ef8ee
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipArchive_vmt_03c(int param_1,uint param_2,undefined1 *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  undefined **ppuVar2;
  code *pcStack_17c;
  code *pcStack_178;
  undefined1 *puStack_174;
  uint uStack_168;
  undefined1 uStack_164;
  byte *pbStack_160;
  CHAR aCStack_159 [81];
  CHAR aCStack_108 [256];
  undefined *puStack_8;
  
  puStack_174 = &stack0xfffffffc;
  pbStack_160 = (byte *)0x0;
  puStack_8 = (undefined *)0x0;
  pcStack_178 = thunk_FUN_004038d4;
  pcStack_17c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_17c;
  *param_3 = 0;
  if (*(short *)(param_1 + 0xb2) == 0) {
    FUN_0046cbd4(*(int *)PTR_DAT_0050a954,0xe,aCStack_108,0xff);
    ppuVar2 = &puStack_8;
    FUN_00409d74(aCStack_108,(int *)&pbStack_160);
    uStack_168 = param_2 & 0xff;
    uStack_164 = 0;
    FUN_0040a2bc(pbStack_160,&uStack_168,0,(int *)ppuVar2);
    uVar1 = 0x50;
    FUN_0046cbd4(*(int *)PTR_DAT_0050a954,0xb,aCStack_159,0x50);
    FUN_00409c18(aCStack_108,puStack_8,0xff);
    MessageBoxA((HWND)0x0,aCStack_108,aCStack_159,0x2000);
  }
  else {
    uVar1 = 0x4ef82e;
    puStack_174 = &stack0xfffffffc;
    (**(code **)(param_1 + 0xb0))(*(undefined4 *)(param_1 + 0xb4),param_1,param_2,param_3);
  }
  *in_FS_OFFSET = uVar1;
  pcStack_17c = FUN_004ef8f6;
  FUN_00403e30((int *)&pbStack_160);
  FUN_00403e30((int *)&puStack_8);
  return;
}



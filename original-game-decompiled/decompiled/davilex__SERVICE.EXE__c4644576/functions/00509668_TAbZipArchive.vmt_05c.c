
/* ==== TAbZipArchive.vmt_05c @ 00509668 ==== 
 * signature: undefined TAbZipArchive.vmt_05c(void)
 * body: 00509668-00509778
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipArchive_vmt_05c(int param_1,byte param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined *puStack_17c;
  undefined *puStack_178;
  undefined1 *puStack_174;
  uint uStack_16c;
  undefined1 uStack_168;
  int iStack_164;
  CHAR aCStack_15d [81];
  CHAR aCStack_10c [256];
  undefined *puStack_c;
  byte bStack_5;
  
  puStack_174 = &stack0xfffffffc;
  iStack_164 = 0;
  puStack_c = (undefined *)0x0;
  puStack_178 = &UNK_00509779;
  puStack_17c = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_17c;
  *param_3 = 0;
  bStack_5 = param_2;
  if (*(short *)(param_1 + 0xf2) == 0) {
    FUN_00501cc8(*(int *)PTR_DAT_005245e4,0xe,aCStack_10c,0xff);
    ppuVar3 = &puStack_c;
    FUN_0040a258(aCStack_10c,&iStack_164);
    uStack_16c = (uint)bStack_5;
    uStack_168 = 0;
    FUN_0040a7a0(iStack_164,&uStack_16c,0,ppuVar3);
    uVar2 = 0x50;
    FUN_00501cc8(*(int *)PTR_DAT_005245e4,0xb,aCStack_15d,0x50);
    FUN_0040a0fc(aCStack_10c,puStack_c,0xff);
    iVar1 = MessageBoxA((HWND)0x0,aCStack_10c,aCStack_15d,0x2001);
    *param_3 = iVar1 == 2;
  }
  else {
    uVar2 = 0x5096b1;
    puStack_174 = &stack0xfffffffc;
    (**(code **)(param_1 + 0xf0))(*(undefined4 *)(param_1 + 0xf4),param_1,param_2,param_3);
  }
  *in_FS_OFFSET = uVar2;
  puStack_17c = &UNK_00509780;
  FUN_00403ed8(&iStack_164);
  FUN_00403ed8((int *)&puStack_c);
  return;
}



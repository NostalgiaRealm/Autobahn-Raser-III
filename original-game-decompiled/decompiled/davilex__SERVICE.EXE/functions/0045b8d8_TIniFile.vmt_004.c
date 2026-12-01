
/* ==== TIniFile.vmt_004 @ 0045b8d8 ==== 
 * signature: undefined TIniFile.vmt_004(void)
 * body: 0045b8d8-0045b96b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIniFile_vmt_004(int param_1,undefined *param_2,undefined *param_3,undefined *param_4)

{
  LPCSTR lpFileName;
  LPCSTR lpString;
  LPCSTR lpKeyName;
  LPCSTR lpAppName;
  BOOL BVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar3;
  code *pcStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  byte *pbStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  puStack_20 = &stack0xfffffffc;
  pbStack_10 = (byte *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  pcStack_28 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_28;
  lpFileName = FUN_00404270(*(undefined **)(param_1 + 4));
  lpString = FUN_00404270(param_4);
  lpKeyName = FUN_00404270(param_3);
  lpAppName = FUN_00404270(param_2);
  BVar1 = WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  if (BVar1 == 0) {
    uStack_c = *(undefined4 *)(param_1 + 4);
    uStack_8 = 0xb;
    puVar3 = &uStack_c;
    lpString = (LPCSTR)0x0;
    FUN_00406310((undefined4 *)PTR_PTR_0050a930,(int *)&pbStack_10);
    uVar2 = FUN_0040c95c((int)&DAT_0040833c,'\x01',pbStack_10,lpString,puVar3);
    FUN_0040390c(uVar2);
  }
  *in_FS_OFFSET = lpString;
  pcStack_28 = FUN_0045b973;
  FUN_00403e30((int *)&pbStack_10);
  return;
}



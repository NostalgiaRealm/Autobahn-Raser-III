
/* ==== TIniFile.vmt_044 @ 0040e8e4 ==== 
 * signature: undefined __register TIniFile.vmt_044(int param_1, undefined * param_2)
 * body: 0040e8e4-0040e967
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIniFile_vmt_044(int param_1,undefined *param_2)

{
  LPCSTR lpFileName;
  LPCSTR lpAppName;
  BOOL BVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  LPCSTR lpKeyName;
  LPCSTR lpString;
  undefined4 *puVar3;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte *local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_20 = thunk_FUN_00402e18;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  lpFileName = FUN_00403774(*(undefined **)(param_1 + 4));
  lpString = (LPCSTR)0x0;
  lpKeyName = (LPCSTR)0x0;
  lpAppName = FUN_00403774(param_2);
  BVar1 = WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  if (BVar1 == 0) {
    local_c = *(undefined4 *)(param_1 + 4);
    local_8 = 0xb;
    puVar3 = &local_c;
    lpString = (LPCSTR)0x0;
    FUN_00404738((undefined4 *)PTR_PTR_00410444,(int *)&local_10);
    uVar2 = FUN_00408f48((int)&DAT_00405968,'\x01',local_10,lpString,puVar3);
    FUN_00402e50(uVar2);
  }
  *in_FS_OFFSET = lpString;
  pcStack_24 = FUN_0040e96f;
  FUN_00403358((int *)&local_10);
  return;
}



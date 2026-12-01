
/* ==== TIniFile.vmt_03c @ 0045b97c ==== 
 * signature: undefined __register TIniFile.vmt_03c(int param_1, int * param_2)
 * body: 0045b97c-0045ba33
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIniFile_vmt_03c(int param_1,int *param_2)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_10;
  LPSTR local_c;
  int *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_10 = 0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_24 = (undefined1 *)0x45b9a5;
  local_8 = param_2;
  local_c = (LPSTR)FUN_00402804(0x4000);
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_30 = (code *)0x45b9be;
  puStack_24 = &stack0xfffffffc;
  FUN_00413178(local_8);
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0x40))();
  lpFileName = FUN_00404270(*(undefined **)(param_1 + 4));
  DVar1 = GetPrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,local_c,0x4000,lpFileName);
  pcVar3 = local_c;
  if (DVar1 != 0) {
    for (; *pcVar3 != '\0'; pcVar3 = pcVar3 + iVar2 + 1) {
      FUN_00403fe4(&local_10,pcVar3);
      (**(code **)(*local_8 + 0x34))(local_8,local_10);
      iVar2 = FUN_00409b04(pcVar3);
    }
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0045ba3b;
  pcStack_34 = (code *)0x45ba33;
  FUN_00413234(local_8);
  return;
}



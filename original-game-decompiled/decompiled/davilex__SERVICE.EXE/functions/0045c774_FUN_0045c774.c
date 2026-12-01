
/* ==== FUN_0045c774 @ 0045c774 ==== 
 * signature: undefined __register FUN_0045c774(int param_1, undefined * param_2, LPBYTE param_3, undefined1 * param_4)
 * body: 0045c774-0045c80e
 */

void FUN_0045c774(int param_1,undefined *param_2,LPBYTE param_3,undefined1 *param_4)

{
  LPCSTR lpValueName;
  LSTATUS LVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  LPDWORD lpReserved;
  DWORD *lpType;
  LPDWORD lpcbData;
  undefined **ppuVar3;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  byte *local_14;
  undefined *local_10;
  undefined1 local_c;
  DWORD local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = (byte *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_2c;
  local_8 = 0;
  lpcbData = (LPDWORD)&stack0x00000008;
  lpType = &local_8;
  lpReserved = (LPDWORD)0x0;
  lpValueName = FUN_00404270(param_2);
  LVar1 = RegQueryValueExA(*(HKEY *)(param_1 + 4),lpValueName,lpReserved,lpType,param_3,lpcbData);
  if (LVar1 != 0) {
    local_c = 0xb;
    ppuVar3 = &local_10;
    param_3 = (LPBYTE)0x0;
    local_10 = param_2;
    FUN_00406310((undefined4 *)PTR_PTR_0050aa98,(int *)&local_14);
    uVar2 = FUN_0040c95c((int)&DAT_0045be20,'\x01',local_14,param_3,ppuVar3);
    FUN_0040390c(uVar2);
  }
  uVar2 = FUN_0045bf4c(local_8);
  *param_4 = (char)uVar2;
  *in_FS_OFFSET = param_3;
  pcStack_2c = FUN_0045c816;
  FUN_00403e30((int *)&local_14);
  return;
}



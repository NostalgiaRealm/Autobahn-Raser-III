
/* ==== FUN_0045c6d0 @ 0045c6d0 ==== 
 * signature: undefined __register FUN_0045c6d0(int param_1, undefined * param_2, BYTE * param_3, char param_4, DWORD param_5)
 * body: 0045c6d0-0045c760
 */

void FUN_0045c6d0(int param_1,undefined *param_2,BYTE *param_3,char param_4,DWORD param_5)

{
  DWORD dwType;
  LPCSTR lpValueName;
  LSTATUS LVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  DWORD Reserved;
  BYTE *lpData;
  undefined **ppuVar3;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  byte *local_14;
  undefined *local_10;
  undefined1 local_c;
  BYTE *local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = (byte *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_2c;
  local_8 = param_3;
  dwType = FUN_0045bf1c(param_4);
  Reserved = 0;
  lpData = local_8;
  lpValueName = FUN_00404270(param_2);
  LVar1 = RegSetValueExA(*(HKEY *)(param_1 + 4),lpValueName,Reserved,dwType,lpData,param_5);
  if (LVar1 != 0) {
    local_c = 0xb;
    ppuVar3 = &local_10;
    lpData = (BYTE *)0x0;
    local_10 = param_2;
    FUN_00406310((undefined4 *)PTR_PTR_0050a7e0,(int *)&local_14);
    uVar2 = FUN_0040c95c((int)&DAT_0045be20,'\x01',local_14,lpData,ppuVar3);
    FUN_0040390c(uVar2);
  }
  *in_FS_OFFSET = lpData;
  pcStack_2c = FUN_0045c768;
  FUN_00403e30((int *)&local_14);
  return;
}



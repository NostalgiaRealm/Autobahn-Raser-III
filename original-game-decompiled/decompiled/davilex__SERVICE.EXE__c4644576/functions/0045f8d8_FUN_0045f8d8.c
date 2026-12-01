
/* ==== FUN_0045f8d8 @ 0045f8d8 ==== 
 * signature: undefined __register FUN_0045f8d8(int param_1, int param_2)
 * body: 0045f8d8-0045f966
 */

void FUN_0045f8d8(int param_1,int param_2)

{
  undefined4 uVar1;
  LPCSTR lpSubKey;
  HKEY hKey;
  undefined4 *in_FS_OFFSET;
  DWORD ulOptions;
  REGSAM samDesired;
  HKEY *phkResult;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  char local_15;
  char *local_14;
  HKEY local_10;
  int local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_14 = (char *)0x0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403f70((int *)&local_14,param_2);
  uVar1 = FUN_0045edc4(local_14);
  local_15 = (char)uVar1;
  if (local_15 == '\0') {
    FUN_004043bc((int *)&local_14,1,1);
  }
  local_10 = (HKEY)0x0;
  phkResult = &local_10;
  samDesired = *(REGSAM *)(local_8 + 0x18);
  ulOptions = 0;
  lpSubKey = FUN_00404338(local_14);
  hKey = (HKEY)FUN_0045efdc(local_8,local_15);
  RegOpenKeyExA(hKey,lpSubKey,ulOptions,samDesired,phkResult);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0045f96e;
  pcStack_20 = (code *)0x45f966;
  FUN_00403ed8((int *)&local_14);
  return;
}



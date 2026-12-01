
/* ==== FUN_0045c834 @ 0045c834 ==== 
 * signature: undefined __register FUN_0045c834(int param_1, int param_2)
 * body: 0045c834-0045c8ba
 */

void FUN_0045c834(int param_1,int param_2)

{
  undefined4 uVar1;
  LPCSTR lpSubKey;
  HKEY hKey;
  undefined4 *in_FS_OFFSET;
  DWORD ulOptions;
  REGSAM samDesired;
  HKEY *phkResult;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  char *local_c;
  HKEY local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_c = (char *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00403ec8((int *)&local_c,param_2);
  uVar1 = FUN_0045bf08(local_c);
  if ((char)uVar1 == '\0') {
    FUN_004042f0((int *)&local_c,1,1);
  }
  local_8 = (HKEY)0x0;
  phkResult = &local_8;
  samDesired = 0xf003f;
  ulOptions = 0;
  lpSubKey = FUN_00404270(local_c);
  hKey = (HKEY)FUN_0045c05c(param_1,(char)uVar1);
  RegOpenKeyExA(hKey,lpSubKey,ulOptions,samDesired,phkResult);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0045c8c2;
  pcStack_1c = (code *)0x45c8ba;
  FUN_00403e30((int *)&local_c);
  return;
}



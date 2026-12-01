
/* ==== FUN_0040ec80 @ 0040ec80 ==== 
 * signature: undefined __register FUN_0040ec80(int param_1, int param_2)
 * body: 0040ec80-0040ed42
 */

void FUN_0040ec80(int param_1,int param_2)

{
  undefined4 uVar1;
  LPCSTR lpSubKey;
  HKEY hKey;
  LSTATUS LVar2;
  byte bVar3;
  DWORD *in_FS_OFFSET;
  char *ulOptions;
  REGSAM samDesired;
  HKEY *phkResult;
  DWORD DStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  char *local_10;
  HKEY local_c;
  undefined1 local_5;
  
  puStack_1c = &stack0xfffffffc;
  local_10 = (char *)0x0;
  pcStack_20 = thunk_FUN_00402e18;
  DStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (DWORD)&DStack_24;
  FUN_004033f0((int *)&local_10,param_2);
  uVar1 = FUN_0040eb48(local_10);
  bVar3 = (byte)uVar1;
  if (bVar3 == 0) {
    FUN_004037f4((int *)&local_10,1,1);
  }
  local_c = (HKEY)0x0;
  phkResult = &local_c;
  samDesired = 0x20019;
  ulOptions = (char *)0x0;
  lpSubKey = FUN_00403774(local_10);
  hKey = (HKEY)FUN_0040ec6c(param_1,bVar3);
  LVar2 = RegOpenKeyExA(hKey,lpSubKey,(DWORD)ulOptions,samDesired,phkResult);
  local_5 = LVar2 == 0;
  if ((bool)local_5) {
    if ((*(int *)(param_1 + 4) != 0 & bVar3) != 0) {
      ulOptions = local_10;
      FUN_00403670((int *)&local_10,3);
    }
    FUN_0040ec48(param_1,local_c,(undefined4 *)local_10);
  }
  *in_FS_OFFSET = (DWORD)ulOptions;
  FUN_00403358((int *)&local_10);
  return;
}



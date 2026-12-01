
/* ==== FUN_0045f014 @ 0045f014 ==== 
 * signature: undefined FUN_0045f014(void)
 * body: 0045f014-0045f0e8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045f014(int param_1,int param_2)

{
  undefined4 uVar1;
  LPCSTR lpSubKey;
  HKEY hKey;
  LSTATUS LVar2;
  undefined4 *in_FS_OFFSET;
  DWORD Reserved;
  LPSTR lpClass;
  DWORD dwOptions;
  REGSAM samDesired;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  HKEY *phkResult;
  undefined4 uVar3;
  DWORD *lpdwDisposition;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  char cStack_1d;
  DWORD DStack_1c;
  char *pcStack_18;
  HKEY pHStack_14;
  undefined1 uStack_d;
  int iStack_c;
  int iStack_8;
  
  puStack_2c = &stack0xfffffffc;
  pcStack_18 = (char *)0x0;
  puStack_30 = &UNK_0045f0e9;
  puStack_34 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_34;
  pHStack_14 = (HKEY)0x0;
  iStack_c = param_2;
  iStack_8 = param_1;
  FUN_00403f70((int *)&pcStack_18,param_2);
  uVar1 = FUN_0045edc4(pcStack_18);
  cStack_1d = (char)uVar1;
  if (cStack_1d == '\0') {
    FUN_004043bc((int *)&pcStack_18,1,1);
  }
  lpdwDisposition = &DStack_1c;
  phkResult = &pHStack_14;
  lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  samDesired = 0xf003f;
  dwOptions = 0;
  lpClass = (LPSTR)0x0;
  Reserved = 0;
  lpSubKey = FUN_00404338(pcStack_18);
  hKey = (HKEY)FUN_0045efdc(iStack_8,cStack_1d);
  LVar2 = RegCreateKeyExA(hKey,lpSubKey,Reserved,lpClass,dwOptions,samDesired,lpSecurityAttributes,
                          phkResult,lpdwDisposition);
  uStack_d = LVar2 == 0;
  if ((bool)uStack_d) {
    uVar3 = 0x45f0aa;
    RegCloseKey(pHStack_14);
  }
  else {
    iStack_28 = iStack_c;
    uStack_24 = 0xb;
    uVar3 = 0;
    uVar1 = FUN_0040cff0((int)&DAT_0045ed14,'\x01',_DAT_005241e8,0,&iStack_28);
    FUN_00403954(uVar1);
  }
  *in_FS_OFFSET = uVar3;
  puStack_34 = &UNK_0045f0f0;
  FUN_00403ed8((int *)&pcStack_18);
  return;
}



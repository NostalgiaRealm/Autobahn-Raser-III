
/* ==== FUN_0045c070 @ 0045c070 ==== 
 * signature: undefined FUN_0045c070(void)
 * body: 0045c070-0045c150
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045c070(int param_1,int param_2)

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
  int *piVar4;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  byte *pbStack_1c;
  int iStack_18;
  undefined1 uStack_14;
  DWORD DStack_10;
  char *pcStack_c;
  HKEY pHStack_8;
  
  puStack_2c = &stack0xfffffffc;
  pbStack_1c = (byte *)0x0;
  pcStack_c = (char *)0x0;
  puStack_30 = &UNK_0045c151;
  puStack_34 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_34;
  pHStack_8 = (HKEY)0x0;
  FUN_00403ec8((int *)&pcStack_c,param_2);
  uVar1 = FUN_0045bf08(pcStack_c);
  if ((char)uVar1 == '\0') {
    FUN_004042f0((int *)&pcStack_c,1,1);
  }
  lpdwDisposition = &DStack_10;
  phkResult = &pHStack_8;
  lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  samDesired = 0xf003f;
  dwOptions = 0;
  lpClass = (LPSTR)0x0;
  Reserved = 0;
  lpSubKey = FUN_00404270(pcStack_c);
  hKey = (HKEY)FUN_0045c05c(param_1,(char)uVar1);
  LVar2 = RegCreateKeyExA(hKey,lpSubKey,Reserved,lpClass,dwOptions,samDesired,lpSecurityAttributes,
                          phkResult,lpdwDisposition);
  if (LVar2 == 0) {
    uVar3 = 0x45c103;
    RegCloseKey(pHStack_8);
  }
  else {
    uStack_14 = 0xb;
    piVar4 = &iStack_18;
    uVar3 = 0;
    iStack_18 = param_2;
    FUN_00406310(_DAT_0050a550,(int *)&pbStack_1c);
    uVar1 = FUN_0040c95c((int)&DAT_0045be20,'\x01',pbStack_1c,uVar3,piVar4);
    FUN_0040390c(uVar1);
  }
  *in_FS_OFFSET = uVar3;
  puStack_34 = &UNK_0045c158;
  FUN_00403e30((int *)&pbStack_1c);
  FUN_00403e30((int *)&pcStack_c);
  return;
}



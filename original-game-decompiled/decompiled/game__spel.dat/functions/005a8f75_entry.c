
/* ==== entry @ 005a8f75 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 005a8f75-005a905f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  HMODULE pHVar5;
  UINT UVar6;
  undefined4 uVar7;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_005ccd10;
  pcStack_10 = FUN_005ae0a4;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_007a8a28 = DVar1 >> 8 & 0xff;
  _DAT_007a8a24 = DVar1 & 0xff;
  _DAT_007a8a20 = _DAT_007a8a24 * 0x100 + _DAT_007a8a28;
  _DAT_007a8a1c = DVar1 >> 0x10;
  iVar2 = FUN_005b18e9(0);
  if (iVar2 == 0) {
    FUN_005a9090(0x1c);
  }
  local_8 = 0;
  FUN_005b171b();
  DAT_007ac1a4 = GetCommandLineA();
  DAT_007a8a00 = FUN_005b15e9();
  FUN_005b139c();
  FUN_005b12e3();
  FUN_005a94ac();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pbVar3 = FUN_005b128b();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  uVar7 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_00458750(pHVar5,uVar7,pbVar3,uVar4);
  FUN_005a94d9(UVar6);
  FUN_005b1107(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}



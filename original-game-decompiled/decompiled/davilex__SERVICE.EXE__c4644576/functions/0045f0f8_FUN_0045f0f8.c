
/* ==== FUN_0045f0f8 @ 0045f0f8 ==== 
 * signature: undefined __register FUN_0045f0f8(int param_1, int param_2, char param_3)
 * body: 0045f0f8-0045f213
 */

void FUN_0045f0f8(int param_1,int param_2,char param_3)

{
  byte bVar1;
  undefined4 uVar2;
  LPCSTR pCVar3;
  HKEY pHVar4;
  int iVar5;
  DWORD *in_FS_OFFSET;
  DWORD Reserved;
  LPSTR lpClass;
  DWORD dwOptions;
  REGSAM RVar6;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  HKEY *ppHVar7;
  DWORD *lpdwDisposition;
  DWORD DStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  DWORD local_1c;
  LPSECURITY_ATTRIBUTES local_18;
  HKEY local_14;
  bool local_e;
  char local_d;
  int local_c;
  int local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_18 = (LPSECURITY_ATTRIBUTES)0x0;
  pcStack_2c = thunk_FUN_0040391c;
  DStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = (DWORD)&DStack_30;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403f70((int *)&local_18,param_2);
  uVar2 = FUN_0045edc4((char *)local_18);
  bVar1 = (byte)uVar2;
  if (bVar1 == 0) {
    FUN_004043bc((int *)&local_18,1,1);
  }
  local_14 = (HKEY)0x0;
  if ((local_d == '\0') || (local_18 == (LPSECURITY_ATTRIBUTES)0x0)) {
    ppHVar7 = &local_14;
    RVar6 = *(REGSAM *)(local_8 + 0x18);
    lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
    pCVar3 = FUN_00404338((undefined *)local_18);
    pHVar4 = (HKEY)FUN_0045efdc(local_8,bVar1);
    iVar5 = RegOpenKeyExA(pHVar4,pCVar3,(DWORD)lpSecurityAttributes,RVar6,ppHVar7);
  }
  else {
    lpdwDisposition = &local_1c;
    ppHVar7 = &local_14;
    lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
    RVar6 = *(REGSAM *)(local_8 + 0x18);
    dwOptions = 0;
    lpClass = (LPSTR)0x0;
    Reserved = 0;
    pCVar3 = FUN_00404338((undefined *)local_18);
    pHVar4 = (HKEY)FUN_0045efdc(local_8,bVar1);
    iVar5 = RegCreateKeyExA(pHVar4,pCVar3,Reserved,lpClass,dwOptions,RVar6,lpSecurityAttributes,
                            ppHVar7,lpdwDisposition);
  }
  local_e = iVar5 == 0;
  if (local_e) {
    if ((*(int *)(local_8 + 4) != 0 & bVar1) != 0) {
      lpSecurityAttributes = local_18;
      FUN_00404234((int *)&local_18,3);
    }
    FUN_0045efa8(local_8,local_14,&local_18->nLength);
  }
  *in_FS_OFFSET = (DWORD)lpSecurityAttributes;
  FUN_00403ed8((int *)&local_18);
  return;
}



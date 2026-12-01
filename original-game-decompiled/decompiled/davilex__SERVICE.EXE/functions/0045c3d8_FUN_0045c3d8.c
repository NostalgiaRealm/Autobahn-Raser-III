
/* ==== FUN_0045c3d8 @ 0045c3d8 ==== 
 * signature: undefined __register FUN_0045c3d8(int param_1, int * param_2)
 * body: 0045c3d8-0045c48f
 */

void FUN_0045c3d8(int param_1,int *param_2)

{
  bool bVar1;
  LPSTR lpValueName;
  char *pcVar2;
  int iVar3;
  DWORD dwIndex;
  undefined4 *in_FS_OFFSET;
  DWORD *lpcchValueName;
  LPDWORD lpReserved;
  LPDWORD lpType;
  LPBYTE lpData;
  LPDWORD lpcbData;
  undefined4 uStack_48;
  code *pcStack_44;
  code *pcStack_40;
  int local_30;
  DWORD local_2c [2];
  int local_24;
  int local_20;
  undefined *local_10;
  DWORD local_c;
  int *local_8;
  
  pcStack_40 = (code *)&stack0xfffffffc;
  local_30 = 0;
  local_10 = (undefined *)0x0;
  pcStack_44 = thunk_FUN_004038d4;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  local_8 = param_2;
  (**(code **)(*param_2 + 0x40))();
  bVar1 = FUN_0045c2a8(param_1,local_2c);
  if (bVar1) {
    FUN_00403f14((int *)&local_10,(undefined4 *)0x0,local_20 + 1);
    if (-1 < local_24 + -1) {
      dwIndex = 0;
      iVar3 = local_24;
      do {
        local_c = local_20 + 1;
        lpcbData = (LPDWORD)0x0;
        lpData = (LPBYTE)0x0;
        lpType = (LPDWORD)0x0;
        lpReserved = (LPDWORD)0x0;
        lpcchValueName = &local_c;
        lpValueName = FUN_00404270(local_10);
        RegEnumValueA(*(HKEY *)(param_1 + 4),dwIndex,lpValueName,lpcchValueName,lpReserved,lpType,
                      lpData,lpcbData);
        pcVar2 = FUN_00404270(local_10);
        FUN_00403fe4(&local_30,pcVar2);
        (**(code **)(*local_8 + 0x34))(local_8,local_30);
        dwIndex = dwIndex + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  *in_FS_OFFSET = uStack_48;
  pcStack_40 = FUN_0045c497;
  pcStack_44 = (code *)0x45c487;
  FUN_00403e30(&local_30);
  pcStack_44 = (code *)0x45c48f;
  FUN_00403e30((int *)&local_10);
  return;
}



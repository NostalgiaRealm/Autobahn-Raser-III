
/* ==== FUN_0045c310 @ 0045c310 ==== 
 * signature: undefined __register FUN_0045c310(int param_1, int * param_2)
 * body: 0045c310-0045c3c7
 */

void FUN_0045c310(int param_1,int *param_2)

{
  bool bVar1;
  LPSTR lpName;
  char *pcVar2;
  DWORD DVar3;
  DWORD dwIndex;
  undefined4 *in_FS_OFFSET;
  DWORD *lpcchName;
  LPDWORD lpReserved;
  LPSTR lpClass;
  LPDWORD lpcchClass;
  PFILETIME lpftLastWriteTime;
  undefined4 uStack_48;
  code *pcStack_44;
  code *pcStack_40;
  int local_30;
  DWORD local_2c;
  int local_28;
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
  bVar1 = FUN_0045c2a8(param_1,&local_2c);
  if (bVar1) {
    FUN_00403f14((int *)&local_10,(undefined4 *)0x0,local_28 + 1);
    if (-1 < (int)(local_2c - 1)) {
      dwIndex = 0;
      DVar3 = local_2c;
      do {
        local_c = local_28 + 1;
        lpftLastWriteTime = (PFILETIME)0x0;
        lpcchClass = (LPDWORD)0x0;
        lpClass = (LPSTR)0x0;
        lpReserved = (LPDWORD)0x0;
        lpcchName = &local_c;
        lpName = FUN_00404270(local_10);
        RegEnumKeyExA(*(HKEY *)(param_1 + 4),dwIndex,lpName,lpcchName,lpReserved,lpClass,lpcchClass,
                      lpftLastWriteTime);
        pcVar2 = FUN_00404270(local_10);
        FUN_00403fe4(&local_30,pcVar2);
        (**(code **)(*local_8 + 0x34))(local_8,local_30);
        dwIndex = dwIndex + 1;
        DVar3 = DVar3 - 1;
      } while (DVar3 != 0);
    }
  }
  *in_FS_OFFSET = uStack_48;
  pcStack_40 = FUN_0045c3cf;
  pcStack_44 = (code *)0x45c3bf;
  FUN_00403e30(&local_30);
  pcStack_44 = (code *)0x45c3c7;
  FUN_00403e30((int *)&local_10);
  return;
}



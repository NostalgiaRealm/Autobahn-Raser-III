
/* ==== FUN_0045f3f4 @ 0045f3f4 ==== 
 * signature: undefined __register FUN_0045f3f4(int param_1, int * param_2)
 * body: 0045f3f4-0045f4db
 */

void FUN_0045f3f4(int param_1,int *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  LPSTR lpValueName;
  char *pcVar2;
  uint uVar3;
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  uint *lpcchValueName;
  LPDWORD lpReserved;
  LPDWORD lpType;
  LPBYTE lpData;
  LPDWORD lpcbData;
  undefined4 uStack_48;
  code *pcStack_44;
  code *pcStack_40;
  int local_3c;
  DWORD local_38 [2];
  int local_30;
  int local_2c;
  int local_1c;
  undefined *local_18;
  DWORD local_14;
  uint local_10;
  int *local_c;
  int local_8;
  
  pcStack_40 = (code *)&stack0xfffffffc;
  local_3c = 0;
  local_18 = (undefined *)0x0;
  pcStack_44 = thunk_FUN_0040391c;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  local_c = param_2;
  local_8 = param_1;
  (**(code **)(*param_2 + 0x40))();
  bVar1 = FUN_0045f260(local_8,local_38);
  if (bVar1) {
    uVar3 = local_2c + 1;
    if (SCARRY4(local_2c,1)) {
      thunk_FUN_00402868(CONCAT31(extraout_var,bVar1));
      uVar3 = extraout_ECX;
    }
    FUN_00403fc0((int *)&local_18,(undefined4 *)0x0,uVar3);
    uVar3 = local_30 - 1;
    if (SBORROW4(local_30,1)) {
      uVar3 = thunk_FUN_00402868(uVar3);
    }
    if (-1 < (int)uVar3) {
      local_1c = uVar3 + 1;
      local_14 = 0;
      do {
        uVar3 = local_2c + 1;
        if (SCARRY4(local_2c,1)) {
          uVar3 = thunk_FUN_00402868(uVar3);
        }
        lpcbData = (LPDWORD)0x0;
        lpData = (LPBYTE)0x0;
        lpType = (LPDWORD)0x0;
        lpReserved = (LPDWORD)0x0;
        lpcchValueName = &local_10;
        local_10 = uVar3;
        lpValueName = FUN_00404338(local_18);
        RegEnumValueA(*(HKEY *)(local_8 + 4),local_14,lpValueName,lpcchValueName,lpReserved,lpType,
                      lpData,lpcbData);
        pcVar2 = FUN_00404338(local_18);
        FUN_00404090(&local_3c,pcVar2);
        (**(code **)(*local_c + 0x34))(local_c,local_3c);
        local_14 = local_14 + 1;
        local_1c = local_1c + -1;
      } while (local_1c != 0);
    }
  }
  *in_FS_OFFSET = uStack_48;
  pcStack_40 = FUN_0045f4e3;
  pcStack_44 = (code *)0x45f4d3;
  FUN_00403ed8(&local_3c);
  pcStack_44 = (code *)0x45f4db;
  FUN_00403ed8((int *)&local_18);
  return;
}



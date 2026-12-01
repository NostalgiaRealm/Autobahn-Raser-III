
/* ==== FUN_0045f834 @ 0045f834 ==== 
 * signature: DWORD __register FUN_0045f834(int param_1, undefined * param_2, LPBYTE param_3, undefined1 * param_4, DWORD param_5)
 * body: 0045f834-0045f8b1
 */

DWORD FUN_0045f834(int param_1,undefined *param_2,LPBYTE param_3,undefined1 *param_4,DWORD param_5)

{
  undefined1 uVar1;
  LPCSTR lpValueName;
  LSTATUS LVar2;
  undefined4 uVar3;
  LPDWORD lpReserved;
  DWORD *lpType;
  DWORD *lpcbData;
  undefined *local_20;
  undefined1 local_1c;
  DWORD local_18;
  DWORD local_14;
  LPBYTE local_10;
  undefined *local_c;
  int local_8;
  
  local_18 = 0;
  lpcbData = &param_5;
  lpType = &local_18;
  lpReserved = (LPDWORD)0x0;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  lpValueName = FUN_00404338(param_2);
  LVar2 = RegQueryValueExA(*(HKEY *)(local_8 + 4),lpValueName,lpReserved,lpType,param_3,lpcbData);
  if (LVar2 != 0) {
    local_20 = local_c;
    local_1c = 0xb;
    uVar3 = FUN_0040cff0((int)&DAT_0045ed14,'\x01',(undefined4 *)PTR_PTR_00524724,0,&local_20);
    FUN_00403954(uVar3);
  }
  local_14 = param_5;
  uVar1 = FUN_0045ee3c(local_18);
  *param_4 = uVar1;
  return local_14;
}



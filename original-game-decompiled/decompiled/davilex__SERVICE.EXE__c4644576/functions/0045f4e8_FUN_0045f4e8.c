
/* ==== FUN_0045f4e8 @ 0045f4e8 ==== 
 * signature: undefined1 __register FUN_0045f4e8(int param_1, undefined * param_2, undefined4 * param_3)
 * body: 0045f4e8-0045f543
 */

undefined1 FUN_0045f4e8(int param_1,undefined *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  LPCSTR lpValueName;
  LSTATUS LVar2;
  LPDWORD lpReserved;
  DWORD *lpType;
  LPBYTE lpData;
  LPDWORD lpcbData;
  DWORD local_18;
  undefined1 local_11;
  undefined4 *local_10;
  undefined *local_c;
  int local_8;
  
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00402e40(param_3,8,0);
  lpcbData = local_10 + 1;
  lpData = (LPBYTE)0x0;
  lpType = &local_18;
  lpReserved = (LPDWORD)0x0;
  lpValueName = FUN_00404338(local_c);
  LVar2 = RegQueryValueExA(*(HKEY *)(local_8 + 4),lpValueName,lpReserved,lpType,lpData,lpcbData);
  local_11 = LVar2 == 0;
  uVar1 = FUN_0045ee3c(local_18);
  *(undefined1 *)local_10 = uVar1;
  return local_11;
}




/* ==== FUN_0040ed60 @ 0040ed60 ==== 
 * signature: bool __register FUN_0040ed60(int param_1, undefined * param_2, undefined4 * param_3)
 * body: 0040ed60-0040edae
 */

bool FUN_0040ed60(int param_1,undefined *param_2,undefined4 *param_3)

{
  LPCSTR lpValueName;
  LSTATUS LVar1;
  undefined4 uVar2;
  LPDWORD lpReserved;
  undefined4 **lpType;
  LPBYTE lpData;
  LPDWORD lpcbData;
  undefined4 *local_14;
  
  lpType = &local_14;
  local_14 = param_3;
  FUN_00402730(param_3,8,0);
  lpcbData = param_3 + 1;
  lpData = (LPBYTE)0x0;
  lpReserved = (LPDWORD)0x0;
  lpValueName = FUN_00403774(param_2);
  LVar1 = RegQueryValueExA(*(HKEY *)(param_1 + 4),lpValueName,lpReserved,(LPDWORD)lpType,lpData,
                           lpcbData);
  uVar2 = FUN_0040eb5c((int)local_14);
  *(char *)param_3 = (char)uVar2;
  return LVar1 == 0;
}



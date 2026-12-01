
/* ==== FUN_004beb68 @ 004beb68 ==== 
 * signature: uint __register FUN_004beb68(undefined4 param_1, DWORD param_2, byte param_3)
 * body: 004beb68-004bebb2
 */

uint FUN_004beb68(undefined4 param_1,DWORD param_2,byte param_3)

{
  uint Level;
  LPSTR Name;
  LPBYTE pPrinterEnum;
  DWORD cbBuf;
  uint *pcbNeeded;
  DWORD *pcReturned;
  DWORD local_1c;
  uint local_18 [2];
  byte local_d;
  DWORD local_c;
  undefined4 local_8;
  
  pcReturned = &local_1c;
  pcbNeeded = local_18;
  cbBuf = 0;
  pPrinterEnum = (LPBYTE)0x0;
  Level = (uint)param_3;
  Name = (LPSTR)0x0;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  if ((int)param_2 < 0) {
    param_2 = thunk_FUN_00402890(param_2);
  }
  EnumPrintersA(param_2,Name,Level,pPrinterEnum,cbBuf,pcbNeeded,pcReturned);
  if ((int)local_18[0] < 0) {
    local_18[0] = thunk_FUN_00402890(local_18[0]);
  }
  return local_18[0];
}



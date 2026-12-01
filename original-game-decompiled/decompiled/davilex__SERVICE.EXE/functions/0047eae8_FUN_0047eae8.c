
/* ==== FUN_0047eae8 @ 0047eae8 ==== 
 * signature: LPSTR __register FUN_0047eae8(int param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
 * body: 0047eae8-0047eb3e
 */

LPSTR FUN_0047eae8(int param_1,LPCSTR param_2,LPSTR param_3,DWORD param_4)

{
  DWORD DVar1;
  undefined4 uVar2;
  
  DVar1 = FUN_004040ac((int)param_2);
  if (((int)param_4 < (int)DVar1) && (DVar1 = param_4, PTR_DAT_0050aa88[8] != '\0')) {
    uVar2 = FUN_0040d2d0(param_2,param_4);
    if ((char)uVar2 == '\x01') {
      DVar1 = param_4 - 1;
    }
  }
  param_3[DVar1] = '\0';
  if (0 < (int)DVar1) {
    FUN_0047eb74(param_1,param_2,param_3,DVar1);
  }
  return param_3;
}




/* ==== FUN_004a5680 @ 004a5680 ==== 
 * signature: undefined4 __register FUN_004a5680(undefined * param_1)
 * body: 004a5680-004a56a0
 */

undefined4 FUN_004a5680(undefined *param_1)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  
  lpFileName = FUN_00404270(param_1);
  DVar1 = GetFileAttributesA(lpFileName);
  if ((DVar1 != 0xffffffff) && ((DVar1 & 0x10) != 0)) {
    return CONCAT31((int3)(DVar1 >> 8),1);
  }
  return 0;
}



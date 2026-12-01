
/* ==== FUN_004bdd2c @ 004bdd2c ==== 
 * signature: undefined4 __register FUN_004bdd2c(undefined * param_1)
 * body: 004bdd2c-004bdd4c
 */

undefined4 FUN_004bdd2c(undefined *param_1)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  
  lpFileName = FUN_00404338(param_1);
  DVar1 = GetFileAttributesA(lpFileName);
  if ((DVar1 != 0xffffffff) && ((DVar1 & 0x10) != 0)) {
    return CONCAT31((int3)(DVar1 >> 8),1);
  }
  return 0;
}



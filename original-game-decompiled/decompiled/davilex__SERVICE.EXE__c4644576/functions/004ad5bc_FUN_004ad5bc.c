
/* ==== FUN_004ad5bc @ 004ad5bc ==== 
 * signature: bool __register FUN_004ad5bc(int * param_1)
 * body: 004ad5bc-004ad5e8
 */

bool FUN_004ad5bc(int *param_1)

{
  bool bVar1;
  HWND pHVar2;
  int iVar3;
  
  bVar1 = FUN_004389b0((int)param_1);
  if (bVar1) {
    pHVar2 = (HWND)FUN_004386b4(param_1);
    iVar3 = FUN_004239d4(pHVar2,0x4aacb0,0);
    return iVar3 != 0;
  }
  return false;
}



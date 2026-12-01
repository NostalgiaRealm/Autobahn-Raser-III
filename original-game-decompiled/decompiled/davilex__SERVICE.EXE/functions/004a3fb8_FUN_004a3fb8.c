
/* ==== FUN_004a3fb8 @ 004a3fb8 ==== 
 * signature: bool __register FUN_004a3fb8(int * param_1)
 * body: 004a3fb8-004a3fe4
 */

bool FUN_004a3fb8(int *param_1)

{
  bool bVar1;
  HWND pHVar2;
  int iVar3;
  
  bVar1 = FUN_00437694((int)param_1);
  if (bVar1) {
    pHVar2 = (HWND)FUN_0043726c(param_1);
    iVar3 = FUN_004235e0(pHVar2,0x4a1f90,0);
    return iVar3 != 0;
  }
  return false;
}



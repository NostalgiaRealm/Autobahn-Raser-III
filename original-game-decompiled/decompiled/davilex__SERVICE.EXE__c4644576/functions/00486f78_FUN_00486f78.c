
/* ==== FUN_00486f78 @ 00486f78 ==== 
 * signature: undefined __register FUN_00486f78(undefined * param_1, int * param_2)
 * body: 00486f78-00486fb0
 */

void FUN_00486f78(undefined *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  LPSTR pDst;
  LPCSTR pSrc;
  
  uVar1 = FUN_00404174((int)param_1);
  FUN_004044a8(param_2,uVar1);
  iVar2 = FUN_00404174(*param_2);
  if (0 < iVar2) {
    pDst = FUN_00404338((undefined *)*param_2);
    pSrc = FUN_00404338(param_1);
    CharToOemA(pSrc,pDst);
  }
  return;
}




/* ==== FUN_0047eaac @ 0047eaac ==== 
 * signature: undefined __register FUN_0047eaac(undefined * param_1, int * param_2)
 * body: 0047eaac-0047eae4
 */

void FUN_0047eaac(undefined *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  LPSTR pDst;
  LPCSTR pSrc;
  
  uVar1 = FUN_004040ac((int)param_1);
  FUN_004043dc(param_2,uVar1);
  iVar2 = FUN_004040ac(*param_2);
  if (0 < iVar2) {
    pDst = FUN_00404270((undefined *)*param_2);
    pSrc = FUN_00404270(param_1);
    CharToOemA(pSrc,pDst);
  }
  return;
}




/* ==== FUN_00404654 @ 00404654 ==== 
 * signature: undefined __register FUN_00404654(BSTR param_1, LPCSTR param_2, uint param_3)
 * body: 00404654-0040466a
 */

void FUN_00404654(BSTR param_1,LPCSTR param_2,uint param_3)

{
  uint uVar1;
  LPCSTR pCVar2;
  bool bVar3;
  
  bVar3 = true;
  uVar1 = param_3;
  pCVar2 = param_2;
  do {
    if (uVar1 == 0) break;
    uVar1 = uVar1 - 1;
    bVar3 = *pCVar2 == '\0';
    pCVar2 = pCVar2 + 1;
  } while (!bVar3);
  if (bVar3) {
    uVar1 = ~uVar1;
  }
  FUN_004045ac(param_1,param_2,uVar1 + param_3);
  return;
}



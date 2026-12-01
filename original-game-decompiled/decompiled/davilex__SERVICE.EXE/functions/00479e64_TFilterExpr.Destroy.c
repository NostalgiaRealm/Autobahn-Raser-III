
/* ==== TFilterExpr.Destroy @ 00479e64 ==== 
 * signature: undefined TFilterExpr.Destroy(void)
 * body: 00479e64-00479eba
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFilterExpr_Destroy(int *param_1,char param_2)

{
  VARIANTARG *pVVar1;
  int *piVar2;
  char extraout_DL;
  
  piVar2 = FUN_004035c0(param_1,param_2);
  FUN_0040281c(piVar2[4]);
  while (pVVar1 = (VARIANTARG *)piVar2[3], pVVar1 != (VARIANTARG *)0x0) {
    piVar2[3] = *(int *)&pVVar1->n1;
    if ((*(char *)((int)&pVVar1->n1 + 4) == '\x03') && (*(int *)((int)&pVVar1[2].n1 + 0xc) != 0)) {
      FUN_00403220(*(int **)((int)&pVVar1[2].n1 + 0xc));
    }
    FUN_00404ad8(pVVar1,"\x0e\tTExprNode4");
  }
  if ('\0' < extraout_DL) {
    FUN_004035b0(piVar2);
  }
  return;
}



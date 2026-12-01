
/* ==== FUN_0040528c @ 0040528c ==== 
 * signature: undefined __register FUN_0040528c(VARIANTARG * param_1, undefined4 * param_2)
 * body: 0040528c-004052ca
 */

void FUN_0040528c(VARIANTARG *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (7 < (param_1->n1).n2.vt) {
    FUN_00404c34(param_1);
  }
  puVar1 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = param_2[-2] + 1;
    if (iVar2 == 0 || (int)param_2[-2] < -1) {
      puVar1 = FUN_00403ef0(param_2[-1]);
      FUN_00402a98(param_2,puVar1,puVar1[-1]);
    }
    else {
      param_2[-2] = iVar2;
    }
  }
  (param_1->n1).n2.vt = 0x100;
  *(undefined4 **)((int)&param_1->n1 + 8) = puVar1;
  return;
}



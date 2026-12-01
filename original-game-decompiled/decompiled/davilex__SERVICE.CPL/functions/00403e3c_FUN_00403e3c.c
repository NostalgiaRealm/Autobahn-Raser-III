
/* ==== FUN_00403e3c @ 00403e3c ==== 
 * signature: undefined __register FUN_00403e3c(VARIANTARG * param_1, int param_2)
 * body: 00403e3c-00403e68
 */

void FUN_00403e3c(VARIANTARG *param_1,int param_2)

{
  int local_8;
  
  local_8 = 0;
  FUN_00403b7c(*(LPCWSTR *)(param_2 + 8),&local_8);
  FUN_00403c34(param_1);
  (param_1->n1).n2.vt = 0x100;
  *(int *)((int)&param_1->n1 + 8) = local_8;
  return;
}



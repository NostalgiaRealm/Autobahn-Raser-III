
/* ==== FUN_00404f8c @ 00404f8c ==== 
 * signature: undefined __register FUN_00404f8c(VARIANTARG * param_1, int param_2)
 * body: 00404f8c-00404fb8
 */

void FUN_00404f8c(VARIANTARG *param_1,int param_2)

{
  int local_8;
  
  local_8 = 0;
  FUN_00404cc4(*(LPCWSTR *)(param_2 + 8),&local_8);
  FUN_00404d84(param_1);
  (param_1->n1).n2.vt = 0x100;
  *(int *)((int)&param_1->n1 + 8) = local_8;
  return;
}



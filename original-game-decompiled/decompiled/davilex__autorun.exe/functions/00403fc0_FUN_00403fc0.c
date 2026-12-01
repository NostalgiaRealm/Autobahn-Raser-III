
/* ==== FUN_00403fc0 @ 00403fc0 ==== 
 * signature: undefined __register FUN_00403fc0(VARIANTARG * param_1, int param_2)
 * body: 00403fc0-00403fec
 */

void FUN_00403fc0(VARIANTARG *param_1,int param_2)

{
  int local_8;
  
  local_8 = 0;
  FUN_00403d04(*(LPCWSTR *)(param_2 + 8),&local_8);
  FUN_00403dbc(param_1);
  (param_1->n1).n2.vt = 0x100;
  *(int *)((int)&param_1->n1 + 8) = local_8;
  return;
}



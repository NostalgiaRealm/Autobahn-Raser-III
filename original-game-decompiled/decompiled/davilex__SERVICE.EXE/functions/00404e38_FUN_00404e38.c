
/* ==== FUN_00404e38 @ 00404e38 ==== 
 * signature: undefined __register FUN_00404e38(VARIANTARG * param_1, int param_2)
 * body: 00404e38-00404e64
 */

void FUN_00404e38(VARIANTARG *param_1,int param_2)

{
  int local_8;
  
  local_8 = 0;
  FUN_00404b74(*(LPCWSTR *)(param_2 + 8),&local_8);
  FUN_00404c34(param_1);
  (param_1->n1).n2.vt = 0x100;
  *(int *)((int)&param_1->n1 + 8) = local_8;
  return;
}



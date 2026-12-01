
/* ==== FUN_004050d4 @ 004050d4 ==== 
 * signature: undefined __register FUN_004050d4(int * param_1, VARIANTARG * param_2)
 * body: 004050d4-0040510c
 */

void FUN_004050d4(int *param_1,VARIANTARG *param_2)

{
  _union_2683 local_14;
  
  if ((param_2->n1).n2.vt == 0x100) {
    FUN_00403e84(param_1,*(undefined4 **)((int)&param_2->n1 + 8));
    return;
  }
  local_14.n2.vt = 0;
  FUN_00404e88((VARIANT *)&local_14.n2,param_2,0x100);
  FUN_00403e30(param_1);
  *param_1 = local_14._8_4_;
  return;
}



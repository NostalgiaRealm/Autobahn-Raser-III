
/* ==== FUN_00404fe8 @ 00404fe8 ==== 
 * signature: bool __register FUN_00404fe8(VARIANTARG * param_1)
 * body: 00404fe8-0040501a
 */

bool FUN_00404fe8(VARIANTARG *param_1)

{
  _union_2683 local_10;
  
  if ((param_1->n1).n2.vt == 0xb) {
    local_10._8_2_ = *(short *)((int)&param_1->n1 + 8);
  }
  else {
    local_10.n2.vt = 0;
    FUN_00404e88((VARIANT *)&local_10.n2,param_1,0xb);
  }
  return local_10._8_2_ != 0;
}



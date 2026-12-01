
/* ==== FUN_0040513c @ 0040513c ==== 
 * signature: bool __register FUN_0040513c(VARIANTARG * param_1)
 * body: 0040513c-0040516e
 */

bool FUN_0040513c(VARIANTARG *param_1)

{
  _union_2683 local_10;
  
  if ((param_1->n1).n2.vt == 0xb) {
    local_10._8_2_ = *(short *)((int)&param_1->n1 + 8);
  }
  else {
    local_10.n2.vt = 0;
    FUN_00404fdc((VARIANT *)&local_10.n2,param_1,0xb);
  }
  return local_10._8_2_ != 0;
}



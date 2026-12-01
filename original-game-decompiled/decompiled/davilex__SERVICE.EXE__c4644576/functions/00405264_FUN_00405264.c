
/* ==== FUN_00405264 @ 00405264 ==== 
 * signature: undefined __register FUN_00405264(BSTR * param_1, VARIANTARG * param_2)
 * body: 00405264-00405299
 */

void FUN_00405264(BSTR *param_1,VARIANTARG *param_2)

{
  _union_2683 local_14;
  
  if ((param_2->n1).n2.vt == 8) {
    FUN_00404588(param_1,*(OLECHAR **)((int)&param_2->n1 + 8));
    return;
  }
  local_14.n2.vt = 0;
  FUN_00404fdc((VARIANT *)&local_14.n2,param_2,8);
  FUN_0040453c(param_1,local_14._8_4_);
  return;
}



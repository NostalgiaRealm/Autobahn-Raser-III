
/* ==== FUN_0040466c @ 0040466c ==== 
 * signature: undefined __register FUN_0040466c(BSTR param_1, LPCSTR param_2)
 * body: 0040466c-00404679
 */

void FUN_0040466c(BSTR param_1,LPCSTR param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 != (LPCSTR)0x0) {
    iVar1 = *(int *)(param_2 + -4);
  }
  FUN_004045ac(param_1,param_2,iVar1);
  return;
}



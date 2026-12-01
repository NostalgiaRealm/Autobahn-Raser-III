
/* ==== FUN_0040454c @ 0040454c ==== 
 * signature: undefined4 * __register FUN_0040454c(undefined4 * param_1)
 * body: 0040454c-00404560
 */

undefined4 * FUN_0040454c(undefined4 *param_1)

{
  BSTR bstrString;
  
  bstrString = (BSTR)*param_1;
  if (bstrString != (BSTR)0x0) {
    *param_1 = 0;
    SysFreeString(bstrString);
  }
  return param_1;
}



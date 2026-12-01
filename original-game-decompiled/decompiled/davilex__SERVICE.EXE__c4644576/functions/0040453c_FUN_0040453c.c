
/* ==== FUN_0040453c @ 0040453c ==== 
 * signature: undefined __register FUN_0040453c(undefined4 * param_1, undefined4 param_2)
 * body: 0040453c-0040454a
 */

void FUN_0040453c(undefined4 *param_1,undefined4 param_2)

{
  BSTR bstrString;
  
  bstrString = (BSTR)*param_1;
  *param_1 = param_2;
  if (bstrString != (BSTR)0x0) {
    SysFreeString(bstrString);
  }
  return;
}



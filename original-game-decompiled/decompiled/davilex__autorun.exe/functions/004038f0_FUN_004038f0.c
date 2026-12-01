
/* ==== FUN_004038f0 @ 004038f0 ==== 
 * signature: undefined4 * __register FUN_004038f0(undefined4 * param_1)
 * body: 004038f0-00403904
 */

undefined4 * FUN_004038f0(undefined4 *param_1)

{
  BSTR bstrString;
  
  bstrString = (BSTR)*param_1;
  if (bstrString != (BSTR)0x0) {
    *param_1 = 0;
    SysFreeString(bstrString);
  }
  return param_1;
}



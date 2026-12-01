
/* ==== FUN_00404470 @ 00404470 ==== 
 * signature: undefined __register FUN_00404470(undefined4 * param_1, undefined4 param_2)
 * body: 00404470-0040447e
 */

void FUN_00404470(undefined4 *param_1,undefined4 param_2)

{
  BSTR bstrString;
  
  bstrString = (BSTR)*param_1;
  *param_1 = param_2;
  if (bstrString != (BSTR)0x0) {
    SysFreeString(bstrString);
  }
  return;
}



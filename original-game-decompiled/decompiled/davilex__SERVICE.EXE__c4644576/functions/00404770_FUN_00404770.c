
/* ==== FUN_00404770 @ 00404770 ==== 
 * signature: undefined __register FUN_00404770(UINT param_1)
 * body: 00404770-00404784
 */

void FUN_00404770(UINT param_1)

{
  BSTR pOVar1;
  
  if (param_1 != 0) {
    pOVar1 = SysAllocStringLen((OLECHAR *)0x0,param_1);
    if (pOVar1 == (BSTR)0x0) {
      FUN_00402868(1);
      return;
    }
  }
  return;
}



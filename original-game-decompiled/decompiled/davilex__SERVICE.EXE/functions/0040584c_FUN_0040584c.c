
/* ==== FUN_0040584c @ 0040584c ==== 
 * signature: undefined __register FUN_0040584c(int param_1)
 * body: 0040584c-00405868
 */

void FUN_0040584c(int param_1)

{
  SAFEARRAY *psa;
  HRESULT HVar1;
  
  psa = (SAFEARRAY *)FUN_00405798(param_1);
  HVar1 = SafeArrayUnaccessData(psa);
  if (HVar1 != 0) {
    FUN_00402890(CONCAT31((int3)((uint)HVar1 >> 8),0x13));
  }
  return;
}



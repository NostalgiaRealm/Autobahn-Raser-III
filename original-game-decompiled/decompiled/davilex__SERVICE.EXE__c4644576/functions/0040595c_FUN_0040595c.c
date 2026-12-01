
/* ==== FUN_0040595c @ 0040595c ==== 
 * signature: undefined __register FUN_0040595c(int param_1)
 * body: 0040595c-00405978
 */

void FUN_0040595c(int param_1)

{
  SAFEARRAY *psa;
  HRESULT HVar1;
  
  psa = (SAFEARRAY *)FUN_004058d0(param_1);
  HVar1 = SafeArrayUnaccessData(psa);
  if (HVar1 != 0) {
    FUN_00402868(CONCAT31((int3)((uint)HVar1 >> 8),0x13));
  }
  return;
}



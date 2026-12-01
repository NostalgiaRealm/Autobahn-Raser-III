
/* ==== FUN_004057d8 @ 004057d8 ==== 
 * signature: LONG __register FUN_004057d8(int param_1, UINT param_2, LONG param_3)
 * body: 004057d8-004057ff
 */

LONG FUN_004057d8(int param_1,UINT param_2,LONG param_3)

{
  SAFEARRAY *psa;
  HRESULT HVar1;
  LONG *plLbound;
  LONG local_c;
  
  plLbound = &local_c;
  local_c = param_3;
  psa = (SAFEARRAY *)FUN_00405798(param_1);
  HVar1 = SafeArrayGetLBound(psa,param_2,plLbound);
  if (HVar1 != 0) {
    FUN_00402890(CONCAT31((int3)((uint)HVar1 >> 8),0x14));
  }
  return local_c;
}



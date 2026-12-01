
/* ==== FUN_00405800 @ 00405800 ==== 
 * signature: LONG __register FUN_00405800(int param_1, UINT param_2, LONG param_3)
 * body: 00405800-00405827
 */

LONG FUN_00405800(int param_1,UINT param_2,LONG param_3)

{
  SAFEARRAY *psa;
  HRESULT HVar1;
  LONG *plUbound;
  LONG local_c;
  
  plUbound = &local_c;
  local_c = param_3;
  psa = (SAFEARRAY *)FUN_00405798(param_1);
  HVar1 = SafeArrayGetUBound(psa,param_2,plUbound);
  if (HVar1 != 0) {
    FUN_00402890(CONCAT31((int3)((uint)HVar1 >> 8),0x14));
  }
  return local_c;
}



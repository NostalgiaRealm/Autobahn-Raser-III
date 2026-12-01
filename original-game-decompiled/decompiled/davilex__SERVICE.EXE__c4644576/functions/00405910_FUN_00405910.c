
/* ==== FUN_00405910 @ 00405910 ==== 
 * signature: LONG __register FUN_00405910(int param_1, UINT param_2, LONG param_3)
 * body: 00405910-00405937
 */

LONG FUN_00405910(int param_1,UINT param_2,LONG param_3)

{
  SAFEARRAY *psa;
  HRESULT HVar1;
  LONG *plUbound;
  LONG local_c;
  
  plUbound = &local_c;
  local_c = param_3;
  psa = (SAFEARRAY *)FUN_004058d0(param_1);
  HVar1 = SafeArrayGetUBound(psa,param_2,plUbound);
  if (HVar1 != 0) {
    FUN_00402868(CONCAT31((int3)((uint)HVar1 >> 8),0x14));
  }
  return local_c;
}



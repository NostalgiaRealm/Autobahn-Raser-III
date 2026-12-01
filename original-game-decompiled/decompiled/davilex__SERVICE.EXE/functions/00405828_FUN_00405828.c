
/* ==== FUN_00405828 @ 00405828 ==== 
 * signature: void * __register FUN_00405828(int param_1, undefined4 param_2, void * param_3)
 * body: 00405828-0040584a
 */

void * FUN_00405828(int param_1,undefined4 param_2,void *param_3)

{
  SAFEARRAY *psa;
  HRESULT HVar1;
  void **ppvData;
  void *local_8;
  
  ppvData = &local_8;
  local_8 = param_3;
  psa = (SAFEARRAY *)FUN_00405798(param_1);
  HVar1 = SafeArrayAccessData(psa,ppvData);
  if (HVar1 != 0) {
    FUN_00402890(CONCAT31((int3)((uint)HVar1 >> 8),0x13));
  }
  return local_8;
}



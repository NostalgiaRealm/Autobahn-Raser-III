
/* ==== FUN_00405938 @ 00405938 ==== 
 * signature: void * __register FUN_00405938(int param_1, undefined4 param_2, void * param_3)
 * body: 00405938-0040595a
 */

void * FUN_00405938(int param_1,undefined4 param_2,void *param_3)

{
  SAFEARRAY *psa;
  HRESULT HVar1;
  void **ppvData;
  void *local_8;
  
  ppvData = &local_8;
  local_8 = param_3;
  psa = (SAFEARRAY *)FUN_004058d0(param_1);
  HVar1 = SafeArrayAccessData(psa,ppvData);
  if (HVar1 != 0) {
    FUN_00402868(CONCAT31((int3)((uint)HVar1 >> 8),0x13));
  }
  return local_8;
}




/* ==== FUN_00407d60 @ 00407d60 ==== 
 * signature: undefined __register FUN_00407d60(LPCVOID param_1, SIZE_T param_2, UINT param_3)
 * body: 00407d60-00407d7a
 */

void FUN_00407d60(LPCVOID param_1,SIZE_T param_2,UINT param_3)

{
  HGLOBAL pvVar1;
  
  pvVar1 = GlobalHandle(param_1);
  GlobalUnlock(pvVar1);
  pvVar1 = GlobalReAlloc(pvVar1,param_2,param_3);
  GlobalLock(pvVar1);
  return;
}



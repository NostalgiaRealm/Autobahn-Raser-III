
/* ==== FUN_00407d50 @ 00407d50 ==== 
 * signature: undefined __register FUN_00407d50(UINT param_1, SIZE_T param_2)
 * body: 00407d50-00407d5d
 */

void FUN_00407d50(UINT param_1,SIZE_T param_2)

{
  HGLOBAL hMem;
  
  hMem = GlobalAlloc(param_1,param_2);
  GlobalLock(hMem);
  return;
}



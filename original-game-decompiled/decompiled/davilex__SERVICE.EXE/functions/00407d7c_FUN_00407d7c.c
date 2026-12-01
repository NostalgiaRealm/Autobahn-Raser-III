
/* ==== FUN_00407d7c @ 00407d7c ==== 
 * signature: undefined __register FUN_00407d7c(LPCVOID param_1)
 * body: 00407d7c-00407d8e
 */

void FUN_00407d7c(LPCVOID param_1)

{
  HGLOBAL hMem;
  
  hMem = GlobalHandle(param_1);
  GlobalUnlock(hMem);
  GlobalFree(hMem);
  return;
}



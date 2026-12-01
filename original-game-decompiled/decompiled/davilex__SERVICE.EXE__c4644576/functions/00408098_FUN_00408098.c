
/* ==== FUN_00408098 @ 00408098 ==== 
 * signature: undefined __register FUN_00408098(LPCVOID param_1)
 * body: 00408098-004080aa
 */

void FUN_00408098(LPCVOID param_1)

{
  HGLOBAL hMem;
  
  hMem = GlobalHandle(param_1);
  GlobalUnlock(hMem);
  GlobalFree(hMem);
  return;
}



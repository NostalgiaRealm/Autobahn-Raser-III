
/* ==== FUN_0040806c @ 0040806c ==== 
 * signature: undefined __register FUN_0040806c(UINT param_1, SIZE_T param_2)
 * body: 0040806c-00408079
 */

void FUN_0040806c(UINT param_1,SIZE_T param_2)

{
  HGLOBAL hMem;
  
  hMem = GlobalAlloc(param_1,param_2);
  GlobalLock(hMem);
  return;
}



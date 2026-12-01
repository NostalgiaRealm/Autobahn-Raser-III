
/* ==== FUN_0040542c @ 0040542c ==== 
 * signature: undefined __register FUN_0040542c(void)
 * body: 0040542c-00405453
 */

void FUN_0040542c(void)

{
  LPVOID hMem;
  
  if ((DAT_0040e4cc != 0xffffffff) && (hMem = TlsGetValue(DAT_0040e4cc), hMem != (LPVOID)0x0)) {
    LocalFree(hMem);
  }
  return;
}




/* ==== FUN_0048682c @ 0048682c ==== 
 * signature: undefined FUN_0048682c(void)
 * body: 0048682c-0048684c
 */

void FUN_0048682c(void)

{
  uint uVar1;
  
  if (DAT_0050b9e4 != (code *)0x0) {
    (*DAT_0050b9e4)();
  }
  uVar1 = CoInitialize((LPVOID)0x0);
  DAT_0050b9e8 = FUN_0040ef9c(uVar1);
  return;
}



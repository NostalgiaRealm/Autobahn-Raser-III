
/* ==== FUN_004e8f20 @ 004e8f20 ==== 
 * signature: int __stdcall FUN_004e8f20(void)
 * body: 004e8f20-004e8f3b
 */

int FUN_004e8f20(void)

{
  int iVar1;
  
  iVar1 = FUN_004e8bf0(0x14);
  if (iVar1 == 0) {
    DirectDrawEnumerateA(FUN_004e8d30,0);
    iVar1 = 0;
  }
  return iVar1;
}



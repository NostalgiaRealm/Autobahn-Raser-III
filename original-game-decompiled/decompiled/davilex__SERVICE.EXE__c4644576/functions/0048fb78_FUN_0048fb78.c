
/* ==== FUN_0048fb78 @ 0048fb78 ==== 
 * signature: undefined FUN_0048fb78(void)
 * body: 0048fb78-0048fb98
 */

void FUN_0048fb78(void)

{
  uint uVar1;
  
  if (DAT_00525a04 != (code *)0x0) {
    (*DAT_00525a04)();
  }
  uVar1 = CoInitialize((LPVOID)0x0);
  DAT_00525a08 = FUN_0040f510(uVar1);
  return;
}



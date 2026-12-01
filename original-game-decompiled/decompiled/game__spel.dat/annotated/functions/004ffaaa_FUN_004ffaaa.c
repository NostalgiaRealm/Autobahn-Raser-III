
/* ==== FUN_004ffaaa @ 004ffaaa ==== 
 * signature: undefined __stdcall FUN_004ffaaa(void)
 * body: 004ffaaa-004ffaec
 */

void FUN_004ffaaa(void)

{
  undefined4 *puVar1;
  void *unaff_ESI;
  void *unaff_retaddr;
  
  if (*(int *)((int)unaff_ESI + 0xc) < *(int *)((int)unaff_ESI + 8) + 8) {
    do {
      FUN_004feb20(unaff_ESI,unaff_retaddr);
    } while (*(int *)((int)unaff_ESI + 0xc) < *(int *)((int)unaff_ESI + 8) + 8);
  }
  puVar1 = (undefined4 *)(*(int *)((int)unaff_ESI + 4) + *(int *)((int)unaff_ESI + 8));
  *puVar1 = 0;
  puVar1[1] = 0;
  *(int *)((int)unaff_ESI + 8) = *(int *)((int)unaff_ESI + 8) + 8;
  return;
}



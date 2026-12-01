
/* ==== FUN_004ffb35 @ 004ffb35 ==== 
 * signature: undefined __stdcall FUN_004ffb35(void)
 * body: 004ffb35-004ffb6f
 */

void FUN_004ffb35(void)

{
  void *unaff_ESI;
  void *unaff_retaddr;
  
  if (*(int *)((int)unaff_ESI + 0xc) < *(int *)((int)unaff_ESI + 8) + 4) {
    do {
      FUN_004feb20(unaff_ESI,unaff_retaddr);
    } while (*(int *)((int)unaff_ESI + 0xc) < *(int *)((int)unaff_ESI + 8) + 4);
  }
  *(undefined4 *)(*(int *)((int)unaff_ESI + 4) + *(int *)((int)unaff_ESI + 8)) = 0;
  *(int *)((int)unaff_ESI + 8) = *(int *)((int)unaff_ESI + 8) + 4;
  return;
}



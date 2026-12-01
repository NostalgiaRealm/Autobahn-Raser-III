
/* ==== FUN_004ffa6f @ 004ffa6f ==== 
 * signature: undefined __stdcall FUN_004ffa6f(void)
 * body: 004ffa6f-004ffaa9
 */

void FUN_004ffa6f(void)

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



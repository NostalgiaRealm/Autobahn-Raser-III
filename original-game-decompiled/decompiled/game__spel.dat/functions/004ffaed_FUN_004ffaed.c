
/* ==== FUN_004ffaed @ 004ffaed ==== 
 * signature: undefined __stdcall FUN_004ffaed(void)
 * body: 004ffaed-004ffb34
 */

void FUN_004ffaed(void)

{
  uint *puVar1;
  void *unaff_ESI;
  void *unaff_EDI;
  
  puVar1 = FUN_005b9582((uint *)&DAT_0076d444);
  if (*(int *)((int)unaff_ESI + 0xc) < *(int *)((int)unaff_ESI + 8) + 4) {
    do {
      FUN_004feb20(unaff_ESI,unaff_EDI);
    } while (*(int *)((int)unaff_ESI + 0xc) < *(int *)((int)unaff_ESI + 8) + 4);
  }
  *(uint **)(*(int *)((int)unaff_ESI + 4) + *(int *)((int)unaff_ESI + 8)) = puVar1;
  *(int *)((int)unaff_ESI + 8) = *(int *)((int)unaff_ESI + 8) + 4;
  return;
}




/* ==== FUN_00406740 @ 00406740 ==== 
 * signature: undefined __stdcall FUN_00406740(void)
 * body: 00406740-0040675b
 */

void FUN_00406740(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_006248c0;
  iVar2 = 600;
  do {
    FUN_00407340(puVar1);
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



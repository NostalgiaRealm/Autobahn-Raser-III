
/* ==== FUN_004ab05a @ 004ab05a ==== 
 * signature: undefined __stdcall FUN_004ab05a(void)
 * body: 004ab05a-004ab05f
 */

void FUN_004ab05a(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_007708d8;
  for (iVar1 = 200; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_00770bf8 = 0;
  FUN_005a7b20(0x4ab090);
  return;
}



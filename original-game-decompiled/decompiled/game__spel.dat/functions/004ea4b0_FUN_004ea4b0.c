
/* ==== FUN_004ea4b0 @ 004ea4b0 ==== 
 * signature: undefined __stdcall FUN_004ea4b0(void)
 * body: 004ea4b0-004ea4d2
 */

void FUN_004ea4b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0079c1e0;
  for (iVar1 = 10000; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  DAT_007a5e20 = 0;
  DAT_007a5e24 = 1;
  return;
}



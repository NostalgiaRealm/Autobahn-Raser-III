
/* ==== FUN_00423990 @ 00423990 ==== 
 * signature: undefined __stdcall FUN_00423990(void)
 * body: 00423990-004239ab
 */

void FUN_00423990(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0062e19c;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  DAT_0062e1f0 = 1;
  return;
}




/* ==== FUN_004eb14c @ 004eb14c ==== 
 * signature: undefined __stdcall FUN_004eb14c(void)
 * body: 004eb14c-004eb161
 */

void FUN_004eb14c(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0060da70;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  return;
}



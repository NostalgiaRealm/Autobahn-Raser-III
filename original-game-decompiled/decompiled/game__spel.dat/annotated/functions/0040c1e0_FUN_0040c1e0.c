
/* ==== FUN_0040c1e0 @ 0040c1e0 ==== 
 * signature: undefined __stdcall FUN_0040c1e0(void)
 * body: 0040c1e0-0040c1fb
 */

void FUN_0040c1e0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)&DAT_00628b90;
  iVar2 = 0x40;
  do {
    FUN_0040d420(puVar1);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



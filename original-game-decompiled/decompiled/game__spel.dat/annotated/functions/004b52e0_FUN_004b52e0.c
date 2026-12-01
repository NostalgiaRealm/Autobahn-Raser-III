
/* ==== FUN_004b52e0 @ 004b52e0 ==== 
 * signature: undefined __stdcall FUN_004b52e0(void)
 * body: 004b52e0-004b5303
 */

void FUN_004b52e0(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00770d98;
  iVar2 = 200;
  do {
    FUN_00402d50(puVar1,0xc,4,FUN_004b5310);
    puVar1 = puVar1 + 0x4c;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}




/* ==== FUN_00445d00 @ 00445d00 ==== 
 * signature: undefined __stdcall FUN_00445d00(void)
 * body: 00445d00-00445d26
 */

void FUN_00445d00(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_007484f0;
  iVar2 = 100;
  do {
    FUN_00402d50(puVar1,0x20,6,FUN_0043e500);
    puVar1 = puVar1 + 0x134;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}




/* ==== FUN_00440190 @ 00440190 ==== 
 * signature: undefined __stdcall FUN_00440190(void)
 * body: 00440190-004401b6
 */

void FUN_00440190(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00724218;
  iVar2 = 10;
  do {
    FUN_00402d50(puVar1,0x20,0x22,FUN_0043e500);
    puVar1 = puVar1 + 0x110;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



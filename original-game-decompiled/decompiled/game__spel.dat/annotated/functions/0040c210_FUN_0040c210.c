
/* ==== FUN_0040c210 @ 0040c210 ==== 
 * signature: undefined __stdcall FUN_0040c210(void)
 * body: 0040c210-0040c22b
 */

void FUN_0040c210(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)&DAT_00629398;
  iVar2 = 0x40;
  do {
    FUN_0040d420(puVar1);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



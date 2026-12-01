
/* ==== FUN_004ea1cf @ 004ea1cf ==== 
 * signature: undefined __stdcall FUN_004ea1cf(void)
 * body: 004ea1cf-004ea205
 */

void FUN_004ea1cf(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0060d2d8;
  do {
    iVar1 = FUN_004e9c80(*puVar2,0);
    if (iVar1 != 0) {
      FUN_004e9be0(0x79bcf8);
    }
    FUN_004e9ea0();
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < 0x60d2fc);
  return;
}



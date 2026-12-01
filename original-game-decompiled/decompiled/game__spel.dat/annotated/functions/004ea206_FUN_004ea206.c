
/* ==== FUN_004ea206 @ 004ea206 ==== 
 * signature: undefined __cdecl FUN_004ea206(undefined4 param_1)
 * body: 004ea206-004ea247
 */

void __cdecl FUN_004ea206(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0060d2d8;
  do {
    iVar1 = FUN_004e9c80(*puVar2,0);
    if (iVar1 != 0) {
      FUN_004e9f00(param_1);
    }
    FUN_004e9ea0();
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < 0x60d2fc);
  return;
}



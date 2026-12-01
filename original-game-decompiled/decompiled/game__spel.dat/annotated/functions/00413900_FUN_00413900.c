
/* ==== FUN_00413900 @ 00413900 ==== 
 * signature: undefined __stdcall FUN_00413900(void)
 * body: 00413900-0041391b
 */

void FUN_00413900(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)&DAT_0062d768;
  iVar2 = 0xf;
  do {
    FUN_0040d420(puVar1);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



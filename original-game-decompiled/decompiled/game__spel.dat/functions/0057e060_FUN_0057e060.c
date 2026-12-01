
/* ==== FUN_0057e060 @ 0057e060 ==== 
 * signature: undefined __fastcall FUN_0057e060(undefined4 * param_1)
 * body: 0057e060-0057e096
 */

void __fastcall FUN_0057e060(undefined4 *param_1)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  LPVOID pvVar4;
  
  puVar3 = (undefined4 *)*param_1;
  while (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar3;
    FUN_00599079(puVar3);
    puVar3 = puVar1;
  }
  pvVar4 = (LPVOID)param_1[1];
  while (pvVar4 != (LPVOID)0x0) {
    pvVar2 = *(LPVOID *)((int)pvVar4 + 4);
    FUN_00599079(pvVar4);
    pvVar4 = pvVar2;
  }
  return;
}



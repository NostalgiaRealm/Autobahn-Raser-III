
/* ==== FUN_0059a9e9 @ 0059a9e9 ==== 
 * signature: undefined __fastcall FUN_0059a9e9(void * param_1)
 * body: 0059a9e9-0059aa2a
 */

void __fastcall FUN_0059a9e9(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_0059a889(param_1,0);
  puVar2 = *(undefined4 **)((int)param_1 + 0x18);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00599079(puVar2);
    puVar2 = puVar1;
  }
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  puVar2 = *(undefined4 **)((int)param_1 + 0x1c);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00599079(puVar2);
    puVar2 = puVar1;
  }
  *(undefined4 *)((int)param_1 + 0x1c) = 0;
  return;
}



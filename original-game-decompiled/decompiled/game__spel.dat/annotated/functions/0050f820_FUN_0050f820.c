
/* ==== FUN_0050f820 @ 0050f820 ==== 
 * signature: undefined __fastcall FUN_0050f820(undefined4 * param_1)
 * body: 0050f820-0050f871
 */

void __fastcall FUN_0050f820(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_005caf44;
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_1 + 1;
  }
  puVar1 = (undefined4 *)puVar2[2];
  for (puVar3 = (undefined4 *)puVar2[1]; puVar3 != puVar1; puVar3 = puVar3 + 4) {
    (**(code **)*puVar3)(0);
  }
  FUN_00599079((LPVOID)puVar2[1]);
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  return;
}



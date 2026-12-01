
/* ==== FUN_00565ff0 @ 00565ff0 ==== 
 * signature: undefined __fastcall FUN_00565ff0(uint * param_1)
 * body: 00565ff0-0056604e
 */

void __fastcall FUN_00565ff0(uint *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*param_1 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1[3] + uVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_00565fd0(puVar1);
        FUN_00599079(puVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *param_1);
  }
  if ((LPVOID)param_1[3] != (LPVOID)0x0) {
    FUN_005a95cc((LPVOID)param_1[3]);
    param_1[3] = 0;
  }
  if ((LPVOID)param_1[1] != (LPVOID)0x0) {
    FUN_005a95cc((LPVOID)param_1[1]);
    param_1[1] = 0;
  }
  return;
}



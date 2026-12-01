
/* ==== thunk_FUN_00529d50 @ 00529bc0 ==== 
 * signature: undefined __fastcall thunk_FUN_00529d50(int * param_1)
 * body: 00529bc0-00529bc4
 * thunk to: FUN_00529d50
 */

void __fastcall thunk_FUN_00529d50(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)param_1[1];
  while ((puVar2 = puVar1, puVar2 != (undefined4 *)0x0 &&
         ((puVar1 = (undefined4 *)*puVar2, *(short *)((int)param_1 + 0x12) == 0 ||
          (puVar2 != (undefined4 *)*param_1))))) {
    if (puVar2 != (undefined4 *)0x0) {
      FUN_005a95cc(puVar2);
    }
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



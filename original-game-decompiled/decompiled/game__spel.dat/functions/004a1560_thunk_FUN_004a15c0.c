
/* ==== thunk_FUN_004a15c0 @ 004a1560 ==== 
 * signature: undefined __fastcall thunk_FUN_004a15c0(int * param_1)
 * body: 004a1560-004a1564
 * thunk to: FUN_004a15c0
 */

void __fastcall thunk_FUN_004a15c0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    iVar2 = 0;
    if (0 < param_1[1]) {
      do {
        FUN_004a2c60((uint)(*(int *)(*param_1 + iVar2 * 4) != 0),
                     (byte *)s__s___d__Trying_to_delete_a_NULL_p_00603cc4);
        puVar1 = *(undefined4 **)(*param_1 + iVar2 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          FUN_004a0c40(puVar1);
          FUN_00599079(puVar1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_1[1]);
    }
    FUN_00599079((LPVOID)*param_1);
    *param_1 = 0;
  }
  return;
}



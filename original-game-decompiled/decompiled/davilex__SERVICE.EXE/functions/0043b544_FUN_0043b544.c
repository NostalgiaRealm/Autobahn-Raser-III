
/* ==== FUN_0043b544 @ 0043b544 ==== 
 * signature: undefined __register FUN_0043b544(int param_1, undefined4 param_2, LRESULT param_3)
 * body: 0043b544-0043b56a
 */

void FUN_0043b544(int param_1,undefined4 param_2,LRESULT param_3)

{
  HWND pHVar1;
  LRESULT LStack_8;
  
  LStack_8 = param_3;
  pHVar1 = FUN_00407e50((UINT *)(param_1 + 0x1c),(UINT *)(param_1 + 0x24),(UINT *)(param_1 + 0x14),
                        (LRESULT *)(param_1 + 0x10),&LStack_8);
  *(HWND *)(param_1 + 0x18) = pHVar1;
  *(bool *)(param_1 + 0x20) = *(int *)(param_1 + 0x1c) != 0;
  return;
}



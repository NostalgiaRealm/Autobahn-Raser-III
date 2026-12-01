
/* ==== FUN_0044da88 @ 0044da88 ==== 
 * signature: undefined __register FUN_0044da88(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0044da88-0044dae2
 */

void FUN_0044da88(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  
  if (*(char *)(param_1 + 0x8c) == '\0') {
    if (*(HWND *)(param_1 + 0x24) != (HWND)0x0) {
      SendMessageA(*(HWND *)(param_1 + 0x24),0xb020,0,(LPARAM)&param_4);
    }
  }
  else {
    FUN_00411ebc(*(undefined4 **)(param_1 + 0x90));
    puVar1 = (undefined4 *)FUN_00402804(8);
    *puVar1 = param_4;
    puVar1[1] = param_5;
    FUN_00411d24(*(undefined4 **)(param_1 + 0x90),puVar1);
  }
  return;
}



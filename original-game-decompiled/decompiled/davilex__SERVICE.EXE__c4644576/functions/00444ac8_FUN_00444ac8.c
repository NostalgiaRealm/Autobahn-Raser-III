
/* ==== FUN_00444ac8 @ 00444ac8 ==== 
 * signature: undefined __register FUN_00444ac8(int * param_1)
 * body: 00444ac8-00444aec
 */

void FUN_00444ac8(int *param_1)

{
  HANDLE pvVar1;
  
  if (*(char *)((int)param_1 + 0x35) != '\0') {
    pvVar1 = FUN_0042f7c4((HWND)param_1[0xb]);
    if (pvVar1 != (HANDLE)0x0) {
      TMainMenu_set_BiDiMode(param_1,*(char *)((int)pvVar1 + 0x4f));
      *(undefined1 *)((int)param_1 + 0x35) = 1;
    }
  }
  return;
}



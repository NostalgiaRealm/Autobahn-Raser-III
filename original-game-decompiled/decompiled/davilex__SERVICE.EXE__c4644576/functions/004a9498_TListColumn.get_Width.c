
/* ==== TListColumn.get_Width @ 004a9498 ==== 
 * signature: undefined4 __register TListColumn.get_Width(int param_1)
 * body: 004a9498-004a94c1
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TListColumn_get_Width(int param_1)

{
  WPARAM WVar1;
  HWND pHVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    WVar1 = FUN_00412e00(param_1);
    pHVar2 = (HWND)FUN_004386b4(*(int **)(*(int *)(param_1 + 4) + 0x18));
    uVar3 = FUN_00423828(pHVar2,WVar1);
    *(undefined4 *)(param_1 + 0x24) = uVar3;
  }
  return *(undefined4 *)(param_1 + 0x24);
}



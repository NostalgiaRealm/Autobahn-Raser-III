
/* ==== FUN_00441374 @ 00441374 ==== 
 * signature: undefined4 __register FUN_00441374(int param_1)
 * body: 00441374-004413bc
 */

undefined4 FUN_00441374(int param_1)

{
  undefined4 uVar1;
  HMENU pHVar2;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar1 = FUN_00403334(*(int **)(param_1 + 4),(int)&PTR_TPersistent_vmt_000_00440178);
    if ((char)uVar1 == '\0') {
      pHVar2 = CreateMenu();
      *(HMENU *)(param_1 + 0x28) = pHVar2;
    }
    else {
      pHVar2 = CreatePopupMenu();
      *(HMENU *)(param_1 + 0x28) = pHVar2;
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      FUN_0044050c((undefined4 *)PTR_PTR_00524204);
    }
    FUN_00441168(param_1);
  }
  return *(undefined4 *)(param_1 + 0x28);
}



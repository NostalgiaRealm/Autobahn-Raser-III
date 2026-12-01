
/* ==== FUN_0042d220 @ 0042d220 ==== 
 * signature: undefined __register FUN_0042d220(int param_1)
 * body: 0042d220-0042d278
 */

void FUN_0042d220(int param_1)

{
  int iVar1;
  HWND pHVar2;
  BOOL BVar3;
  int *piVar4;
  
  if (*(int *)(param_1 + 4) == 0) {
    iVar1 = *(int *)(*(int *)PTR_DAT_00524514 + 0x24);
    *(int *)(param_1 + 8) = iVar1;
    if (iVar1 == 0) {
      pHVar2 = FUN_004480f4();
      *(HWND *)(param_1 + 8) = pHVar2;
      *(undefined1 *)(param_1 + 0xc) = 1;
    }
    BVar3 = OpenClipboard(*(HWND *)(param_1 + 8));
    if (BVar3 == 0) {
      piVar4 = FUN_0040cf20((int *)&DAT_00408660,'\x01',(undefined4 *)PTR_PTR_005241dc);
      FUN_00403954(piVar4);
    }
    *(undefined1 *)(param_1 + 0xd) = 0;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return;
}



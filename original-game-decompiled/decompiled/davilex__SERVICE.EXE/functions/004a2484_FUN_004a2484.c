
/* ==== FUN_004a2484 @ 004a2484 ==== 
 * signature: undefined __register FUN_004a2484(void)
 * body: 004a2484-004a2503
 */

void FUN_004a2484(void)

{
  int iVar1;
  int iVar2;
  WPARAM WVar3;
  HWND pHVar4;
  int iVar5;
  int *piVar6;
  int in_stack_00000004;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar6 = (int *)(in_stack_00000004 + -4);
  iVar1 = FUN_00412bc8(*(int *)(*piVar6 + 0x218));
  if (-1 < iVar1 + -1) {
    iVar5 = 0;
    do {
      local_24 = 3;
      local_20 = 0;
      iVar2 = FUN_004a0d0c(*(int *)(*piVar6 + 0x218),iVar5);
      local_1c = *(undefined4 *)(iVar2 + 0x24);
      iVar2 = FUN_004a0d0c(*(int *)(*piVar6 + 0x218),iVar5);
      WVar3 = FUN_00412860(iVar2);
      pHVar4 = (HWND)FUN_0043726c((int *)*piVar6);
      FUN_0042345c(pHVar4,WVar3,(LPARAM)&local_24);
      FUN_004a4448((int *)*piVar6,iVar5);
      iVar5 = iVar5 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



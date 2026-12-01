
/* ==== FUN_004a9d5c @ 004a9d5c ==== 
 * signature: char __register FUN_004a9d5c(int param_1, undefined4 * param_2)
 * body: 004a9d5c-004a9dfb
 */

char FUN_004a9d5c(int param_1,undefined4 *param_2)

{
  bool bVar1;
  char cVar2;
  WPARAM WVar3;
  HWND pHVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  FUN_00403f2c((int *)(param_1 + 0x24),param_2);
  if (*(char *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x224) == '\0') {
    uVar7 = 0xffffffff;
    WVar3 = FUN_004aa170(param_1);
    pHVar4 = (HWND)FUN_004a9ca8(param_1);
    FUN_00423984(pHVar4,WVar3,0,uVar7);
  }
  iVar5 = FUN_004a9c7c(param_1);
  bVar1 = FUN_004abf48(iVar5);
  if (bVar1) {
    iVar5 = FUN_004a9c7c(param_1);
    iVar5 = FUN_00413138(*(int *)(iVar5 + 0x21c));
    if (0 < iVar5) {
      iVar5 = FUN_004a9c7c(param_1);
      iVar5 = FUN_004ad818(iVar5,0);
      if (0x7fffffff < *(uint *)(iVar5 + 0x24)) {
        piVar6 = (int *)FUN_004a9c7c(param_1);
        FUN_004adae8(piVar6);
      }
    }
  }
  iVar5 = FUN_004a9c7c(param_1);
  cVar2 = *(char *)(iVar5 + 0x209) + -4;
  if ((byte)(*(char *)(iVar5 + 0x209) - 2U) < 2) {
    piVar6 = (int *)FUN_004a9c7c(param_1);
    cVar2 = FUN_004ad5bc(piVar6);
  }
  return cVar2;
}



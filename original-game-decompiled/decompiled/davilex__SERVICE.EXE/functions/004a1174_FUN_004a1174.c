
/* ==== FUN_004a1174 @ 004a1174 ==== 
 * signature: char __register FUN_004a1174(int param_1, undefined4 * param_2)
 * body: 004a1174-004a1213
 */

char FUN_004a1174(int param_1,undefined4 *param_2)

{
  bool bVar1;
  char cVar2;
  WPARAM WVar3;
  HWND pHVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  FUN_00403e84((int *)(param_1 + 0x24),param_2);
  if (*(char *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x220) == '\0') {
    uVar7 = 0xffffffff;
    WVar3 = FUN_004a156c(param_1);
    pHVar4 = (HWND)FUN_004a1078(param_1);
    FUN_004235a0(pHVar4,WVar3,0,uVar7);
  }
  iVar5 = FUN_004a104c(param_1);
  bVar1 = FUN_004a2fb0(iVar5);
  if (bVar1) {
    iVar5 = FUN_004a104c(param_1);
    iVar5 = FUN_00412bc8(*(int *)(iVar5 + 0x218));
    if (0 < iVar5) {
      iVar5 = FUN_004a104c(param_1);
      iVar5 = FUN_004a41a0(iVar5,0);
      if (0x7fffffff < *(uint *)(iVar5 + 0x24)) {
        piVar6 = (int *)FUN_004a104c(param_1);
        FUN_004a4408(piVar6);
      }
    }
  }
  iVar5 = FUN_004a104c(param_1);
  cVar2 = *(char *)(iVar5 + 0x205) + -4;
  if ((byte)(*(char *)(iVar5 + 0x205) - 2U) < 2) {
    piVar6 = (int *)FUN_004a104c(param_1);
    cVar2 = FUN_004a3fb8(piVar6);
  }
  return cVar2;
}



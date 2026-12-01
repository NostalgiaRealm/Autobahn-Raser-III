
/* ==== FUN_004a4448 @ 004a4448 ==== 
 * signature: undefined __register FUN_004a4448(int * param_1, int param_2)
 * body: 004a4448-004a4565
 */

void FUN_004a4448(int *param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  WPARAM WVar6;
  HWND pHVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  uint local_2f;
  uint local_2b;
  int local_27;
  undefined *local_23;
  undefined4 local_17;
  
  bVar2 = FUN_00437694((int)param_1);
  if (bVar2) {
    iVar3 = FUN_004a0d0c(param_1[0x86],param_2);
    local_2f = 0x15;
    local_17 = *(undefined4 *)(iVar3 + 0x1c);
    local_23 = FUN_00404270(*(undefined **)(iVar3 + 0x10));
    bVar1 = *(byte *)(iVar3 + 0xc);
    iVar4 = FUN_00412860(iVar3);
    if (iVar4 == 0) {
      local_2b = 0;
    }
    else {
      uVar5 = FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
      local_2b = *(uint *)(&DAT_00509674 + (uint)bVar1 * 4 + (uVar5 & 0x7f) * 0xc);
    }
    if (*(int *)(iVar3 + 0x1c) != -1) {
      local_2b = local_2b | 0x8800;
    }
    local_27 = *(int *)(iVar3 + 0x24);
    if (local_27 < 0) {
      WVar6 = FUN_00412860(iVar3);
      pHVar7 = (HWND)FUN_0043726c(param_1);
      FUN_00423440(pHVar7,WVar6,(LPARAM)&local_2f);
      if (*(char *)((int)param_1 + 0x1f1) == '\x02') {
        pHVar7 = (HWND)FUN_0043726c(param_1);
        FUN_00423484(pHVar7,0xffffffff,*(uint *)(iVar3 + 0x24));
      }
      else if (*(char *)((int)param_1 + 0x1f1) == '\x03') {
        WVar6 = FUN_00412860(iVar3);
        pHVar7 = (HWND)FUN_0043726c(param_1);
        FUN_00423484(pHVar7,WVar6,*(uint *)(iVar3 + 0x24));
      }
    }
    else {
      local_2f = local_2f | 2;
      WVar6 = FUN_00412860(iVar3);
      pHVar7 = (HWND)FUN_0043726c(param_1);
      FUN_00423440(pHVar7,WVar6,(LPARAM)&local_2f);
    }
  }
  return;
}



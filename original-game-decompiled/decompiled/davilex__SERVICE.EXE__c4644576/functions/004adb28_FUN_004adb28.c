
/* ==== FUN_004adb28 @ 004adb28 ==== 
 * signature: undefined __register FUN_004adb28(int * param_1, int param_2)
 * body: 004adb28-004adc6f
 */

void FUN_004adb28(int *param_1,int param_2)

{
  byte bVar1;
  WPARAM WVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  HWND pHVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  uint local_33;
  uint local_2f;
  int local_2b;
  undefined *local_27;
  undefined4 local_1b;
  
  bVar3 = FUN_004389b0((int)param_1);
  if (bVar3) {
    iVar4 = FUN_004a9660(param_1[0x87],param_2);
    local_33 = 0x15;
    local_1b = *(undefined4 *)(iVar4 + 0x1c);
    local_27 = FUN_00404338(*(undefined **)(iVar4 + 0x10));
    bVar1 = *(byte *)(iVar4 + 0xc);
    iVar5 = FUN_00412e00(iVar4);
    if (iVar5 == 0) {
      local_2f = 0;
    }
    else {
      uVar6 = FUN_00403398(param_1,extraout_EDX,extraout_ECX);
      local_2f = *(uint *)(&DAT_005227a8 + (uint)bVar1 * 4 + (uVar6 & 0x7f) * 0xc);
    }
    if (*(int *)(iVar4 + 0x1c) != -1) {
      local_2f = local_2f | 0x8800;
    }
    local_2b = *(int *)(iVar4 + 0x24);
    if (local_2b < 0) {
      iVar5 = FUN_004a9660(param_1[0x87],param_2);
      WVar2 = *(WPARAM *)(iVar5 + 0x28);
      pHVar7 = (HWND)FUN_004386b4(param_1);
      FUN_004237e4(pHVar7,WVar2,(LPARAM)&local_33);
      if (*(char *)((int)param_1 + 0x1f5) == '\x02') {
        pHVar7 = (HWND)FUN_004386b4(param_1);
        FUN_00423840(pHVar7,0xffffffff,*(uint *)(iVar4 + 0x24));
      }
      else if ((*(char *)((int)param_1 + 0x1f5) == '\x03') && ((char)param_1[0x89] == '\0')) {
        iVar5 = FUN_004a9660(param_1[0x87],param_2);
        WVar2 = *(WPARAM *)(iVar5 + 0x28);
        pHVar7 = (HWND)FUN_004386b4(param_1);
        FUN_00423840(pHVar7,WVar2,*(uint *)(iVar4 + 0x24));
      }
    }
    else {
      local_33 = local_33 | 2;
      iVar4 = FUN_004a9660(param_1[0x87],param_2);
      WVar2 = *(WPARAM *)(iVar4 + 0x28);
      pHVar7 = (HWND)FUN_004386b4(param_1);
      FUN_004237e4(pHVar7,WVar2,(LPARAM)&local_33);
    }
  }
  return;
}




/* ==== FUN_004ab8b8 @ 004ab8b8 ==== 
 * signature: undefined __register FUN_004ab8b8(int * param_1)
 * body: 004ab8b8-004ab9a9
 */

void FUN_004ab8b8(int *param_1)

{
  int iVar1;
  bool bVar2;
  HWND pHVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar4;
  int iVar5;
  
  bVar2 = FUN_004389b0((int)param_1);
  if (bVar2) {
    iVar1 = param_1[0x80];
    iVar5 = 0;
    if (iVar1 != 0) {
      TListView_set_StateImages(param_1,0,extraout_ECX);
      iVar5 = iVar1;
    }
    uVar4 = 0x402;
    if ((char)param_1[0x95] != '\0') {
      uVar4 = 4;
    }
    if (*(char *)((int)param_1 + 599) != '\0') {
      uVar4 = uVar4 | 1;
    }
    if ((char)param_1[0x96] != '\0') {
      uVar4 = uVar4 | 8;
    }
    if (*(char *)((int)param_1 + 0x25a) != '\0') {
      uVar4 = uVar4 | 0x20;
    }
    if (*(char *)((int)param_1 + 0x255) != '\0') {
      uVar4 = uVar4 | 0x100;
    }
    if (*(char *)((int)param_1 + 0x256) != '\0') {
      uVar4 = uVar4 | 0x10;
    }
    if ((char)param_1[0x9d] != '\0') {
      uVar4 = uVar4 | 0x2000;
    }
    if ((*(byte *)((int)param_1 + 0x259) & 1) == 0) {
      if ((*(byte *)((int)param_1 + 0x259) & 6) != 0) {
        uVar4 = uVar4 | 0x80;
      }
    }
    else {
      uVar4 = uVar4 | 0x40;
    }
    if ((*(byte *)((int)param_1 + 0x259) & 4) != 0) {
      uVar4 = uVar4 | 0x800;
    }
    if ((*(byte *)((int)param_1 + 0x259) & 2) != 0) {
      uVar4 = uVar4 | 0x1000;
    }
    pHVar3 = (HWND)FUN_004386b4(param_1);
    FUN_00423a00(pHVar3,uVar4);
    if (iVar5 != 0) {
      TListView_set_StateImages(param_1,iVar5,extraout_ECX_00);
    }
  }
  return;
}



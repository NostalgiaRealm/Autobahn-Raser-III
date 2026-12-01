
/* ==== FUN_004a2b50 @ 004a2b50 ==== 
 * signature: undefined __register FUN_004a2b50(int * param_1)
 * body: 004a2b50-004a2c2f
 */

void FUN_004a2b50(int *param_1)

{
  int iVar1;
  bool bVar2;
  HWND pHVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar4;
  int iVar5;
  
  bVar2 = FUN_00437694((int)param_1);
  if (bVar2) {
    iVar1 = param_1[0x7f];
    iVar5 = 0;
    if (iVar1 != 0) {
      TListView_set_StateImages(param_1,0,extraout_ECX);
      iVar5 = iVar1;
    }
    uVar4 = 0;
    if ((char)param_1[0x94] != '\0') {
      uVar4 = 4;
    }
    if (*(char *)((int)param_1 + 0x253) != '\0') {
      uVar4 = uVar4 | 1;
    }
    if ((char)param_1[0x95] != '\0') {
      uVar4 = uVar4 | 8;
    }
    if (*(char *)((int)param_1 + 0x256) != '\0') {
      uVar4 = uVar4 | 0x20;
    }
    if (*(char *)((int)param_1 + 0x251) != '\0') {
      uVar4 = uVar4 | 0x100;
    }
    if (*(char *)((int)param_1 + 0x252) != '\0') {
      uVar4 = uVar4 | 0x10;
    }
    if ((*(byte *)((int)param_1 + 0x255) & 1) == 0) {
      if ((*(byte *)((int)param_1 + 0x255) & 6) != 0) {
        uVar4 = uVar4 | 0x80;
      }
    }
    else {
      uVar4 = uVar4 | 0x40;
    }
    if ((*(byte *)((int)param_1 + 0x255) & 4) != 0) {
      uVar4 = uVar4 | 0x800;
    }
    if ((*(byte *)((int)param_1 + 0x255) & 2) != 0) {
      uVar4 = uVar4 | 0x1000;
    }
    pHVar3 = (HWND)FUN_0043726c(param_1);
    FUN_0042360c(pHVar3,uVar4);
    if (iVar5 != 0) {
      TListView_set_StateImages(param_1,iVar5,extraout_ECX_00);
    }
  }
  return;
}



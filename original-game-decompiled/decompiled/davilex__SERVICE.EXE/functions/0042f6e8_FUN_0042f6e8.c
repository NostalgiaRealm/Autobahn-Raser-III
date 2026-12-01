
/* ==== FUN_0042f6e8 @ 0042f6e8 ==== 
 * signature: undefined __register FUN_0042f6e8(POINT * param_1)
 * body: 0042f6e8-0042f9b8
 */

void FUN_0042f6e8(POINT *param_1)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  short sVar4;
  uint uVar5;
  int *piVar6;
  HWND pHVar7;
  HCURSOR pHVar8;
  undefined4 uVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar10;
  uint uVar11;
  int *piVar12;
  byte bVar13;
  LONG LVar14;
  int local_1c;
  bool local_18 [4];
  int local_14;
  int local_10;
  
  bVar13 = 0;
  if (((DAT_0050b75c == '\0') &&
      (uVar5 = DAT_0050b74c - param_1->x, uVar11 = (int)uVar5 >> 0x1f,
      (int)((uVar5 ^ uVar11) - uVar11) < DAT_0050b758)) &&
     (uVar5 = DAT_0050b750 - param_1->y, uVar11 = (int)uVar5 >> 0x1f,
     (int)((uVar5 ^ uVar11) - uVar11) < DAT_0050b758)) {
    return;
  }
  piVar6 = FUN_0042f5c8(param_1,&local_1c,*(char *)((int)DAT_0050b73c + 0x87),DAT_0050b73c);
  if ((DAT_0050b75c == '\0') && (DAT_0050b760 != (int *)0x0)) {
    iVar10 = DAT_0050b750;
    pHVar7 = GetDesktopWindow();
    FUN_00438b6c(DAT_0050b760,pHVar7,DAT_0050b74c,iVar10);
  }
  cVar1 = DAT_0050b75c;
  local_18[0] = *(char *)((int)DAT_0050b73c + 0x87) != '\0';
  if (local_18[0]) {
    DAT_0050b75c = '\x02';
  }
  else {
    DAT_0050b75c = '\x01';
  }
  local_18[0] = local_18[0] && cVar1 != '\0';
  if (piVar6 != (int *)DAT_0050b740[1]) {
    FUN_0042f618(CONCAT31((int3)((uint)DAT_0050b740 >> 8),1));
    if (DAT_0050b740 == (int *)0x0) {
      return;
    }
    DAT_0050b740[1] = (int)piVar6;
    DAT_0050b740[2] = local_1c;
    piVar12 = DAT_0050b740;
    DAT_0050b740[3] = param_1->x;
    piVar12[4] = param_1->y;
    FUN_0042f618(0);
    if (DAT_0050b740 == (int *)0x0) {
      return;
    }
  }
  piVar12 = DAT_0050b740;
  DAT_0050b740[3] = param_1->x;
  piVar12[4] = param_1->y;
  if (DAT_0050b740[1] != 0) {
    FUN_00431068((int *)DAT_0050b740[1],&param_1->x,&local_14);
    piVar12 = DAT_0050b740;
    DAT_0050b740[5] = local_14;
    piVar12[6] = local_10;
  }
  LVar14 = param_1->y;
  bVar2 = FUN_0042f618(CONCAT31((int3)((uint)LVar14 >> 8),2));
  sVar4 = (**(code **)(*DAT_0050b740 + 4))(DAT_0050b740,bVar2,param_1->x,LVar14);
  if (DAT_0050b760 != (int *)0x0) {
    if ((piVar6 == (int *)0x0) || ((*(byte *)((int)piVar6 + 0x41) & 0x20) != 0)) {
      FUN_00438b28((int)DAT_0050b760,sVar4);
      if (*(char *)((int)DAT_0050b760 + 0x5e) == '\0') {
        LVar14 = param_1->y;
        pHVar7 = GetDesktopWindow();
        FUN_00438b6c(DAT_0050b760,pHVar7,param_1->x,LVar14);
      }
      else {
        FUN_00438c54((int)DAT_0050b760,param_1->x,param_1->y);
      }
    }
    else {
      FUN_00438cc8((int)DAT_0050b760);
      pHVar8 = (HCURSOR)FUN_0044c000(*(int *)PTR_DAT_0050aa5c,(int)sVar4);
      SetCursor(pHVar8);
    }
  }
  pHVar8 = (HCURSOR)FUN_0044c000(*(int *)PTR_DAT_0050aa5c,(int)sVar4);
  SetCursor(pHVar8);
  if (DAT_0050b75c == '\x02') {
    if (piVar6 == (int *)0x0) {
      FUN_004033fc((int *)DAT_0050b740[0xc],DAT_0050b740,param_1->x);
    }
    else {
      piVar6 = (int *)FUN_0042f654();
      DAT_0050b740[0x13] = (int)piVar6;
      if (piVar6 == (int *)0x0) {
        uVar3 = FUN_004033fc((int *)DAT_0050b740[1],DAT_0050b740 + 5,extraout_ECX);
        *(undefined1 *)(DAT_0050b740 + 0x12) = uVar3;
      }
      else {
        FUN_00431068(piVar6,&param_1->x,(int *)local_18);
        uVar3 = FUN_004033fc(piVar6,local_18,extraout_ECX_00);
        *(undefined1 *)(DAT_0050b740 + 0x12) = uVar3;
      }
    }
    if ((DAT_0050b740 != (int *)0x0) &&
       (uVar9 = FUN_00408f14(DAT_0050b740 + 0xe,DAT_0050b740 + 0x14,0x10), (char)uVar9 == '\0')) {
      if ((char)local_1c != '\0') {
        (**(code **)(*DAT_0050b740 + 0x30))();
      }
      (**(code **)(*DAT_0050b740 + 0x2c))();
      piVar6 = DAT_0050b740 + 0xe;
      piVar12 = DAT_0050b740 + 0x14;
      for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
        *piVar12 = *piVar6;
        piVar6 = piVar6 + (uint)bVar13 * -2 + 1;
        piVar12 = piVar12 + (uint)bVar13 * -2 + 1;
      }
    }
  }
  return;
}



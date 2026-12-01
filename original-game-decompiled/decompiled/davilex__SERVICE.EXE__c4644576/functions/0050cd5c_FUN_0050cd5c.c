
/* ==== FUN_0050cd5c @ 0050cd5c ==== 
 * signature: undefined __register FUN_0050cd5c(undefined4 * param_1)
 * body: 0050cd5c-0050d02d
 */

void FUN_0050cd5c(undefined4 *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  undefined4 uVar8;
  char local_10;
  
  bVar4 = false;
  uVar7 = 2;
  while (*(short *)(param_1 + 0x824) != 0) {
    uVar5 = ((ushort)*(byte *)(param_1[0x812] + *(ushort *)(param_1 + 0x80f) + 2) ^
            *(short *)((int)param_1 + 0x20d2) << 5) & 0x7fff;
    *(ushort *)((int)param_1 + 0x20d2) = uVar5;
    uVar6 = *(ushort *)(param_1[0x814] + (uint)uVar5 * 2);
    *(undefined2 *)(param_1[0x814] + (uint)uVar5 * 2) = *(undefined2 *)(param_1 + 0x80f);
    *(ushort *)(param_1[0x813] + (uint)(*(ushort *)(param_1 + 0x80f) & 0x7fff) * 2) = uVar6;
    param_1[0x80e] = uVar7 & 0xffff;
    uVar5 = *(ushort *)((int)param_1 + 0x2036);
    uVar7 = 2;
    if (((uVar6 != 0) && ((uint)param_1[0x80e] < (uint)*(ushort *)(param_1 + 0x834))) &&
       ((int)((uint)*(ushort *)(param_1 + 0x80f) - (uint)uVar6) < 0x7efb)) {
      uVar7 = FUN_0050d384((int)param_1,uVar6);
      if (*(ushort *)(param_1 + 0x824) < (ushort)uVar7) {
        uVar7 = (uint)*(ushort *)(param_1 + 0x824);
      }
      if (((short)uVar7 == 3) &&
         (0x1000 < (int)((uint)*(ushort *)(param_1 + 0x80f) -
                        (uint)*(ushort *)((int)param_1 + 0x2036)))) {
        uVar7 = uVar7 - 1;
      }
    }
    uVar2 = param_1[0x80e];
    if ((uVar2 < 3) || (uVar2 < (uVar7 & 0xffff))) {
      if (bVar4) {
        uVar8 = FUN_0050bb28((int)param_1,0,
                             (uint)*(byte *)(param_1[0x812] + -1 +
                                            (uint)*(ushort *)(param_1 + 0x80f)));
        local_10 = (char)uVar8;
        *(short *)(param_1 + 0x824) = *(short *)(param_1 + 0x824) + -1;
      }
      else {
        local_10 = '\0';
        bVar4 = true;
        *(short *)(param_1 + 0x824) = *(short *)(param_1 + 0x824) + -1;
      }
    }
    else {
      uVar8 = FUN_0050bb28((int)param_1,(*(ushort *)(param_1 + 0x80f) - 1) - (uint)uVar5,uVar2 - 3);
      *(short *)(param_1 + 0x824) = *(short *)(param_1 + 0x824) - (*(short *)(param_1 + 0x80e) + -1)
      ;
      param_1[0x80e] = param_1[0x80e] + -2;
      do {
        *(short *)(param_1 + 0x80f) = *(short *)(param_1 + 0x80f) + 1;
        uVar6 = ((ushort)*(byte *)(param_1[0x812] + *(ushort *)(param_1 + 0x80f) + 2) ^
                *(short *)((int)param_1 + 0x20d2) << 5) & 0x7fff;
        *(ushort *)((int)param_1 + 0x20d2) = uVar6;
        uVar1 = *(undefined2 *)(param_1[0x814] + (uint)uVar6 * 2);
        *(undefined2 *)(param_1[0x814] + (uint)uVar6 * 2) = *(undefined2 *)(param_1 + 0x80f);
        *(undefined2 *)(param_1[0x813] + (uint)(*(ushort *)(param_1 + 0x80f) & 0x7fff) * 2) = uVar1;
        param_1[0x80e] = param_1[0x80e] + -1;
      } while (param_1[0x80e] != 0);
      local_10 = (char)uVar8;
      bVar4 = false;
      uVar7 = 2;
    }
    if (local_10 != '\0') {
      iVar3 = param_1[0x825];
      if (iVar3 < 0) {
        FUN_0050c928((int)param_1,(byte *)0x0,(uint)*(ushort *)(param_1 + 0x80f) - iVar3,0);
      }
      else {
        FUN_0050c928((int)param_1,(byte *)(param_1[0x812] + iVar3),
                     (uint)*(ushort *)(param_1 + 0x80f) - iVar3,0);
      }
      param_1[0x825] = (uint)*(ushort *)(param_1 + 0x80f);
    }
    *(short *)(param_1 + 0x80f) = *(short *)(param_1 + 0x80f) + 1;
    while ((*(ushort *)(param_1 + 0x824) < 0x106 && (*(char *)(param_1 + 0x816) == '\0'))) {
      FUN_0050c838(param_1);
    }
  }
  if (bVar4) {
    FUN_0050bb28((int)param_1,0,
                 (uint)*(byte *)(param_1[0x812] + -1 + (uint)*(ushort *)(param_1 + 0x80f)));
  }
  iVar3 = param_1[0x825];
  if (iVar3 < 0) {
    FUN_0050c928((int)param_1,(byte *)0x0,(uint)*(ushort *)(param_1 + 0x80f) - iVar3,1);
  }
  else {
    FUN_0050c928((int)param_1,(byte *)(param_1[0x812] + iVar3),
                 (uint)*(ushort *)(param_1 + 0x80f) - iVar3,1);
  }
  return;
}



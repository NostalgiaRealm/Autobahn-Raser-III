
/* ==== FUN_004f3054 @ 004f3054 ==== 
 * signature: undefined __register FUN_004f3054(undefined4 * param_1)
 * body: 004f3054-004f332d
 */

void FUN_004f3054(undefined4 *param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  bool bVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  undefined4 uVar8;
  char local_10;
  
  bVar4 = false;
  uVar7 = 2;
  while (*(short *)(param_1 + 0x823) != 0) {
    uVar5 = (*(ushort *)(param_1[0x812] + *(ushort *)(param_1 + 0x80f) + 2) ^
            *(short *)((int)param_1 + 0x20ce) << 5) & 0x3fff;
    *(ushort *)((int)param_1 + 0x20ce) = uVar5;
    uVar6 = *(ushort *)(param_1[0x814] + (uint)uVar5 * 2);
    *(undefined2 *)(param_1[0x814] + (uint)uVar5 * 2) = *(undefined2 *)(param_1 + 0x80f);
    *(ushort *)(param_1[0x813] + (uint)(*(ushort *)(param_1 + 0x80f) & 0x7fff) * 2) = uVar6;
    param_1[0x80e] = uVar7 & 0xffff;
    sVar1 = *(short *)((int)param_1 + 0x2036);
    uVar7 = 2;
    if (((uVar6 != 0) && ((uint)param_1[0x80e] < (uint)*(ushort *)(param_1 + 0x833))) &&
       ((uint)*(ushort *)(param_1 + 0x80f) - (uint)uVar6 < 0x7efb)) {
      uVar7 = FUN_004f3684((int)param_1,uVar6);
      if (*(ushort *)(param_1 + 0x823) < (ushort)uVar7) {
        uVar7 = (uint)*(ushort *)(param_1 + 0x823);
      }
      if (((short)uVar7 == 3) &&
         (0x1000 < (uint)*(ushort *)(param_1 + 0x80f) - (uint)*(ushort *)((int)param_1 + 0x2036))) {
        uVar7 = uVar7 - 1;
      }
    }
    if (((uint)param_1[0x80e] < 3) || ((uint)param_1[0x80e] < (uVar7 & 0xffff))) {
      if (bVar4) {
        uVar8 = FUN_004f1db8((int)param_1,0,
                             (ushort)*(byte *)(param_1[0x812] + -1 +
                                              (uint)*(ushort *)(param_1 + 0x80f)));
        local_10 = (char)uVar8;
        *(short *)(param_1 + 0x823) = *(short *)(param_1 + 0x823) + -1;
      }
      else {
        local_10 = '\0';
        bVar4 = true;
        *(short *)(param_1 + 0x823) = *(short *)(param_1 + 0x823) + -1;
      }
    }
    else {
      uVar8 = FUN_004f1db8((int)param_1,(*(short *)(param_1 + 0x80f) + -1) - sVar1,
                           *(short *)(param_1 + 0x80e) + -3);
      *(short *)(param_1 + 0x823) = *(short *)(param_1 + 0x823) - (*(short *)(param_1 + 0x80e) + -1)
      ;
      param_1[0x80e] = param_1[0x80e] + -2;
      do {
        *(short *)(param_1 + 0x80f) = *(short *)(param_1 + 0x80f) + 1;
        uVar6 = (*(ushort *)(param_1[0x812] + *(ushort *)(param_1 + 0x80f) + 2) ^
                *(short *)((int)param_1 + 0x20ce) << 5) & 0x3fff;
        *(ushort *)((int)param_1 + 0x20ce) = uVar6;
        uVar2 = *(undefined2 *)(param_1[0x814] + (uint)uVar6 * 2);
        *(undefined2 *)(param_1[0x814] + (uint)uVar6 * 2) = *(undefined2 *)(param_1 + 0x80f);
        *(undefined2 *)(param_1[0x813] + (uint)(*(ushort *)(param_1 + 0x80f) & 0x7fff) * 2) = uVar2;
        param_1[0x80e] = param_1[0x80e] + -1;
      } while (param_1[0x80e] != 0);
      local_10 = (char)uVar8;
      bVar4 = false;
      uVar7 = 2;
    }
    if (local_10 != '\0') {
      iVar3 = param_1[0x824];
      if (iVar3 < 0) {
        FUN_004f2be8((int)param_1,(byte *)0x0,(uint)*(ushort *)(param_1 + 0x80f) - iVar3,0);
      }
      else {
        FUN_004f2be8((int)param_1,(byte *)(param_1[0x812] + iVar3),
                     (uint)*(ushort *)(param_1 + 0x80f) - iVar3,0);
      }
      param_1[0x824] = (uint)*(ushort *)(param_1 + 0x80f);
    }
    *(short *)(param_1 + 0x80f) = *(short *)(param_1 + 0x80f) + 1;
    while ((*(ushort *)(param_1 + 0x823) < 0x106 && (*(char *)((int)param_1 + 0x2056) == '\0'))) {
      FUN_004f2af8(param_1);
    }
  }
  if (bVar4) {
    FUN_004f1db8((int)param_1,0,
                 (ushort)*(byte *)(param_1[0x812] + -1 + (uint)*(ushort *)(param_1 + 0x80f)));
  }
  iVar3 = param_1[0x824];
  if (iVar3 < 0) {
    FUN_004f2be8((int)param_1,(byte *)0x0,(uint)*(ushort *)(param_1 + 0x80f) - iVar3,1);
  }
  else {
    FUN_004f2be8((int)param_1,(byte *)(param_1[0x812] + iVar3),
                 (uint)*(ushort *)(param_1 + 0x80f) - iVar3,1);
  }
  return;
}



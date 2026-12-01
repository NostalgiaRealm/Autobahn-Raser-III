
/* ==== FUN_1010_891c @ 1010:891c ==== 
 * signature: undefined __cdecl16far FUN_1010_891c(uint * param_1, uint * param_2)
 * body: 1010:891c-1010:8b8c
 */

/* WARNING: Removing unreachable block (ram,0x101089a2) */
/* WARNING: Removing unreachable block (ram,0x10108a59) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1010_891c(uint *param_1,uint *param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  long lVar8;
  undefined4 uVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  uint local_a;
  uint local_8;
  undefined4 local_6;
  
  iVar5 = (int)DAT_1018_05bc;
  uVar7 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  if ((DAT_1018_0490 & 1) == 0) {
    if ((DAT_1018_048e & 0x40) != 0) {
      local_6 = FUN_1000_035e(DAT_1018_0124,DAT_1018_0126,DAT_1018_0ac4,DAT_1018_0ac6);
      local_6 = local_6 + CONCAT22(DAT_1018_0670,DAT_1018_066e);
      local_a = DAT_1018_0488;
      local_8 = DAT_1018_048a;
      goto LAB_1010_899a;
    }
    uVar3 = *(uint *)(iVar5 + 4) + *(uint *)(iVar5 + 0x10);
    iVar6 = uVar3 - DAT_1018_11c8;
    iVar5 = ((*(int *)(iVar5 + 6) + *(int *)(iVar5 + 0x12) +
             (uint)CARRY2(*(uint *)(iVar5 + 4),*(uint *)(iVar5 + 0x10))) - DAT_1018_11ca) -
            (uint)(uVar3 < DAT_1018_11c8);
  }
  else {
    iVar6 = *(int *)(iVar5 + 0x10);
    iVar5 = *(int *)(iVar5 + 0x12);
  }
  local_6 = CONCAT22(iVar5,iVar6);
  local_a = DAT_1018_04fa;
  local_8 = DAT_1018_04fc;
LAB_1010_899a:
  while (2000000 < local_6) {
    FUN_1000_0a18((uint *)CONCAT22(unaff_SS,&local_6),10,0);
    FUN_1000_0a18((uint *)CONCAT22(unaff_SS,&local_a),10,0);
  }
  if (local_8 == 0 && local_a == 0) {
    local_a = 1;
    local_8 = 0;
  }
  uVar2 = local_8;
  uVar3 = local_a;
  lVar10 = local_6;
  if (local_6 < 0) {
    lVar10 = 0;
  }
  local_6._2_2_ = (uint)((ulong)lVar10 >> 0x10);
  local_6._0_2_ = (uint)lVar10;
  *param_2 = local_a;
  ((uint *)param_2)[1] = local_8;
  *param_1 = (uint)local_6;
  ((uint *)param_1)[1] = local_6._2_2_;
  uVar12 = local_a;
  uVar13 = local_8;
  lVar8 = FUN_1000_0af6((uint)local_6,local_6._2_2_,100,0);
  local_6 = lVar10;
  uVar9 = FUN_1000_0bd4((uint)lVar8,(uint)((ulong)lVar8 >> 0x10),uVar12,uVar13);
  DAT_1018_058c = (byte)uVar9;
  uVar13 = 0;
  uVar12 = 100;
  lVar10 = FUN_1000_0af6((uint)DAT_1018_058c,0,uVar3,uVar2);
  lVar10 = FUN_1000_0bd4((uint)lVar10,(uint)((ulong)lVar10 >> 0x10),uVar12,uVar13);
  uVar1 = local_6 - lVar10;
  uVar11 = FUN_1000_0bd4(uVar3,uVar2,200,0);
  if ((uVar11 <= uVar1) && (DAT_1018_058c < 100)) {
    DAT_1018_058c = DAT_1018_058c + 1;
  }
  if (DAT_1018_0122 <= DAT_1018_058c) {
    DAT_1018_0122 = 0xff;
    uVar7 = (undefined2)((ulong)_DAT_1018_05dc >> 0x10);
    iVar5 = (int)_DAT_1018_05dc;
    if (*(int *)(iVar5 + 0x3e2) != 0 || *(int *)(iVar5 + 0x3e0) != 0) {
      iVar6 = 0;
      do {
        if ((*(int *)(iVar6 * 0x20 + iVar5 + 2) == 0 && *(int *)(iVar6 * 0x20 + iVar5) == 0) ||
           (*(int *)(iVar5 + iVar6 * 0x20 + 0x18) != 0)) break;
        iVar6 = iVar6 + 1;
      } while (iVar6 < 0x20);
      if (*(int *)(iVar6 * 0x20 + iVar5 + 2) != 0 || *(int *)(iVar6 * 0x20 + iVar5) != 0) {
        FUN_1008_d9e0(iVar6,0);
        FUN_1010_854e((undefined2 *)(iVar6 * 0x20 + DAT_1018_05dc),DAT_1018_05de);
        FUN_1000_053e((undefined2 *)
                      CONCAT22(DAT_1018_05de,(undefined2 *)(iVar6 * 0x20 + DAT_1018_05dc)),
                      (undefined2 *)CONCAT22(DAT_1018_05de,(undefined2 *)(DAT_1018_05dc + 0x3e0)),
                      0x20);
        FUN_1008_d9e0(iVar6,1);
        local_6._2_2_ = 0x1e;
        iVar5 = 0x1e;
        while( true ) {
          iVar6 = (int)_DAT_1018_05dc;
          uVar7 = (undefined2)((ulong)_DAT_1018_05dc >> 0x10);
          if ((iVar5 < 0) ||
             (*(int *)(iVar5 * 0x20 + iVar6 + 2) == 0 && *(int *)(iVar5 * 0x20 + iVar6) == 0))
          break;
          puVar4 = (undefined2 *)(iVar5 * 0x20 + iVar6);
          FUN_1000_053e((undefined2 *)CONCAT22(uVar7,puVar4 + 0x10),
                        (undefined2 *)CONCAT22(uVar7,puVar4),0x20);
          iVar5 = iVar5 + -1;
        }
        *(undefined2 *)(iVar6 + iVar5 * 0x20 + 0x22) = 0;
        *(undefined2 *)(iVar6 + iVar5 * 0x20 + 0x20) = 0;
        if (iVar5 == 0x1e) {
          DAT_1018_0122 = 0xff;
        }
        else {
          DAT_1018_0122 = (char)((int)(100 - (uint)DAT_1018_058c) / (0x1f - iVar5)) + DAT_1018_058c;
        }
      }
    }
  }
  return;
}



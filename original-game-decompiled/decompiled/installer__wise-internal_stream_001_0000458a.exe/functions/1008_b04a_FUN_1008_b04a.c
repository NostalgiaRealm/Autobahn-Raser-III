
/* ==== FUN_1008_b04a @ 1008:b04a ==== 
 * signature: byte * __cdecl16far FUN_1008_b04a(byte * param_1, uint * param_2)
 * body: 1008:b04a-1008:b2e9
 */

byte * __cdecl16far FUN_1008_b04a(byte *param_1,uint *param_2)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  uint in_DX;
  byte *pbVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  undefined2 unaff_SS;
  uint local_12a [128];
  byte local_2a [32];
  int local_a;
  int local_8;
  
  uVar3 = thunk_FUN_1000_0f88(param_1);
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  *param_2 = uVar3;
  ((uint *)param_2)[1] = in_DX;
  while( true ) {
    iVar8 = (int)((ulong)param_1 >> 0x10);
    if ((*(byte *)((char)*param_1 + 0x209) & 4) == 0) break;
    param_1 = (byte *)CONCAT22(iVar8 + (-(uint)((byte *)0xfffe < (byte *)param_1) & 0x8c),
                               (byte *)param_1 + 1);
  }
  if (*param_1 == 0x20) {
    param_1 = (byte *)CONCAT22(iVar8 + (-(uint)((byte *)0xfffe < (byte *)param_1) & 0x8c),
                               (byte *)param_1 + 1);
  }
  iVar8 = 0;
  while (((*param_1 != 0 && (*param_1 != 9)) && (*param_1 != 0x7f))) {
    pbVar6 = local_2a;
    local_8 = iVar8;
    while( true ) {
      pbVar2 = param_1;
      if (((*param_1 == 0) || (*param_1 == 0x20)) || (*param_1 == 9)) break;
      if ((byte *)param_1 == (byte *)0xffff) {
        param_1._2_2_ = param_1._2_2_ + 0x8c;
      }
      param_1 = (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1);
      *pbVar6 = *pbVar2;
      pbVar6 = pbVar6 + 1;
    }
    *pbVar6 = 0;
    uVar3 = FUN_1008_d63a((char *)local_2a,unaff_SS);
    local_12a[iVar8 * 2] = uVar3;
    local_12a[iVar8 * 2 + 1] = in_DX;
    if (*param_1 == 0x20) {
      param_1 = (byte *)CONCAT22(param_1._2_2_ + (-(uint)((byte *)0xfffe < (byte *)param_1) & 0x8c),
                                 (byte *)param_1 + 1);
    }
    iVar8 = iVar8 + 1;
  }
  if (*param_1 == 9) {
    param_1 = (byte *)CONCAT22(param_1._2_2_ + (-(uint)((byte *)0xfffe < (byte *)param_1) & 0x8c),
                               (byte *)param_1 + 1);
  }
  if (*param_1 == 0x20) {
    param_1 = (byte *)CONCAT22(param_1._2_2_ + (-(uint)((byte *)0xfffe < (byte *)param_1) & 0x8c),
                               (byte *)param_1 + 1);
  }
  iVar8 = 0;
  do {
    while( true ) {
      pbVar6 = (byte *)param_1;
      if ((*param_1 == 0) || (*param_1 == 0x7f)) {
        return pbVar6 + 1;
      }
      if ((*(byte *)((char)*param_1 + 0x209) & 4) == 0) break;
      if (iVar8 == 0) {
        uVar4 = thunk_FUN_1000_0f88(param_1);
        uVar3 = *param_2;
        *param_2 = *param_2 + uVar4;
        puVar1 = (uint *)param_2 + 1;
        *puVar1 = *puVar1 + in_DX + (uint)CARRY2(uVar3,uVar4);
      }
      else {
        iVar8 = iVar8 + -1;
      }
      while( true ) {
        iVar9 = (int)((ulong)param_1 >> 0x10);
        if ((*(byte *)((char)*param_1 + 0x209) & 4) == 0) break;
        param_1 = (byte *)CONCAT22(iVar9 + (-(uint)((byte *)0xfffe < (byte *)param_1) & 0x8c),
                                   (byte *)param_1 + 1);
      }
      local_8 = iVar8;
      if (*param_1 == 0x20) {
        param_1 = (byte *)CONCAT22(iVar9 + (-(uint)((byte *)0xfffe < (byte *)param_1) & 0x8c),
                                   (byte *)param_1 + 1);
      }
    }
    if ((*param_1 == 9) &&
       (param_1 = (byte *)CONCAT22((int)((ulong)param_1 >> 0x10) +
                                   (-(uint)((byte *)0xfffe < pbVar6) & 0x8c),pbVar6 + 1), 0 < iVar8)
       ) {
      iVar8 = iVar8 + 1;
    }
    local_8 = iVar8;
    iVar8 = thunk_FUN_1000_0f88(param_1);
    local_a = iVar8;
    while( true ) {
      iVar9 = (int)((ulong)param_1 >> 0x10);
      if ((*(byte *)((char)*param_1 + 0x209) & 4) == 0) break;
      param_1 = (byte *)CONCAT22(iVar9 + (-(uint)((byte *)0xfffe < (byte *)param_1) & 0x8c),
                                 (byte *)param_1 + 1);
    }
    if (*param_1 == 0x20) {
      param_1 = (byte *)CONCAT22(iVar9 + (-(uint)((byte *)0xfffe < (byte *)param_1) & 0x8c),
                                 (byte *)param_1 + 1);
    }
    pbVar6 = local_2a;
    while ((((pbVar2 = param_1, *param_1 != 0 && (*param_1 != 0x20)) && (*param_1 != 9)) &&
           (*param_1 != 0x7f))) {
      if ((byte *)param_1 == (byte *)0xffff) {
        param_1._2_2_ = param_1._2_2_ + 0x8c;
      }
      param_1 = (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1);
      *pbVar6 = *pbVar2;
      pbVar6 = pbVar6 + 1;
    }
    *pbVar6 = 0;
    for (pbVar6 = local_2a; *pbVar6 != 0; pbVar6 = pbVar6 + 1) {
      pcVar5 = FUN_1010_99a2((char *)local_12a[iVar8 * 2],local_12a[iVar8 * 2 + 1],
                             (int)(char)*pbVar6);
      in_DX = in_DX | (uint)pcVar5;
      if (in_DX != 0) break;
    }
    iVar8 = local_8;
    if ((*pbVar6 == 0) && (local_8 == 0)) {
      iVar8 = 1;
    }
    while (local_8 = iVar8, *param_1 == 0x20) {
      param_1 = (byte *)CONCAT22(param_1._2_2_ + (-(uint)((byte *)0xfffe < (byte *)param_1) & 0x8c),
                                 (byte *)param_1 + 1);
    }
  } while( true );
}



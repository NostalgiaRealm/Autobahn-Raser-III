
/* ==== FUN_1000_1684 @ 1000:1684 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_1684(uint param_1, uint param_2, int * param_3, undefined2 param_4, int param_5, undefined2 param_6, undefined4 param_7, int * param_8, uint * param_9)
 * body: 1000:1684-1000:1a90
 */

/* WARNING: Type propagation algorithm not settling */

undefined2 __cdecl16near
FUN_1000_1684(uint param_1,uint param_2,int *param_3,undefined2 param_4,int param_5,
             undefined2 param_6,undefined4 param_7,int *param_8,uint *param_9)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  int *piVar11;
  uint local_2ec [286];
  undefined4 uStack_b0;
  int local_ac [32];
  uint local_6c [17];
  uint local_4a [17];
  int *local_28;
  int local_26;
  uint local_24;
  undefined2 local_22;
  uint local_20;
  int local_1e;
  uint local_1c;
  uint local_1a;
  uint local_18;
  uint local_16;
  int local_14;
  int local_12;
  uint *local_10;
  uint local_c;
  uint local_a;
  int *local_8;
  
  local_10 = (uint *)param_3;
  for (uVar8 = 0; uVar4 = param_1, piVar7 = param_3, uVar8 < 0x11; uVar8 = uVar8 + 1) {
    local_4a[uVar8] = 0;
  }
  do {
    local_4a[*piVar7] = local_4a[*piVar7] + 1;
    uVar4 = uVar4 - 1;
    piVar7 = piVar7 + 1;
  } while (uVar4 != 0);
  if (local_4a[0] == param_1) {
    *param_9 = 0;
    ((int *)param_8)[1] = 0;
    *param_8 = 0;
  }
  else {
    local_18 = *param_9;
    for (uVar8 = 1; (uVar8 < 0x11 && (local_4a[uVar8] == 0)); uVar8 = uVar8 + 1) {
    }
    local_1c = uVar8;
    if (local_18 < uVar8) {
      local_18 = uVar8;
    }
    for (local_c = 0x10; (local_c != 0 && (local_4a[local_c] == 0)); local_c = local_c - 1) {
    }
    local_20 = local_c;
    if (local_c < local_18) {
      local_18 = local_c;
    }
    *param_9 = local_18;
    local_a._0_1_ = (byte)uVar8;
    local_1e = 1 << ((byte)local_a & 0x1f);
    for (; uVar8 < local_c; uVar8 = uVar8 + 1) {
      if ((int)(local_1e - local_4a[uVar8]) < 0) {
        return 0xfffd;
      }
      local_1e = (local_1e - local_4a[uVar8]) * 2;
    }
    iVar6 = local_1e - local_4a[local_c];
    if (iVar6 < 0) {
      return 0xfffd;
    }
    local_4a[local_c] = local_4a[local_c] + iVar6;
    puVar9 = local_4a;
    local_6c[1] = 0;
    local_1e = iVar6;
    uVar8 = 0;
    puVar5 = local_6c + 2;
    while( true ) {
      puVar9 = puVar9 + 1;
      local_c = local_c - 1;
      if (local_c == 0) break;
      uVar8 = uVar8 + *puVar9;
      *puVar5 = uVar8;
      puVar5 = puVar5 + 1;
    }
    uVar8 = 0;
    do {
      iVar6 = *param_3;
      if (iVar6 != 0) {
        local_2ec[local_6c[iVar6]] = uVar8;
        local_6c[iVar6] = local_6c[iVar6] + 1;
      }
      uVar8 = uVar8 + 1;
      param_3 = param_3 + 1;
    } while (uVar8 < param_1);
    local_8 = (int *)0x0;
    iVar6 = 0;
    local_ac[1] = 0;
    local_ac[0] = 0;
    local_14 = -1;
    local_12 = -local_18;
    local_10 = local_2ec;
    local_16 = 0;
    local_6c[0] = 0;
    local_c = 0;
    for (; (int)local_1c <= (int)local_20; local_1c = local_1c + 1) {
      local_1a = local_4a[local_1c];
      while (uVar8 = local_1a, local_1a = local_1a - 1, uVar8 != 0) {
        while ((int)(local_12 + local_18) < (int)local_1c) {
          local_14 = local_14 + 1;
          local_12 = local_12 + local_18;
          uVar8 = local_18;
          if ((int)(local_20 - local_12) <= (int)local_18) {
            uVar8 = local_20 - local_12;
          }
          local_a = local_1c - local_12;
          uVar4 = 1 << ((byte)local_a & 0x1f);
          if (local_1a + 1 < uVar4) {
            puVar9 = local_4a + local_1c;
            iVar6 = uVar4 - (local_1a + 1);
            while (local_a = local_a + 1, local_a < uVar8) {
              puVar9 = puVar9 + 1;
              if ((uint)(iVar6 * 2) <= *puVar9) break;
              iVar6 = iVar6 * 2 - *puVar9;
            }
          }
          local_16 = 1 << ((byte)local_a & 0x1f);
          piVar11 = FUN_1000_276c((local_16 + 1) * 8);
          iVar1 = local_14;
          iVar6 = (int)((ulong)piVar11 >> 0x10);
          if (piVar11 == (int *)0x0) {
            if (local_14 != 0) {
              FUN_1000_1a92(local_ac[0],local_ac[1]);
            }
            return 0xfffe;
          }
          local_8 = (int *)piVar11 + 4;
          *param_8 = (int)local_8;
          ((int *)param_8)[1] = iVar6;
          DAT_1008_0412 = DAT_1008_0412 + local_16 + 1;
          ((int *)piVar11)[1] = 0;
          *piVar11 = 0;
          local_ac[local_14 * 2] = (int)local_8;
          local_ac[iVar1 * 2 + 1] = iVar6;
          param_8 = piVar11;
          if (local_14 != 0) {
            local_6c[local_14] = local_c;
            local_28 = local_8;
            local_26 = iVar6;
            local_22 = CONCAT11((byte)local_a + 0x10,(char)local_18);
            uVar10 = (undefined2)((ulong)(&uStack_b0)[local_14] >> 0x10);
            piVar7 = (int *)((local_c >> ((char)local_12 - (char)local_18 & 0x1fU)) * 8 +
                            (int)(&uStack_b0)[local_14]);
            *piVar7 = (int)local_8;
            piVar7[1] = iVar6;
            piVar7[2] = local_24;
            piVar7[3] = local_22;
          }
        }
        bVar3 = (byte)local_12;
        if (local_10 < local_2ec + param_1) {
          if (*local_10 < param_2) {
            local_24 = *local_10;
            if (*local_10 < 0x100) {
              uVar2 = 0x10;
            }
            else {
              uVar2 = 0xf;
            }
          }
          else {
            iVar1 = (*local_10 - param_2) * 2;
            local_24 = *(uint *)(iVar1 + param_5);
            uVar2 = *(undefined1 *)((int)param_7 + iVar1);
          }
          local_22 = CONCAT11(uVar2,(char)local_1c - bVar3);
          local_10 = local_10 + 1;
        }
        else {
          local_22 = CONCAT11(0xff,(char)local_1c - bVar3);
        }
        for (local_a = local_c >> (bVar3 & 0x1f); local_a < local_16;
            local_a = local_a + (1 << ((char)local_1c - bVar3 & 0x1f))) {
          piVar7 = local_8 + local_a * 4;
          *piVar7 = (int)local_28;
          piVar7[1] = local_26;
          piVar7[2] = local_24;
          piVar7[3] = local_22;
        }
        uVar8 = 1 << ((char)local_1c - 1U & 0x1f);
        while ((local_c & uVar8) != 0) {
          local_c = local_c ^ uVar8;
          uVar8 = uVar8 >> 1;
        }
        local_c = local_c ^ uVar8;
        for (; ((1 << ((byte)local_12 & 0x1f)) - 1U & local_c) != local_6c[local_14];
            local_14 = local_14 + -1) {
          local_12 = local_12 - local_18;
        }
      }
    }
    if ((local_20 != 1) && (local_1e != 0)) {
      return 0xffff;
    }
  }
  return 0;
}




/* ==== FUN_1000_1acc @ 1000:1acc ==== 
 * signature: undefined2 __cdecl16near FUN_1000_1acc(int param_1, undefined2 param_2, uint param_3, int param_4, undefined2 param_5, uint param_6)
 * body: 1000:1acc-1000:1dd0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near
FUN_1000_1acc(int param_1,undefined2 param_2,uint param_3,int param_4,undefined2 param_5,
             uint param_6)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  uint local_14;
  undefined2 local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  uint local_a;
  undefined4 local_8;
  uint local_4;
  
  uVar3 = *(uint *)(param_3 * 2 + 0x13a);
  uVar4 = *(uint *)(param_6 * 2 + 0x13a);
  local_c = DAT_1008_041a;
  local_14 = DAT_1008_042c;
  local_12 = DAT_1008_042e;
  local_e = DAT_1008_0414;
  uVar9 = local_c;
  while( true ) {
    while( true ) {
      local_c = uVar9;
      if (DAT_1008_03a0 != 0) {
        return 0xffff;
      }
      FUN_1000_2398(param_3,(uint *)CONCAT22(unaff_SS,&local_14),&local_e,unaff_SS);
      puVar7 = (undefined4 *)((local_14 & uVar3) * 8 + param_1);
      local_8 = (undefined4 *)CONCAT22(param_2,puVar7);
      uVar9 = (uint)*(byte *)((int)puVar7 + 7);
      local_4 = uVar9;
      if (0x10 < uVar9) {
        do {
          if (uVar9 == 0xff) {
            return 0xffff;
          }
          FUN_1000_23ea((uint)*(byte *)((int)puVar7 + 6),&local_14,unaff_SS,
                        (int *)CONCAT22(unaff_SS,&local_e));
          FUN_1000_2398(uVar9 - 0x10,(uint *)CONCAT22(unaff_SS,&local_14),&local_e,unaff_SS);
          uVar10 = (undefined2)((ulong)*puVar7 >> 0x10);
          puVar7 = (undefined4 *)
                   ((int)*puVar7 + (*(uint *)((uVar9 - 0x10) * 2 + 0x13a) & local_14) * 8);
          local_8 = (undefined4 *)CONCAT22(uVar10,(undefined4 *)local_8);
          uVar9 = (uint)*(byte *)((int)puVar7 + 7);
        } while (0x10 < uVar9);
        local_8 = (undefined4 *)CONCAT22(uVar10,puVar7);
        local_4 = uVar9;
      }
      FUN_1000_23ea((uint)*(byte *)((int)puVar7 + 6),&local_14,unaff_SS,
                    (int *)CONCAT22(unaff_SS,&local_e));
      uVar9 = local_4;
      if (local_4 != 0x10) break;
      *(undefined1 *)((int)_DAT_1008_0374 + local_c) = *(undefined1 *)(puVar7 + 1);
      local_c = local_c + 1;
      uVar9 = local_c;
      if (local_c == 0x8000) {
        DAT_1008_041a = local_c;
        FUN_1000_2406();
        local_c = 0;
        uVar9 = local_c;
      }
    }
    if (local_4 == 0xf) break;
    FUN_1000_2398(local_4,(uint *)CONCAT22(unaff_SS,&local_14),&local_e,unaff_SS);
    local_10 = (*(uint *)(uVar9 * 2 + 0x13a) & local_14) + *(int *)((undefined4 *)local_8 + 1);
    FUN_1000_23ea(uVar9,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_e));
    FUN_1000_2398(param_6,(uint *)CONCAT22(unaff_SS,&local_14),&local_e,unaff_SS);
    puVar7 = (undefined4 *)((local_14 & uVar4) * 8 + param_4);
    local_8 = (undefined4 *)CONCAT22(param_5,puVar7);
    bVar2 = *(byte *)((int)puVar7 + 7);
    puVar6 = local_8;
    while( true ) {
      uVar9 = (uint)bVar2;
      local_8._2_2_ = (undefined2)((ulong)puVar6 >> 0x10);
      uVar10 = local_8._2_2_;
      local_8 = puVar6;
      if (uVar9 < 0x11) break;
      if (uVar9 == 0xff) {
        return 0xffff;
      }
      pbVar1 = (byte *)((int)puVar7 + 6);
      FUN_1000_23ea((uint)*pbVar1,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_e));
      FUN_1000_2398(uVar9 - 0x10,(uint *)CONCAT22(unaff_SS,&local_14),&local_e,unaff_SS);
      uVar10 = (undefined2)((ulong)*puVar7 >> 0x10);
      puVar7 = (undefined4 *)((int)*puVar7 + (*(uint *)((uVar9 - 0x10) * 2 + 0x13a) & local_14) * 8)
      ;
      local_8 = (undefined4 *)CONCAT22(uVar10,(undefined4 *)local_8);
      bVar2 = *(byte *)((int)puVar7 + 7);
      puVar6 = local_8;
    }
    pbVar1 = (byte *)((int)puVar7 + 6);
    FUN_1000_23ea((uint)*pbVar1,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_e));
    FUN_1000_2398(uVar9,(uint *)CONCAT22(unaff_SS,&local_14),&local_e,unaff_SS);
    local_a = -*(int *)(puVar7 + 1) - ((*(uint *)(uVar9 * 2 + 0x13a) & local_14) - local_c);
    FUN_1000_23ea(uVar9,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_e));
    uVar9 = local_c;
    do {
      local_a = local_a & 0x7fff;
      uVar5 = uVar9;
      if (uVar9 < local_a) {
        uVar5 = local_a;
      }
      uVar8 = 0x8000 - uVar5;
      if (local_10 < 0x8000 - uVar5) {
        uVar8 = local_10;
      }
      local_10 = local_10 - uVar8;
      uVar10 = DAT_1008_0376;
      do {
        *(undefined1 *)(DAT_1008_0374 + uVar9) = *(undefined1 *)(DAT_1008_0374 + local_a);
        uVar9 = uVar9 + 1;
        local_a = local_a + 1;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
      if (uVar9 == 0x8000) {
        DAT_1008_041a = uVar9;
        FUN_1000_2406();
        uVar9 = 0;
      }
    } while (local_10 != 0);
  }
  DAT_1008_0414 = local_e;
  DAT_1008_041a = local_c;
  DAT_1008_042c = local_14;
  DAT_1008_042e = local_12;
  return 0;
}



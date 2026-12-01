
/* ==== FUN_1000_1fd8 @ 1000:1fd8 ==== 
 * signature: int __cdecl16near FUN_1000_1fd8(void)
 * body: 1000:1fd8-1000:2396
 */

int __cdecl16near FUN_1000_1fd8(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 unaff_SS;
  uint local_29a [316];
  uint local_22;
  uint local_20;
  uint local_1e;
  int local_1c;
  int iStack_1a;
  int local_18;
  int local_16;
  uint local_14;
  undefined2 local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  uint local_a;
  uint local_8;
  undefined2 local_6;
  uint local_4;
  
  local_14 = DAT_1008_042c;
  local_12 = DAT_1008_042e;
  local_a = DAT_1008_0414;
  FUN_1000_2398(5,(uint *)CONCAT22(unaff_SS,&local_14),&local_a,unaff_SS);
  uVar4 = (local_14 & 0x1f) + 0x101;
  FUN_1000_23ea(5,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_a));
  FUN_1000_2398(5,(uint *)CONCAT22(unaff_SS,&local_14),&local_a,unaff_SS);
  uVar2 = (local_14 & 0x1f) + 1;
  FUN_1000_23ea(5,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_a));
  FUN_1000_2398(4,(uint *)CONCAT22(unaff_SS,&local_14),&local_a,unaff_SS);
  local_4 = (local_14 & 0xf) + 4;
  FUN_1000_23ea(4,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_a));
  uVar5 = local_4;
  if ((uVar4 < 0x11f) && (uVar2 < 0x1f)) {
    local_6 = 0;
    local_22 = uVar2;
    local_1e = uVar4;
    for (uVar3 = 0; uVar3 < uVar5; uVar3 = uVar3 + 1) {
      FUN_1000_2398(3,(uint *)CONCAT22(unaff_SS,&local_14),&local_a,unaff_SS);
      local_29a[*(int *)(uVar3 * 2 + 0x20)] = local_14 & 7;
      FUN_1000_23ea(3,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_a));
    }
    for (; uVar3 < 0x13; uVar3 = uVar3 + 1) {
      local_29a[*(int *)(uVar3 * 2 + 0x20)] = 0;
    }
    local_c = 7;
    iVar1 = FUN_1000_1684(0x13,0x13,(int *)local_29a,unaff_SS,0,0,0,
                          (int *)CONCAT22(unaff_SS,&local_18),(uint *)CONCAT22(unaff_SS,&local_c));
    if (iVar1 == 0) {
      local_10 = local_22 + local_1e;
      local_20 = *(uint *)(local_c * 2 + 0x13a);
      uVar5 = 0;
      local_8 = 0;
      while (uVar2 = local_1e, uVar5 < local_10) {
        FUN_1000_2398(local_c,(uint *)CONCAT22(unaff_SS,&local_14),&local_a,unaff_SS);
        iVar1 = (local_14 & local_20) * 8 + local_18;
        _local_1c = CONCAT22(local_16,iVar1);
        FUN_1000_23ea((uint)*(byte *)(iVar1 + 6),&local_14,unaff_SS,
                      (int *)CONCAT22(unaff_SS,&local_a));
        uVar4 = local_10;
        uVar2 = *(uint *)((int)_local_1c + 4);
        if (uVar2 < 0x10) {
          local_29a[uVar5] = uVar2;
          uVar5 = uVar5 + 1;
          local_8 = uVar2;
        }
        else if (uVar2 == 0x10) {
          FUN_1000_2398(2,(uint *)CONCAT22(unaff_SS,&local_14),&local_a,unaff_SS);
          iVar1 = (local_14 & 3) + 3;
          FUN_1000_23ea(2,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_a));
          uVar2 = local_8;
          if (local_10 < uVar5 + iVar1) goto LAB_1000_2390;
          for (; iVar1 != 0; iVar1 = iVar1 + -1) {
            local_29a[uVar5] = uVar2;
            uVar5 = uVar5 + 1;
          }
        }
        else {
          local_4 = uVar5;
          if (uVar2 == 0x11) {
            FUN_1000_2398(3,(uint *)CONCAT22(unaff_SS,&local_14),&local_a,unaff_SS);
            iVar1 = (local_14 & 7) + 3;
            FUN_1000_23ea(3,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_a));
            uVar5 = local_4;
            if (uVar4 < local_4 + iVar1) goto LAB_1000_2390;
            for (; iVar1 != 0; iVar1 = iVar1 + -1) {
              local_29a[uVar5] = 0;
              uVar5 = uVar5 + 1;
            }
          }
          else {
            FUN_1000_2398(7,(uint *)CONCAT22(unaff_SS,&local_14),&local_a,unaff_SS);
            iVar1 = (local_14 & 0x7f) + 0xb;
            FUN_1000_23ea(7,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_a));
            uVar5 = local_4;
            if (uVar4 < local_4 + iVar1) goto LAB_1000_2390;
            for (; iVar1 != 0; iVar1 = iVar1 + -1) {
              local_29a[uVar5] = 0;
              uVar5 = uVar5 + 1;
            }
          }
          local_8 = 0;
        }
      }
      FUN_1000_1a92(local_18,local_16);
      local_c = DAT_1008_015c;
      DAT_1008_042c = local_14;
      DAT_1008_042e = local_12;
      DAT_1008_0414 = local_a;
      iVar1 = FUN_1000_1684(uVar2,0x101,(int *)local_29a,unaff_SS,0x46,0x1008,0x10080084,
                            (int *)CONCAT22(unaff_SS,&local_18),(uint *)CONCAT22(unaff_SS,&local_c))
      ;
      if (iVar1 == 0) {
        local_e = DAT_1008_015e;
        local_4 = FUN_1000_1684(local_22,0,(int *)(local_29a + uVar2),unaff_SS,0xc2,0x1008,
                                0x100800fe,(int *)CONCAT22(unaff_SS,&local_1c),
                                (uint *)CONCAT22(unaff_SS,&local_e));
        if (local_4 != 0) {
          FUN_1000_1a92(local_18,local_16);
          if (local_4 != -1) {
            return local_4;
          }
          FUN_1000_1a92(local_1c,(int)((ulong)_local_1c >> 0x10));
          return local_4;
        }
        iVar1 = FUN_1000_1acc(local_18,local_16,local_c,(int)_local_1c,iStack_1a,local_e);
        if (iVar1 == 0) {
          FUN_1000_1a92(local_18,local_16);
          FUN_1000_1a92(local_1c,(int)((ulong)_local_1c >> 0x10));
          return 0;
        }
        goto LAB_1000_2390;
      }
    }
    if (iVar1 == -1) {
      FUN_1000_1a92(local_18,local_16);
    }
  }
  else {
LAB_1000_2390:
    iVar1 = -1;
  }
  return iVar1;
}



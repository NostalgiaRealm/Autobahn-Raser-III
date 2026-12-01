
/* ==== FUN_0050c6a0 @ 0050c6a0 ==== 
 * signature: undefined __register FUN_0050c6a0(int param_1, int param_2, int param_3)
 * body: 0050c6a0-0050c834
 */

void FUN_0050c6a0(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  
  local_1c = 0xffffffff;
  iVar2 = 7;
  local_18 = 4;
  if (*(ushort *)(param_2 + 4) == 0) {
    iVar2 = 0x8a;
    local_18 = 3;
  }
  if (-1 < param_3) {
    local_14 = param_3 + 1;
    local_20 = 0;
    iVar3 = 0;
    uVar5 = (uint)*(ushort *)(param_2 + 4);
    do {
      uVar6 = (uint)*(ushort *)(param_2 + 10 + local_20 * 6);
      iVar4 = iVar3 + 1;
      if ((iVar2 <= iVar4) || (uVar6 != uVar5)) {
        if (iVar4 < local_18) {
          do {
            puVar1 = (ushort *)(*(int *)(param_1 + 0x208c) + uVar5 * 6);
            FUN_0050c4a8(param_1,*puVar1,(uint)puVar1[2]);
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        else if (uVar5 == 0) {
          if (iVar4 < 0xb) {
            FUN_0050c4a8(param_1,*(ushort *)(*(int *)(param_1 + 0x208c) + 0x66),
                         (uint)*(ushort *)(*(int *)(param_1 + 0x208c) + 0x6a));
            FUN_0050c4a8(param_1,(short)iVar4 - 3,3);
          }
          else {
            FUN_0050c4a8(param_1,*(ushort *)(*(int *)(param_1 + 0x208c) + 0x6c),
                         (uint)*(ushort *)(*(int *)(param_1 + 0x208c) + 0x70));
            FUN_0050c4a8(param_1,(short)iVar4 - 0xb,7);
          }
        }
        else {
          if (uVar5 != local_1c) {
            puVar1 = (ushort *)(*(int *)(param_1 + 0x208c) + uVar5 * 6);
            FUN_0050c4a8(param_1,*puVar1,(uint)puVar1[2]);
            iVar4 = iVar3;
          }
          FUN_0050c4a8(param_1,*(ushort *)(*(int *)(param_1 + 0x208c) + 0x60),
                       (uint)*(ushort *)(*(int *)(param_1 + 0x208c) + 100));
          FUN_0050c4a8(param_1,(short)iVar4 - 3,2);
        }
        iVar4 = 0;
        local_1c = uVar5;
        if (uVar6 == 0) {
          iVar2 = 0x8a;
          local_18 = 3;
        }
        else if (uVar6 == uVar5) {
          iVar2 = 6;
          local_18 = 3;
        }
        else {
          iVar2 = 7;
          local_18 = 4;
        }
      }
      local_20 = local_20 + 1;
      local_14 = local_14 + -1;
      iVar3 = iVar4;
      uVar5 = uVar6;
    } while (local_14 != 0);
  }
  return;
}



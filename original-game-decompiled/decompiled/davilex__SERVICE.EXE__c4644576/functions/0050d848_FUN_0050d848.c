
/* ==== FUN_0050d848 @ 0050d848 ==== 
 * signature: undefined __register FUN_0050d848(int param_1, int param_2, int param_3)
 * body: 0050d848-0050d97b
 */

void FUN_0050d848(int param_1,int param_2,int param_3)

{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_18 = 0xffffffff;
  uVar2 = *(ushort *)(param_2 + 4);
  iVar3 = 0;
  iVar7 = 7;
  local_14 = 4;
  if (uVar2 == 0) {
    iVar7 = 0x8a;
    local_14 = 3;
  }
  *(undefined2 *)(param_2 + 10 + param_3 * 6) = 0xffff;
  if (-1 < param_3) {
    iVar4 = param_3 + 1;
    local_10 = 0;
    uVar5 = (uint)uVar2;
    do {
      uVar6 = (uint)*(ushort *)(param_2 + 10 + local_10 * 6);
      iVar3 = iVar3 + 1;
      if ((iVar7 <= iVar3) || (uVar6 != uVar5)) {
        if (iVar3 < local_14) {
          psVar1 = (short *)(*(int *)(param_1 + 0x208c) + uVar5 * 6);
          *psVar1 = *psVar1 + (short)iVar3;
        }
        else if (uVar5 == 0) {
          if (iVar3 < 0xb) {
            psVar1 = (short *)(*(int *)(param_1 + 0x208c) + 0x66);
            *psVar1 = *psVar1 + 1;
          }
          else {
            psVar1 = (short *)(*(int *)(param_1 + 0x208c) + 0x6c);
            *psVar1 = *psVar1 + 1;
          }
        }
        else {
          if (uVar5 != local_18) {
            psVar1 = (short *)(*(int *)(param_1 + 0x208c) + uVar5 * 6);
            *psVar1 = *psVar1 + 1;
          }
          psVar1 = (short *)(*(int *)(param_1 + 0x208c) + 0x60);
          *psVar1 = *psVar1 + 1;
        }
        iVar3 = 0;
        local_18 = uVar5;
        if (uVar6 == 0) {
          iVar7 = 0x8a;
          local_14 = 3;
        }
        else if (uVar6 == uVar5) {
          iVar7 = 6;
          local_14 = 3;
        }
        else {
          iVar7 = 7;
          local_14 = 4;
        }
      }
      local_10 = local_10 + 1;
      iVar4 = iVar4 + -1;
      uVar5 = uVar6;
    } while (iVar4 != 0);
  }
  return;
}



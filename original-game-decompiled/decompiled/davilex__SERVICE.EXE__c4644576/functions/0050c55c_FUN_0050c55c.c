
/* ==== FUN_0050c55c @ 0050c55c ==== 
 * signature: undefined __register FUN_0050c55c(int param_1, int param_2, int param_3)
 * body: 0050c55c-0050c5c5
 */

void FUN_0050c55c(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  short local_30 [16];
  
  sVar6 = 0;
  iVar4 = 1;
  psVar3 = local_30;
  do {
    sVar6 = (sVar6 + *(short *)(*(int *)(param_1 + 0x206c) + -2 + iVar4 * 2)) * 2;
    *psVar3 = sVar6;
    iVar4 = iVar4 + 1;
    psVar3 = psVar3 + 1;
  } while (iVar4 != 0x10);
  if (-1 < param_3) {
    iVar7 = param_3 + 1;
    iVar4 = 0;
    do {
      uVar1 = *(ushort *)(param_2 + 4 + iVar4 * 6);
      uVar5 = (uint)uVar1;
      if (uVar5 != 0) {
        uVar2 = FUN_00503728(CONCAT22((short)((uint)param_2 >> 0x10),local_30[uVar5 - 1]),
                             (char)uVar1);
        *(short *)(param_2 + iVar4 * 6) = (short)uVar2;
        local_30[uVar5 - 1] = local_30[uVar5 - 1] + 1;
      }
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return;
}



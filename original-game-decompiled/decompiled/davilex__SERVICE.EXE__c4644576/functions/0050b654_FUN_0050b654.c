
/* ==== FUN_0050b654 @ 0050b654 ==== 
 * signature: undefined __register FUN_0050b654(int param_1, int * param_2)
 * body: 0050b654-0050b89e
 */

void FUN_0050b654(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_18;
  
  iVar1 = *param_2;
  iVar5 = param_2[1];
  iVar2 = (int)*(short *)((int)param_2 + 0xe);
  local_18 = -1;
  *(undefined4 *)(param_1 + 0x2064) = 0;
  *(undefined4 *)(param_1 + 0x2068) = 0x23d;
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    iVar3 = iVar2;
    do {
      if (*(short *)(iVar1 + iVar4 * 6) == 0) {
        *(undefined2 *)(iVar1 + 4 + iVar4 * 6) = 0;
      }
      else {
        *(int *)(param_1 + 0x2064) = *(int *)(param_1 + 0x2064) + 1;
        *(int *)(*(int *)(param_1 + 0x2060) + *(int *)(param_1 + 0x2064) * 4) = iVar4;
        *(undefined1 *)(*(int *)(param_1 + 0x205c) + iVar4) = 0;
        local_18 = iVar4;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  while (*(int *)(param_1 + 0x2064) < 2) {
    *(int *)(param_1 + 0x2064) = *(int *)(param_1 + 0x2064) + 1;
    if (local_18 < 2) {
      iVar3 = local_18 + 1;
      *(int *)(*(int *)(param_1 + 0x2060) + *(int *)(param_1 + 0x2064) * 4) = iVar3;
      local_18 = iVar3;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x2060) + *(int *)(param_1 + 0x2064) * 4) = 0;
      iVar3 = 0;
    }
    *(undefined2 *)(iVar1 + iVar3 * 6) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x205c) + iVar3) = 0;
    *(int *)(param_1 + 0x2070) = *(int *)(param_1 + 0x2070) + -1;
    if (iVar5 != 0) {
      *(int *)(param_1 + 0x2074) =
           *(int *)(param_1 + 0x2074) - (uint)*(ushort *)(iVar5 + 4 + iVar3 * 6);
    }
  }
  *(undefined2 *)((int)param_2 + 0x12) = (undefined2)local_18;
  iVar5 = (int)*(uint *)(param_1 + 0x2064) >> 1;
  if (iVar5 < 0) {
    iVar5 = iVar5 + (uint)((*(uint *)(param_1 + 0x2064) & 1) != 0);
  }
  if (0 < iVar5) {
    do {
      FUN_0050d774(param_1,iVar1,iVar5);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  do {
    iVar5 = *(int *)(param_1 + 0x2060);
    iVar3 = *(int *)(iVar5 + 4);
    *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar5 + *(int *)(param_1 + 0x2064) * 4);
    *(int *)(param_1 + 0x2064) = *(int *)(param_1 + 0x2064) + -1;
    FUN_0050d774(param_1,iVar1,1);
    iVar5 = *(int *)(*(int *)(param_1 + 0x2060) + 4);
    *(int *)(param_1 + 0x2068) = *(int *)(param_1 + 0x2068) + -1;
    *(int *)(*(int *)(param_1 + 0x2060) + *(int *)(param_1 + 0x2068) * 4) = iVar3;
    *(int *)(param_1 + 0x2068) = *(int *)(param_1 + 0x2068) + -1;
    *(int *)(*(int *)(param_1 + 0x2060) + *(int *)(param_1 + 0x2068) * 4) = iVar5;
    *(short *)(iVar1 + iVar2 * 6) = *(short *)(iVar1 + iVar3 * 6) + *(short *)(iVar1 + iVar5 * 6);
    iVar4 = FUN_00503750((uint)*(byte *)(*(int *)(param_1 + 0x205c) + iVar3),
                         (uint)*(byte *)(*(int *)(param_1 + 0x205c) + iVar5));
    *(char *)(*(int *)(param_1 + 0x205c) + iVar2) = (char)iVar4 + '\x01';
    *(short *)(iVar1 + 4 + iVar5 * 6) = (short)iVar2;
    *(short *)(iVar1 + 4 + iVar3 * 6) = (short)iVar2;
    *(int *)(*(int *)(param_1 + 0x2060) + 4) = iVar2;
    iVar2 = iVar2 + 1;
    FUN_0050d774(param_1,iVar1,1);
  } while (1 < *(int *)(param_1 + 0x2064));
  *(int *)(param_1 + 0x2068) = *(int *)(param_1 + 0x2068) + -1;
  *(undefined4 *)(*(int *)(param_1 + 0x2060) + *(int *)(param_1 + 0x2068) * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x2060) + 4);
  FUN_0050cac4(param_1,param_2);
  FUN_0050c55c(param_1,iVar1,local_18);
  return;
}



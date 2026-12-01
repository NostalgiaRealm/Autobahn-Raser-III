
/* ==== FUN_004f1890 @ 004f1890 ==== 
 * signature: undefined __register FUN_004f1890(int param_1, int * param_2)
 * body: 004f1890-004f1b04
 */

void FUN_004f1890(int param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short local_16;
  
  iVar1 = *param_2;
  iVar6 = param_2[1];
  sVar4 = *(short *)((int)param_2 + 0xe);
  local_16 = -1;
  *(undefined2 *)(param_1 + 0x2064) = 0;
  *(undefined2 *)(param_1 + 0x2066) = 0x23d;
  if (-1 < (short)(sVar4 + -1)) {
    sVar5 = 0;
    sVar2 = sVar4;
    do {
      if (*(short *)(iVar1 + sVar5 * 4) == 0) {
        *(undefined2 *)(iVar1 + 2 + sVar5 * 4) = 0;
      }
      else {
        *(short *)(param_1 + 0x2064) = *(short *)(param_1 + 0x2064) + 1;
        *(short *)(*(int *)(param_1 + 0x2060) + *(short *)(param_1 + 0x2064) * 2) = sVar5;
        *(undefined1 *)(*(int *)(param_1 + 0x205c) + (int)sVar5) = 0;
        local_16 = sVar5;
      }
      sVar5 = sVar5 + 1;
      sVar2 = sVar2 + -1;
    } while (sVar2 != 0);
  }
  while (*(short *)(param_1 + 0x2064) < 2) {
    *(short *)(param_1 + 0x2064) = *(short *)(param_1 + 0x2064) + 1;
    if (local_16 < 2) {
      sVar2 = local_16 + 1;
      *(short *)(*(int *)(param_1 + 0x2060) + *(short *)(param_1 + 0x2064) * 2) = sVar2;
      local_16 = sVar2;
    }
    else {
      *(undefined2 *)(*(int *)(param_1 + 0x2060) + *(short *)(param_1 + 0x2064) * 2) = 0;
      sVar2 = 0;
    }
    iVar3 = (int)sVar2;
    *(undefined2 *)(iVar1 + iVar3 * 4) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x205c) + iVar3) = 0;
    *(int *)(param_1 + 0x206c) = *(int *)(param_1 + 0x206c) + -1;
    if (iVar6 != 0) {
      *(int *)(param_1 + 0x2070) =
           *(int *)(param_1 + 0x2070) - (uint)*(ushort *)(iVar6 + 2 + iVar3 * 4);
    }
  }
  *(short *)((int)param_2 + 0x12) = local_16;
  iVar6 = (int)*(short *)(param_1 + 0x2064) >> 1;
  if (iVar6 < 0) {
    iVar6 = iVar6 + (uint)(((int)*(short *)(param_1 + 0x2064) & 1U) != 0);
  }
  if (0 < (short)iVar6) {
    do {
      FUN_004f3ac0(param_1,iVar1,(short)iVar6);
      iVar6 = iVar6 + -1;
    } while ((short)iVar6 != 0);
  }
  do {
    iVar6 = *(int *)(param_1 + 0x2060);
    sVar2 = *(short *)(iVar6 + 2);
    *(undefined2 *)(iVar6 + 2) = *(undefined2 *)(iVar6 + *(short *)(param_1 + 0x2064) * 2);
    *(short *)(param_1 + 0x2064) = *(short *)(param_1 + 0x2064) + -1;
    FUN_004f3ac0(param_1,iVar1,1);
    sVar5 = *(short *)(*(int *)(param_1 + 0x2060) + 2);
    *(short *)(param_1 + 0x2066) = *(short *)(param_1 + 0x2066) + -1;
    *(short *)(*(int *)(param_1 + 0x2060) + *(short *)(param_1 + 0x2066) * 2) = sVar2;
    *(short *)(param_1 + 0x2066) = *(short *)(param_1 + 0x2066) + -1;
    *(short *)(*(int *)(param_1 + 0x2060) + *(short *)(param_1 + 0x2066) * 2) = sVar5;
    *(short *)(iVar1 + sVar4 * 4) = *(short *)(iVar1 + sVar2 * 4) + *(short *)(iVar1 + sVar5 * 4);
    iVar6 = FUN_004eb5b0((uint)*(byte *)(*(int *)(param_1 + 0x205c) + (int)sVar2),
                         (uint)*(byte *)(*(int *)(param_1 + 0x205c) + (int)sVar5));
    *(char *)(*(int *)(param_1 + 0x205c) + (int)sVar4) = (char)iVar6 + '\x01';
    *(short *)(iVar1 + 2 + sVar5 * 4) = sVar4;
    *(short *)(iVar1 + 2 + sVar2 * 4) = sVar4;
    *(short *)(*(int *)(param_1 + 0x2060) + 2) = sVar4;
    sVar4 = sVar4 + 1;
    FUN_004f3ac0(param_1,iVar1,1);
  } while (1 < *(short *)(param_1 + 0x2064));
  *(short *)(param_1 + 0x2066) = *(short *)(param_1 + 0x2066) + -1;
  *(undefined2 *)(*(int *)(param_1 + 0x2060) + *(short *)(param_1 + 0x2066) * 2) =
       *(undefined2 *)(*(int *)(param_1 + 0x2060) + 2);
  FUN_004f2d84(param_1,param_2);
  FUN_004f2810(param_1,iVar1,local_16);
  return;
}



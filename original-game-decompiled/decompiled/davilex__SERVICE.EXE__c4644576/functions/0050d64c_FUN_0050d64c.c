
/* ==== FUN_0050d64c @ 0050d64c ==== 
 * signature: undefined __register FUN_0050d64c(undefined4 * param_1, int param_2, ushort * param_3)
 * body: 0050d64c-0050d731
 */

void FUN_0050d64c(undefined4 *param_1,int param_2,ushort *param_3)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  
  if ((param_2 < 1) || (9 < param_2)) {
    param_2 = 5;
  }
  FUN_00402e40((undefined4 *)param_1[0x814],0x8000,0);
  iVar1 = param_2 * 6;
  *(undefined2 *)(param_1 + 0x834) = *(undefined2 *)(iVar1 + 0x5240df);
  param_1[0x810] = (uint)*(byte *)(iVar1 + 0x5240de);
  param_1[0x811] = (uint)*(ushort *)(iVar1 + 0x5240e1);
  *param_3 = *param_3 | (ushort)*(byte *)(iVar1 + 0x5240e3);
  *(undefined2 *)(param_1 + 0x80f) = 0;
  param_1[0x825] = 0;
  uVar3 = FUN_0050c404(param_1,(byte *)param_1[0x812]);
  *(short *)(param_1 + 0x824) = (short)uVar3;
  if (*(char *)(param_1 + 0x816) == '\0') {
    while ((*(ushort *)(param_1 + 0x824) < 0x106 && (*(char *)(param_1 + 0x816) == '\0'))) {
      FUN_0050c838(param_1);
    }
    *(undefined2 *)((int)param_1 + 0x20d2) = 0;
    uVar2 = 0;
    do {
      *(ushort *)((int)param_1 + 0x20d2) =
           ((ushort)*(byte *)(param_1[0x812] + (uint)uVar2) ^ *(short *)((int)param_1 + 0x20d2) << 5
           ) & 0x7fff;
      uVar2 = uVar2 + 1;
    } while (uVar2 != 2);
  }
  return;
}




/* ==== FUN_004f399c @ 004f399c ==== 
 * signature: undefined __register FUN_004f399c(undefined4 * param_1, short param_2, ushort * param_3)
 * body: 004f399c-004f3a86
 */

void FUN_004f399c(undefined4 *param_1,short param_2,ushort *param_3)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  
  if ((param_2 < 1) || (9 < param_2)) {
    param_2 = 5;
  }
  FUN_00402ea0((undefined4 *)param_1[0x814],0x4000,0);
  iVar1 = param_2 * 7;
  *(undefined2 *)(param_1 + 0x833) = *(undefined2 *)(iVar1 + 0x50a3e3);
  param_1[0x810] = (int)*(short *)(&DAT_0050a3e1 + iVar1);
  param_1[0x811] = (uint)*(ushort *)(iVar1 + 0x50a3e5);
  *param_3 = *param_3 | (ushort)*(byte *)(iVar1 + 0x50a3e7);
  *(undefined2 *)(param_1 + 0x80f) = 0;
  param_1[0x824] = 0;
  uVar3 = FUN_004f26b8(param_1,(byte *)param_1[0x812]);
  *(short *)(param_1 + 0x823) = (short)uVar3;
  if (*(char *)((int)param_1 + 0x2056) == '\0') {
    while ((*(ushort *)(param_1 + 0x823) < 0x106 && (*(char *)((int)param_1 + 0x2056) == '\0'))) {
      FUN_004f2af8(param_1);
    }
    *(undefined2 *)((int)param_1 + 0x20ce) = 0;
    uVar2 = 0;
    do {
      *(ushort *)((int)param_1 + 0x20ce) =
           ((ushort)*(byte *)(param_1[0x812] + (uint)uVar2) ^ *(short *)((int)param_1 + 0x20ce) << 5
           ) & 0x3fff;
      uVar2 = uVar2 + 1;
    } while (uVar2 != 2);
  }
  return;
}



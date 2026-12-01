
/* ==== FUN_004f2af8 @ 004f2af8 ==== 
 * signature: undefined __register FUN_004f2af8(undefined4 * param_1)
 * body: 004f2af8-004f2be7
 */

void FUN_004f2af8(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (0x10000 - (uint)*(ushort *)(param_1 + 0x823)) - (uint)*(ushort *)(param_1 + 0x80f);
  if ((uVar4 != 0xffff) && (uVar4 < 2)) {
    FUN_00402a98((undefined4 *)param_1[0x812] + 0x2000,(undefined4 *)param_1[0x812],0x8000);
    *(short *)((int)param_1 + 0x2036) = *(short *)((int)param_1 + 0x2036) + -0x8000;
    *(short *)(param_1 + 0x80f) = *(short *)(param_1 + 0x80f) + -0x8000;
    param_1[0x824] = param_1[0x824] + -0x8000;
    iVar3 = 0;
    do {
      iVar2 = param_1[0x814];
      uVar1 = *(ushort *)(iVar2 + iVar3 * 2);
      if (uVar1 < 0x8000) {
        *(undefined2 *)(iVar2 + iVar3 * 2) = 0;
      }
      else {
        *(ushort *)(iVar2 + iVar3 * 2) = uVar1 + 0x8000;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x4000);
    iVar3 = 0;
    do {
      iVar2 = param_1[0x813];
      uVar1 = *(ushort *)(iVar2 + iVar3 * 2);
      if (uVar1 < 0x8000) {
        *(undefined2 *)(iVar2 + iVar3 * 2) = 0;
      }
      else {
        *(ushort *)(iVar2 + iVar3 * 2) = uVar1 + 0x8000;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x8000);
  }
  uVar4 = FUN_004f26b8(param_1,(byte *)(param_1[0x812] +
                                       (uint)*(ushort *)(param_1 + 0x80f) +
                                       (uint)*(ushort *)(param_1 + 0x823)));
  *(short *)(param_1 + 0x823) = *(short *)(param_1 + 0x823) + (short)uVar4;
  return;
}



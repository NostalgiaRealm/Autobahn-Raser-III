
/* ==== FUN_00526720 @ 00526720 ==== 
 * signature: undefined __fastcall FUN_00526720(byte * param_1)
 * body: 00526720-005267dd
 */

void __fastcall FUN_00526720(byte *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  void *this;
  undefined1 local_e0 [90];
  undefined2 local_86;
  uint local_84;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0x4e);
  while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
    puVar2 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x50) + uVar3 * 4) + 0x28);
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      this = (void *)((int)*(short *)(puVar2 + 3) + (int)puVar2);
      *(uint *)(*(int *)((int)this + 0x70) + 0x44) =
           *(uint *)(*(int *)((int)this + 0x70) + 0x44) & 0xffffff01 | 1;
      pbVar4 = *(byte **)(*(int *)((int)this + 0x10) + 0xa4);
      if (pbVar4 == param_1) {
        pbVar4 = *(byte **)(*(int *)((int)this + 0x24) + 0xa4);
      }
      puVar2 = puVar1;
      if ((*pbVar4 & 0xc) == 0) {
        FUN_00528b20((int)pbVar4);
        local_84 = (local_84 >> 8 & 0xfffffc) << 8;
        local_86 = 0;
        FUN_0053f520(this,(int)local_e0);
        FUN_0058b550(this);
      }
      else if (this != (void *)0x0) {
        FUN_00589f50((int)this);
        FUN_00599079(this);
      }
    }
  }
  return;
}



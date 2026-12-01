
/* ==== FUN_005279e0 @ 005279e0 ==== 
 * signature: undefined __fastcall FUN_005279e0(void * param_1)
 * body: 005279e0-00527a75
 */

void __fastcall FUN_005279e0(void *param_1)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  uint uVar4;
  float10 fVar5;
  
  FUN_00527940(param_1);
  uVar4 = (uint)*(ushort *)((int)param_1 + 0x4e);
  dVar3 = *(double *)(*(int *)((int)param_1 + 0xc) + 0x120);
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    uVar2 = *(uint *)(*(int *)((int)param_1 + 0x50) + uVar4 * 4);
    *(uint *)(uVar2 + 0x80) = *(uint *)(uVar2 + 0x80) & 0xffffff08 | 8;
    FUN_00585ca0(*(void **)(*(int *)((int)param_1 + 0xc) + 0x10),uVar2);
    fVar5 = (float10)dVar3 - (float10)*(double *)(uVar2 + 0x48);
    fVar1 = *(float *)(uVar2 + 0x50);
    *(undefined4 *)(uVar2 + 0x50) = 0;
    *(float *)(uVar2 + 0x58) = (float)(fVar5 * (float10)fVar1 + (float10)*(float *)(uVar2 + 0x58));
    fVar1 = *(float *)(uVar2 + 0x54);
    *(undefined4 *)(uVar2 + 0x54) = 0;
    *(float *)(uVar2 + 0x5c) = (float)(fVar5 * (float10)fVar1 + (float10)*(float *)(uVar2 + 0x5c));
    FUN_00588630(uVar2 + 0x48);
    if (*(int *)(uVar2 + 0x40) != 0) {
      FUN_00537820(uVar2);
    }
  }
  return;
}



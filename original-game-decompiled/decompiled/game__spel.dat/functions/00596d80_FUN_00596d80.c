
/* ==== FUN_00596d80 @ 00596d80 ==== 
 * signature: undefined __thiscall FUN_00596d80(void * this, int param_1)
 * body: 00596d80-00596ee1
 */

void __thiscall FUN_00596d80(void *this,int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float local_28;
  float local_24;
  float local_20;
  float local_14;
  float local_10;
  
  for (puVar3 = *(undefined4 **)(param_1 + 0x20); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)*puVar3) {
    if (puVar3[0x19] == 0) {
      pfVar4 = (float *)puVar3[0x10];
      fVar5 = pfVar4[0x1e];
      fVar6 = (float)puVar3[0x15] * (float)*(double *)(*(int *)((int)this + 0x2c) + 8);
      if (fVar5 != 0.0) {
        local_28 = pfVar4[0x30] * *(float *)((int)fVar5 + 0x34);
        local_24 = pfVar4[0x31] * *(float *)((int)fVar5 + 0x38);
        local_20 = pfVar4[0x32] * *(float *)((int)fVar5 + 0x3c);
        FUN_005373f0((void *)((int)fVar5 + 0x94),(void *)((int)fVar5 + 0x94),&local_28,
                     (double)-fVar6);
        FUN_005373f0((void *)((int)fVar5 + 0xa4),(void *)((int)fVar5 + 0xa4),pfVar4,
                     (double)-(*(float *)((int)fVar5 + 0x40) * fVar6));
      }
      fVar5 = pfVar4[0x1f];
      if (fVar5 != 0.0) {
        local_14 = pfVar4[0x35] * *(float *)((int)fVar5 + 0x38);
        local_10 = pfVar4[0x36] * *(float *)((int)fVar5 + 0x3c);
        *(float *)((int)fVar5 + 0x94) =
             pfVar4[0x34] * *(float *)((int)fVar5 + 0x34) * fVar6 + *(float *)((int)fVar5 + 0x94);
        *(float *)((int)fVar5 + 0x98) = local_14 * fVar6 + *(float *)((int)fVar5 + 0x98);
        *(float *)((int)fVar5 + 0x9c) = local_10 * fVar6 + *(float *)((int)fVar5 + 0x9c);
        fVar6 = fVar6 * *(float *)((int)fVar5 + 0x40);
        fVar1 = pfVar4[1];
        fVar2 = pfVar4[2];
        *(float *)((int)fVar5 + 0xa4) = *pfVar4 * fVar6 + *(float *)((int)fVar5 + 0xa4);
        *(float *)((int)fVar5 + 0xa8) = fVar1 * fVar6 + *(float *)((int)fVar5 + 0xa8);
        *(float *)((int)fVar5 + 0xac) = fVar2 * fVar6 + *(float *)((int)fVar5 + 0xac);
      }
    }
  }
  return;
}



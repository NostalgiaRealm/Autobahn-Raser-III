
/* ==== FUN_005965e0 @ 005965e0 ==== 
 * signature: undefined __thiscall FUN_005965e0(void * this, int param_1)
 * body: 005965e0-00596855
 */

void __thiscall FUN_005965e0(void *this,int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  for (puVar3 = *(undefined4 **)((int)this + 0x20); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)*puVar3) {
    puVar3[0x15] = 0;
    if (((**(byte **)(puVar3[4] + 0xa8) & 3) != 0) && ((**(byte **)(puVar3[9] + 0xa8) & 3) != 0)) {
      pfVar4 = (float *)puVar3[0x10];
      fVar5 = pfVar4[0x1e];
      dVar7 = 0.0;
      if (fVar5 != 0.0) {
        dVar7 = (double)*(float *)((int)fVar5 + 0xa4) * (double)*pfVar4 +
                (double)*(float *)((int)fVar5 + 0xa8) * (double)pfVar4[1] +
                (double)*(float *)((int)fVar5 + 0xac) * (double)pfVar4[2] +
                (double)pfVar4[0x30] * (double)*(float *)((int)fVar5 + 0x94) +
                (double)pfVar4[0x31] * (double)*(float *)((int)fVar5 + 0x98) +
                (double)pfVar4[0x32] * (double)*(float *)((int)fVar5 + 0x9c);
      }
      fVar5 = pfVar4[0x1f];
      if (fVar5 != 0.0) {
        dVar7 = dVar7 - ((double)*pfVar4 * (double)*(float *)((int)fVar5 + 0xa4) +
                         (double)*(float *)((int)fVar5 + 0xa8) * (double)pfVar4[1] +
                         (double)*(float *)((int)fVar5 + 0xac) * (double)pfVar4[2] +
                        (double)pfVar4[0x34] * (double)*(float *)((int)fVar5 + 0x94) +
                        (double)pfVar4[0x35] * (double)*(float *)((int)fVar5 + 0x98) +
                        (double)pfVar4[0x36] * (double)*(float *)((int)fVar5 + 0x9c));
      }
      dVar7 = (double)pfVar4[0x1c] *
              (dVar7 + *(double *)(param_1 + 8) * 0.05 * (double)(0x14 - *(short *)(puVar3 + 0x17))
                       * ((double)DAT_007a83e0 - (double)(float)puVar3[0x16]));
      if (dVar7 <= 0.0) {
        puVar3[0x15] = 0;
      }
      else {
        puVar3[0x15] = (float)((float10)dVar7 * (float10)*(double *)(param_1 + 8));
        fVar5 = pfVar4[0x1e];
        if (fVar5 != 0.0) {
          local_28 = pfVar4[0x30] * *(float *)((int)fVar5 + 0x34);
          local_24 = pfVar4[0x31] * *(float *)((int)fVar5 + 0x38);
          local_20 = pfVar4[0x32] * *(float *)((int)fVar5 + 0x3c);
          FUN_005373f0((void *)((int)fVar5 + 0x94),(void *)((int)fVar5 + 0x94),&local_28,-dVar7);
          FUN_005373f0((void *)((int)fVar5 + 0xa4),(void *)((int)fVar5 + 0xa4),pfVar4,
                       (double)-(*(float *)((int)fVar5 + 0x40) * (float)dVar7));
        }
        fVar5 = pfVar4[0x1f];
        if (fVar5 != 0.0) {
          local_18 = pfVar4[0x34] * *(float *)((int)fVar5 + 0x34);
          local_14 = pfVar4[0x35] * *(float *)((int)fVar5 + 0x38);
          local_10 = pfVar4[0x36] * *(float *)((int)fVar5 + 0x3c);
          FUN_005373f0((void *)((int)fVar5 + 0x94),(void *)((int)fVar5 + 0x94),&local_18,dVar7);
          fVar6 = *(float *)((int)fVar5 + 0x40) * (float)dVar7;
          fVar1 = pfVar4[1];
          fVar2 = pfVar4[2];
          *(float *)((int)fVar5 + 0xa4) = *pfVar4 * fVar6 + *(float *)((int)fVar5 + 0xa4);
          *(float *)((int)fVar5 + 0xa8) = fVar1 * fVar6 + *(float *)((int)fVar5 + 0xa8);
          *(float *)((int)fVar5 + 0xac) = fVar2 * fVar6 + *(float *)((int)fVar5 + 0xac);
        }
      }
      if (*(short *)(puVar3 + 0x17) < 1) {
        *(undefined2 *)(puVar3 + 0x17) = 0;
      }
      else {
        *(short *)(puVar3 + 0x17) = *(short *)(puVar3 + 0x17) + -1;
      }
    }
  }
  return;
}



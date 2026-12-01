
/* ==== FUN_00596f26 @ 00596f26 ==== 
 * signature: undefined4 __thiscall FUN_00596f26(void * this, int param_1)
 * body: 00596f26-00596f2f
 */

undefined4 __thiscall FUN_00596f26(void *this,int param_1)

{
  float fVar1;
  float fVar2;
  double dVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_14;
  float fStack_10;
  
  iVar8 = 0;
  puVar4 = *(undefined4 **)(param_1 + 0x20);
  do {
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
    if (iVar8 < *(short *)(param_1 + 0x40)) {
LAB_005970d7:
      fVar10 = (float10)0.0;
    }
    else {
      dVar3 = *(double *)(*(int *)((int)this + 0x18) + iVar8 * 8);
      if (dVar3 <= 0.0) {
        if (dVar3 == 0.0) {
          puVar4[0x19] = 0;
          goto LAB_005970d7;
        }
        if ((int)puVar4[0x19] < 0) {
          puVar4[0x19] = 0;
        }
        iVar5 = puVar4[0x19];
        puVar4[0x19] = iVar5 + 1;
        if (9 < iVar5 + 1) {
          puVar4[0x19] = 0;
        }
      }
      else if ((int)puVar4[0x19] < 0) {
        puVar4[0x19] = puVar4[0x19] + -1;
      }
      else {
        puVar4[0x19] = 0xffffffff;
      }
      pfVar6 = (float *)puVar4[0x10];
      fVar7 = pfVar6[0x1e];
      if (fVar7 != 0.0) {
        fStack_28 = pfVar6[0x30] * *(float *)((int)fVar7 + 0x34);
        fStack_24 = pfVar6[0x31] * *(float *)((int)fVar7 + 0x38);
        fStack_20 = pfVar6[0x32] * *(float *)((int)fVar7 + 0x3c);
        FUN_005373f0((void *)((int)fVar7 + 0x74),(void *)((int)fVar7 + 0x74),&fStack_28,-dVar3);
        FUN_005373f0((void *)((int)fVar7 + 0x84),(void *)((int)fVar7 + 0x84),pfVar6,
                     (double)-(*(float *)((int)fVar7 + 0x40) * (float)dVar3));
      }
      fVar10 = (float10)dVar3;
      fVar7 = pfVar6[0x1f];
      if (fVar7 != 0.0) {
        fStack_14 = pfVar6[0x35] * *(float *)((int)fVar7 + 0x38);
        fStack_10 = pfVar6[0x36] * *(float *)((int)fVar7 + 0x3c);
        *(float *)((int)fVar7 + 0x74) =
             (float)((float10)pfVar6[0x34] * (float10)*(float *)((int)fVar7 + 0x34) * fVar10 +
                    (float10)*(float *)((int)fVar7 + 0x74));
        *(float *)((int)fVar7 + 0x78) =
             (float)((float10)fStack_14 * fVar10 + (float10)*(float *)((int)fVar7 + 0x78));
        *(float *)((int)fVar7 + 0x7c) =
             (float)((float10)fStack_10 * fVar10 + (float10)*(float *)((int)fVar7 + 0x7c));
        fVar9 = (float10)*(float *)((int)fVar7 + 0x40) * fVar10;
        fVar1 = pfVar6[1];
        fVar2 = pfVar6[2];
        *(float *)((int)fVar7 + 0x84) =
             (float)((float10)*pfVar6 * fVar9 + (float10)*(float *)((int)fVar7 + 0x84));
        *(float *)((int)fVar7 + 0x88) =
             (float)((float10)fVar1 * fVar9 + (float10)*(float *)((int)fVar7 + 0x88));
        *(float *)((int)fVar7 + 0x8c) =
             (float)((float10)fVar2 * fVar9 + (float10)*(float *)((int)fVar7 + 0x8c));
      }
      if (fVar10 < (float10)0.0) goto LAB_005970d7;
    }
    iVar8 = iVar8 + 1;
    puVar4[0x15] = (float)(fVar10 * (float10)*(double *)(*(int *)((int)this + 0x2c) + 8));
    puVar4 = (undefined4 *)*puVar4;
  } while( true );
}



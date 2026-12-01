
/* ==== FUN_00541870 @ 00541870 ==== 
 * signature: undefined __fastcall FUN_00541870(int param_1)
 * body: 00541870-00541920
 */

void __fastcall FUN_00541870(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar6 = 0;
    fVar7 = (float10)1e-19;
    if (0 < *(int *)(param_1 + 0x18)) {
      do {
        iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + iVar6 * 4);
        fVar1 = *(float *)(iVar4 + 0x20);
        *(float *)(*(int *)(param_1 + 0x28) + 0x44) =
             *(float *)(iVar4 + 0x44) * fVar1 + *(float *)(*(int *)(param_1 + 0x28) + 0x44);
        iVar5 = *(int *)(param_1 + 0x28);
        fVar2 = *(float *)(iVar4 + 0x28);
        iVar6 = iVar6 + 1;
        fVar3 = *(float *)(iVar4 + 0x2c);
        *(float *)(iVar5 + 0x24) = *(float *)(iVar4 + 0x24) * fVar1 + *(float *)(iVar5 + 0x24);
        *(float *)(iVar5 + 0x28) = fVar2 * fVar1 + *(float *)(iVar5 + 0x28);
        *(float *)(iVar5 + 0x2c) = fVar3 * fVar1 + *(float *)(iVar5 + 0x2c);
        fVar7 = fVar7 + (float10)*(float *)(iVar4 + 0x20);
      } while (iVar6 < *(int *)(param_1 + 0x18));
    }
    fVar7 = (float10)1.0 / fVar7;
    *(float *)(*(int *)(param_1 + 0x28) + 0x44) =
         (float)(fVar7 * (float10)*(float *)(*(int *)(param_1 + 0x28) + 0x44));
    iVar6 = *(int *)(param_1 + 0x28);
    *(float *)(iVar6 + 0x24) = (float)((float10)*(float *)(iVar6 + 0x24) * fVar7);
    *(float *)(iVar6 + 0x28) = (float)((float10)*(float *)(iVar6 + 0x28) * fVar7);
    *(float *)(iVar6 + 0x2c) = (float)((float10)*(float *)(iVar6 + 0x2c) * fVar7);
  }
  return;
}



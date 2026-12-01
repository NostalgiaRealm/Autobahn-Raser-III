
/* ==== FUN_004ae5f7 @ 004ae5f7 ==== 
 * signature: undefined4 __cdecl FUN_004ae5f7(int param_1, float param_2, undefined4 param_3, float param_4, undefined4 param_5, float * param_6, int param_7, undefined4 * param_8)
 * body: 004ae5f7-004ae7ad
 */

undefined4 __cdecl
FUN_004ae5f7(int param_1,float param_2,undefined4 param_3,float param_4,undefined4 param_5,
            float *param_6,int param_7,undefined4 *param_8)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float10 fVar10;
  float fStack_2c;
  undefined4 auStack_28 [10];
  
  if ((param_4 != 0.0) && (iVar7 = FUN_004bbb20(), iVar7 != 0)) {
    puVar8 = &DAT_00795d70;
    puVar9 = auStack_28;
    for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    iVar7 = param_1 * 0xf0;
    pfVar1 = (float *)(iVar7 + 0xbc + DAT_00770c00);
    fVar4 = *pfVar1;
    fVar5 = pfVar1[1];
    fVar2 = DAT_00795d8c * fVar4 + pfVar1[2] * DAT_00795d94 + DAT_00795d90 * fVar5;
    if (fVar2 <= 0.0) {
      fVar2 = fVar2 - 10.0;
      if ((*(byte *)(iVar7 + 0x1c + DAT_00770c00) & 0x10) == 0) {
        fVar2 = -fVar2;
        fVar3 = DAT_00795d90 * fVar2;
        fVar6 = fVar2 * DAT_00795d94;
        *pfVar1 = DAT_00795d8c * fVar2 + *pfVar1;
        pfVar1[1] = fVar3 + pfVar1[1];
        pfVar1[2] = fVar6 + pfVar1[2];
      }
      else {
        pfVar1 = (float *)(iVar7 + 0xc4 + DAT_00770c00);
        *pfVar1 = -(DAT_00795d94 * fVar2) + *pfVar1;
      }
      fVar10 = FUN_004b59b0(param_1,(uint *)&param_4,param_2);
      if (param_7 == 1) {
        *param_8 = 1;
      }
      fVar2 = *(float *)(iVar7 + 0xc0 + DAT_00770c00);
      fVar3 = *(float *)(iVar7 + 0xc4 + DAT_00770c00);
      *param_6 = (float)(fVar10 * (float10)*(float *)(iVar7 + 0xbc + DAT_00770c00));
      param_6[1] = (float)(fVar10 * (float10)fVar2);
      param_6[2] = (float)(fVar10 * (float10)fVar3);
      pfVar1 = (float *)(iVar7 + 0xbc + DAT_00770c00);
      *pfVar1 = fVar4;
      pfVar1[1] = fVar5;
      pfVar1[2] = fStack_2c;
      puVar8 = auStack_28 + 3;
      puVar9 = &DAT_00795d70;
      for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      return 1;
    }
  }
  return 0;
}



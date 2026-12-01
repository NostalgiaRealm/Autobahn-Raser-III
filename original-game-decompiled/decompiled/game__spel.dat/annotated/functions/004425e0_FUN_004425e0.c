
/* ==== FUN_004425e0 @ 004425e0 ==== 
 * signature: undefined __fastcall FUN_004425e0(int * param_1)
 * body: 004425e0-004426d5
 */

void __fastcall FUN_004425e0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined1 local_14 [20];
  
  iVar4 = FUN_004c3be0(&DAT_0076cee0,s_hiradar_pcx_005f2de8);
  *param_1 = iVar4;
  param_1[1] = iVar4;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  fVar2 = (float)DAT_006096c4;
  fVar1 = fVar2 - fVar2 * 0.0625;
  fVar3 = (float)DAT_006096c0 * 0.046875;
  piVar5 = (int *)FUN_00441d30(local_14,fVar3,fVar1 - fVar2 * 0.16666667,
                               (float)DAT_006096c0 * 0.125 + fVar3,fVar1);
  iVar4 = *param_1;
  piVar7 = param_1 + 0x22;
  for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar7 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar7 = piVar7 + 1;
  }
  iVar6 = *(int *)(iVar4 * 0x48 + 0x24 + DAT_00795f60);
  param_1[0x34] = iVar6;
  param_1[0x35] = *(int *)(iVar4 * 0x48 + 0x28 + DAT_00795f60);
  fVar1 = (float)(iVar6 / 2);
  param_1[0x2c] = (int)fVar1;
  param_1[0x2d] = 0;
  param_1[0x2e] = (int)fVar1;
  return;
}



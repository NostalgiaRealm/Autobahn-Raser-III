
/* ==== FUN_004bd940 @ 004bd940 ==== 
 * signature: undefined __cdecl FUN_004bd940(float * param_1, uint param_2)
 * body: 004bd940-004bd9ad
 */

void __cdecl FUN_004bd940(float *param_1,uint param_2)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float local_40 [8];
  float local_20;
  float local_18;
  
  pfVar2 = (float *)&DAT_007962e8;
  pfVar3 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  if (param_2 != 0) {
    iVar1 = (DAT_00608050 & param_2) * 4;
    local_40[0] = *(float *)(iVar1 + DAT_00796328);
    local_40[2] = *(float *)(iVar1 + DAT_007962e0);
    local_18 = local_40[0];
    local_20 = -local_40[2];
  }
  pfVar2 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}



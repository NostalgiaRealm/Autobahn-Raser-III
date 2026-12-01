
/* ==== FUN_00450e90 @ 00450e90 ==== 
 * signature: undefined __stdcall FUN_00450e90(void)
 * body: 00450e90-00450fde
 */

void FUN_00450e90(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  longlong lVar6;
  float local_4c [3];
  undefined4 local_40 [8];
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  iVar3 = FUN_00447940();
  if (iVar3 != 0) {
    puVar4 = (undefined4 *)(DAT_00774900 + 0x14 + (&DAT_0071e2c8)[DAT_0071e318] * 0x178);
    puVar5 = local_40;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    local_20 = -local_20;
    local_1c = -local_1c;
    local_18 = -local_18;
    iVar3 = DAT_00756808 * 0xf0 + DAT_00770c00;
    fVar1 = *(float *)(iVar3 + 0xbc);
    fVar2 = *(float *)(iVar3 + 0xc4);
    lVar6 = __ftol();
    iVar3 = (DAT_00608050 & (uint)lVar6) * 4;
    local_4c[0] = *(float *)(iVar3 + DAT_00796328) * fVar1 -
                  *(float *)(iVar3 + DAT_007962e0) * fVar2;
    local_4c[1] = 0.0;
    local_4c[2] = *(float *)(iVar3 + DAT_00796328) * fVar2 +
                  *(float *)(iVar3 + DAT_007962e0) * fVar1;
    local_10 = local_10 * 0.1;
    local_c = local_c * 0.1;
    local_8 = local_8 * 0.1;
    FUN_004a2ba0(&DAT_00756908,local_40,local_4c);
  }
  return;
}



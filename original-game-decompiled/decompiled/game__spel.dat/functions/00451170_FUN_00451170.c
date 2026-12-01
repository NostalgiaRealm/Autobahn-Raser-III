
/* ==== FUN_00451170 @ 00451170 ==== 
 * signature: undefined __cdecl FUN_00451170(int param_1, int param_2, uint param_3)
 * body: 00451170-004512bd
 */

void __cdecl FUN_00451170(int param_1,int param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  void *this;
  int iVar11;
  longlong lVar12;
  
  iVar10 = FUN_00447940();
  if (iVar10 != 0) {
    iVar10 = param_1 * 0xf0 + DAT_00770c00;
    fVar8 = *(float *)(iVar10 + 0xbc);
    fVar9 = *(float *)(iVar10 + 0xc4);
    iVar11 = DAT_00795e80 + *(int *)(iVar10 + 0x24) * 0xa9;
    lVar12 = __ftol();
    iVar10 = (DAT_00608050 & (uint)lVar12) * 4;
    fVar1 = *(float *)(iVar10 + DAT_00796328);
    fVar2 = *(float *)(iVar10 + DAT_007962e0);
    fVar3 = *(float *)(iVar10 + DAT_007962e0);
    fVar4 = *(float *)(iVar10 + DAT_00796328);
    fVar5 = *(float *)(iVar11 + 0x50);
    fVar6 = *(float *)(iVar11 + 0x54);
    fVar7 = *(float *)(iVar11 + 0x58);
    FUN_004d9360((byte *)s_Handling_sound_source_object__d_005f81c8);
    this = (void *)FUN_004a1630(&DAT_0075690c,param_2);
    FUN_004a1370(this,fVar5 * 0.1,fVar6 * 0.1,fVar7 * 0.1,fVar1 * fVar8 - fVar2 * fVar9,0,
                 fVar4 * fVar9 + fVar3 * fVar8,param_3);
  }
  return;
}



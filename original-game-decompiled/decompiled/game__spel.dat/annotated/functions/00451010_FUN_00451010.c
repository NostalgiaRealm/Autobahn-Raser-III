
/* ==== FUN_00451010 @ 00451010 ==== 
 * signature: undefined __cdecl FUN_00451010(int param_1, uint param_2)
 * body: 00451010-00451169
 */

void __cdecl FUN_00451010(int param_1,uint param_2)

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
  int iVar12;
  longlong lVar13;
  
  iVar10 = FUN_00447940();
  if (iVar10 != 0) {
    iVar12 = param_1 * 0xf0;
    fVar8 = *(float *)(iVar12 + 0xbc + DAT_00770c00);
    fVar9 = *(float *)(iVar12 + DAT_00770c00 + 0xc4);
    iVar10 = DAT_00795e80 + *(int *)(iVar12 + 0x24 + DAT_00770c00) * 0xa9;
    lVar13 = __ftol();
    iVar11 = (DAT_00608050 & (uint)lVar13) * 4;
    fVar1 = *(float *)(iVar11 + DAT_00796328);
    fVar2 = *(float *)(iVar11 + DAT_007962e0);
    fVar3 = *(float *)(iVar11 + DAT_007962e0);
    fVar4 = *(float *)(iVar11 + DAT_00796328);
    fVar5 = *(float *)(iVar10 + 0x50);
    fVar6 = *(float *)(iVar10 + 0x54);
    fVar7 = *(float *)(iVar10 + 0x58);
    FUN_004d9360((byte *)s_Handling_sound_source_object__d_005f81a4);
    iVar10 = *(int *)(iVar12 + 0x30 + DAT_00770c00);
    if (iVar10 != -1) {
      this = (void *)FUN_004a1630(&DAT_0075690c,iVar10);
      FUN_004a1370(this,fVar5 * 0.1,fVar6 * 0.1,fVar7 * 0.1,fVar1 * fVar8 - fVar2 * fVar9,0,
                   fVar4 * fVar9 + fVar3 * fVar8,param_2);
    }
  }
  return;
}



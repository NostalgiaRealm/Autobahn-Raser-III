
/* ==== FUN_004610e0 @ 004610e0 ==== 
 * signature: undefined4 * __thiscall FUN_004610e0(void * this, int param_1, void * param_2)
 * body: 004610e0-00461397
 */

undefined4 * __thiscall FUN_004610e0(void *this,int param_1,void *param_2)

{
  void *pvVar1;
  undefined4 *this_00;
  int iVar2;
  undefined4 *puVar3;
  void **ppvVar4;
  float10 fVar5;
  longlong lVar6;
  float in_stack_0000003c;
  float fStack00000048;
  float fStack00000054;
  undefined4 auStackY_88 [14];
  undefined4 uStackY_50;
  undefined4 uVar7;
  float *pfVar8;
  float *pfVar9;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bbe23;
  local_c = ExceptionList;
  ppvVar4 = &param_2;
  puVar3 = auStackY_88;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *ppvVar4;
    ppvVar4 = ppvVar4 + 1;
    puVar3 = puVar3 + 1;
  }
  ExceptionList = &local_c;
  FUN_0045eac0(this);
  puVar3 = (undefined4 *)0x0;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_005c99e4;
  iVar2 = FUN_004c3d80(&DAT_0076cee0,s_par_trash_005fb7b4);
  fStack00000054 = *(float *)(DAT_00795f18 + iVar2 * 9);
  fVar5 = FUN_00460810(-*(float *)((int)this + 0x94),*(float *)((int)this + 0x94));
  local_24 = (float)fVar5;
  fStack00000048 = in_stack_0000003c + 0.12;
  local_20 = fStack00000048;
  fVar5 = FUN_00460810(-*(float *)((int)this + 0x94),*(float *)((int)this + 0x94));
  local_1c = (float)fVar5;
  local_18 = local_24 + local_24;
  fVar5 = FUN_00460810(70.0,100.0);
  local_14 = (float)fVar5;
  local_10 = local_1c + local_1c;
  uStackY_50 = 0x4611ee;
  pvVar1 = operator_new(0x70);
  local_4._0_1_ = 1;
  param_2 = pvVar1;
  if (pvVar1 != (void *)0x0) {
    pfVar9 = &local_24;
    pfVar8 = &local_18;
    uVar7 = 0x3f800000;
    uStackY_50 = 0x46121e;
    fVar5 = FUN_00460810(4.0,8.0);
    puVar3 = FUN_00461650(pvVar1,(float)fVar5,uVar7,pfVar8,pfVar9);
  }
  local_4 = (uint)local_4._1_3_ << 8;
  *(undefined4 **)((int)this + 0xac) = puVar3;
  fStack00000054 = (float)(int)fStack00000054 - 1.0;
  FUN_00460810(0.0,fStack00000054);
  lVar6 = __ftol();
  FUN_0045e650(puVar3,(int)lVar6);
  FUN_0045e640(puVar3,iVar2);
  if (1 < param_1) {
    param_1 = param_1 + -1;
    do {
      fVar5 = FUN_00460810(-*(float *)((int)this + 0x94),*(float *)((int)this + 0x94));
      local_24 = (float)fVar5;
      local_20 = fStack00000048;
      fVar5 = FUN_00460810(-*(float *)((int)this + 0x94),*(float *)((int)this + 0x94));
      local_1c = (float)fVar5;
      local_18 = local_24 + local_24;
      fVar5 = FUN_00460810(70.0,100.0);
      local_14 = (float)fVar5;
      local_10 = local_1c + local_1c;
      uStackY_50 = 0x4612fa;
      pvVar1 = operator_new(0x70);
      local_4._0_1_ = 2;
      param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
        this_00 = (undefined4 *)0x0;
      }
      else {
        pfVar9 = &local_24;
        pfVar8 = &local_18;
        uVar7 = 0x3f800000;
        uStackY_50 = 0x46132a;
        fVar5 = FUN_00460810(4.0,8.0);
        this_00 = FUN_00461650(pvVar1,(float)fVar5,uVar7,pfVar8,pfVar9);
      }
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_0045e520(puVar3,(int)this_00);
      FUN_00460810(0.0,fStack00000054);
      lVar6 = __ftol();
      FUN_0045e650(this_00,(int)lVar6);
      FUN_0045e640(this_00,iVar2);
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  ExceptionList = local_c;
  return this;
}




/* ==== FUN_00427510 @ 00427510 ==== 
 * signature: undefined __thiscall FUN_00427510(void * this, int param_1, int param_2, float param_3, char param_4)
 * body: 00427510-0042763c
 */

void __thiscall FUN_00427510(void *this,int param_1,int param_2,float param_3,char param_4)

{
  int iVar1;
  DWORD DVar2;
  void *this_00;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  uint uVar6;
  
  DVar2 = GetTickCount();
  if (DVar2 - *(int *)(param_2 * 0x10 + 0xde6b4 + (int)this) < 300) {
    fVar3 = FUN_004253d0((int)this + param_2 * 0x14 + 0x10);
    if (((float10)param_3 < fVar3 * (float10)0.33333334) && (param_4 != '\0')) {
      uVar6 = 0;
      this_00 = (void *)FUN_004a1630(&DAT_0075690c,*(int *)((int)this + 0xdf648));
      FUN_004a0fc0(this_00,uVar6);
    }
  }
  iVar1 = (int)this + param_2 * 0x14 + 0x10;
  fVar3 = FUN_004253d0(iVar1);
  if ((float10)param_3 < fVar3) {
    uVar6 = FUN_005a7c65();
    uVar6 = uVar6 & 0x80000001;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
    }
    FUN_004274e0(param_1,*(int *)((int)this + uVar6 * 4 + 0xdf64c));
    return;
  }
  fVar3 = FUN_004253e0(iVar1);
  fVar4 = FUN_004253d0(iVar1);
  fVar5 = FUN_004253d0(iVar1);
  if ((float10)param_3 < fVar5 + (float10)(float)((fVar4 + (float10)(float)fVar3) * (float10)0.5)) {
    uVar6 = FUN_005a7c65();
    uVar6 = uVar6 & 0x80000001;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
    }
    FUN_004274e0(param_1,*(int *)((int)this + uVar6 * 4 + 0xdf654));
    return;
  }
  uVar6 = FUN_005a7c65();
  uVar6 = uVar6 & 0x80000001;
  if ((int)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
  }
  FUN_004274e0(param_1,*(int *)((int)this + uVar6 * 4 + 0xdf65c));
  return;
}



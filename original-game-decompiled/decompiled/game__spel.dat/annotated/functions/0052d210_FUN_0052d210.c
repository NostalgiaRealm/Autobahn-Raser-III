
/* ==== FUN_0052d210 @ 0052d210 ==== 
 * signature: undefined __thiscall FUN_0052d210(void * this, void * param_1)
 * body: 0052d210-0052d41a
 */

void __thiscall FUN_0052d210(void *this,void *param_1)

{
  uint *puVar1;
  void *pvVar2;
  void *this_00;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined1 *local_58;
  undefined1 local_54 [4];
  double local_50;
  double local_48;
  void *local_40;
  undefined4 local_38 [6];
  uint local_20;
  LPVOID local_1c;
  int local_14;
  void *local_10;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c5dab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00541eb0(local_38);
  pvVar2 = param_1;
  iVar4 = 0;
  uVar3 = (uint)*(ushort *)((int)param_1 + 2);
  local_4 = 0;
  iVar5 = **(int **)((int)param_1 + 4);
  local_20 = uVar3;
  param_1 = operator_new(0x2b8);
  local_4._0_1_ = 1;
  if (param_1 == (void *)0x0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = FUN_00528310(param_1,iVar5);
  }
  local_4 = (uint)local_4._1_3_ << 8;
  local_10 = this_00;
  local_1c = (LPVOID)FUN_00529b40(uVar3 * 4);
  if (*(short *)((int)pvVar2 + 2) != 0) {
    do {
      iVar5 = *(int *)(*(int *)((int)pvVar2 + 4) + iVar4 * 4);
      *(undefined4 *)((int)local_1c + iVar4 * 4) = *(undefined4 *)(iVar5 + 0xa4);
      local_38[iVar4] = *(undefined4 *)(iVar5 + 0xa4);
      *(void **)(iVar5 + 0xa4) = this_00;
      *(void **)(iVar5 + 0xa8) = this_00;
      *(void **)(iVar5 + 0xac) = this_00;
      FUN_00527880(this_00,iVar5);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)((int)pvVar2 + 2));
  }
  FUN_005420d0((int)local_38);
  local_50 = *(double *)((int)this + 0x128) - *(double *)((int)this + 0x120);
  if (local_50 <= 1.000000013351432e-10) {
    local_48 = 9999999866.485682;
  }
  else {
    local_48 = 1.0 / local_50;
  }
  local_40 = this;
  if (local_14 < 8) {
    FUN_00527ae0((int)this_00);
    local_58 = local_54;
    local_5c = 1;
    local_5a = 0;
    local_4._0_1_ = 2;
    param_1 = this_00;
    FUN_0053c740(&param_1,&local_50,&local_5c);
    FUN_0053d1e0(this,(int)&local_5c);
    local_4 = (uint)local_4._1_3_ << 8;
    if (local_58 != local_54) {
      if (local_58 != (undefined1 *)0x0) {
        FUN_005a95cc(local_58);
        local_58 = (undefined1 *)0x0;
      }
      local_5c = 0;
    }
    local_5a = 0;
  }
  else {
    FUN_005277c0(this_00,(int)&local_50);
  }
  iVar5 = 0;
  if (uVar3 != 0) {
    do {
      puVar1 = *(uint **)((int)local_1c + iVar5 * 4);
      if (puVar1 != (uint *)0x0) {
        FUN_00528220(puVar1);
        FUN_00599079(puVar1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)uVar3);
  }
  if (local_1c != (LPVOID)0x0) {
    FUN_005a95cc(local_1c);
    local_1c = (LPVOID)0x0;
  }
  local_4 = 0xffffffff;
  FUN_00541f10(local_38);
  ExceptionList = local_c;
  return;
}




/* ==== FUN_00518d60 @ 00518d60 ==== 
 * signature: undefined __thiscall FUN_00518d60(void * this, undefined4 * param_1, undefined4 param_2)
 * body: 00518d60-00518e99
 */

void __thiscall FUN_00518d60(void *this,undefined4 *param_1,undefined4 param_2)

{
  undefined4 *this_00;
  void **ppvVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *local_34;
  void *local_30;
  undefined1 local_2c [4];
  LPVOID local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  this_00 = param_1;
  pcStack_8 = FUN_005c4500;
  local_c = ExceptionList;
  local_2c[0] = param_1._0_1_;
  local_28 = (LPVOID)0x0;
  local_24 = (undefined4 *)0x0;
  local_20 = 0;
  piVar4 = *(int **)((int)this + 0xc);
  local_4 = 0;
  ExceptionList = &local_c;
  ppvVar1 = &local_c;
  local_30 = this;
  if (piVar4 != *(int **)((int)this + 0x10)) {
    do {
      iVar3 = *piVar4;
      FUN_00519530(local_1c,(undefined1 *)&param_1);
      local_4._0_1_ = 1;
      FUN_005186e0(*(void **)(iVar3 + 8),this_00,param_2,local_1c);
      FUN_0050d240(*(void **)(iVar3 + 0xc),this_00);
      puVar2 = operator_new(0xc);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2[1] = 0;
        puVar2[2] = 0xffffffff;
        *puVar2 = &PTR_FUN_005cab94;
      }
      FUN_005052a0(this_00,puVar2);
      local_34 = puVar2;
      FUN_005195e0(local_2c,local_24,&local_34);
      if (this_00[2] == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (int)(this_00[3] - this_00[2]) >> 2;
      }
      FUN_0051a440(local_1c,iVar3);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00519550((int)local_1c);
      piVar4 = piVar4 + 1;
      ppvVar1 = ExceptionList;
    } while (piVar4 != *(int **)((int)local_30 + 0x10));
  }
  ExceptionList = ppvVar1;
  if (this_00[2] == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)(this_00[3] - this_00[2]) >> 2;
  }
  FUN_0051a440(local_2c,iVar3);
  FUN_00599079(local_28);
  ExceptionList = local_c;
  return;
}




/* ==== FUN_00518b30 @ 00518b30 ==== 
 * signature: undefined __thiscall FUN_00518b30(void * this, undefined4 * param_1, undefined4 * param_2, void * param_3)
 * body: 00518b30-00518c08
 */

void __thiscall FUN_00518b30(void *this,undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_1c [4];
  LPVOID local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c4488;
  local_c = ExceptionList;
  local_1c[0] = param_2._0_1_;
  local_18 = (LPVOID)0x0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_005186e0(*(void **)((int)this + 8),param_1,param_2,local_1c);
  FUN_0050d240(*(void **)((int)this + 0xc),param_1);
  puVar1 = operator_new(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = 0xffffffff;
    *puVar1 = &PTR_FUN_005cab94;
  }
  FUN_005052a0(param_1,puVar1);
  param_2 = puVar1;
  FUN_00517960(param_3,*(undefined4 **)((int)param_3 + 8),1,&param_2);
  if (param_1[2] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)(param_1[3] - param_1[2]) >> 2;
  }
  FUN_0051a440(local_1c,iVar2);
  FUN_00599079(local_18);
  ExceptionList = local_c;
  return;
}



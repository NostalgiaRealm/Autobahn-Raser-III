
/* ==== FUN_005186e0 @ 005186e0 ==== 
 * signature: undefined __thiscall FUN_005186e0(void * this, undefined4 * param_1, undefined4 param_2, void * param_3)
 * body: 005186e0-005187c6
 */

void __thiscall FUN_005186e0(void *this,undefined4 *param_1,undefined4 param_2,void *param_3)

{
  undefined4 *this_00;
  void **ppvVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_1c [4];
  LPVOID local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  this_00 = param_1;
  pcStack_8 = FUN_005c43f8;
  pvStack_c = ExceptionList;
  local_1c[0] = param_1._0_1_;
  local_18 = (LPVOID)0x0;
  local_14 = 0;
  local_10 = 0;
  piVar4 = *(int **)((int)this + 0xc);
  local_4 = 0;
  ExceptionList = &pvStack_c;
  ppvVar1 = &pvStack_c;
  if (piVar4 != *(int **)((int)this + 0x10)) {
    do {
      FUN_005180a0(*piVar4);
      piVar4 = piVar4 + 1;
      ppvVar1 = ExceptionList;
    } while (piVar4 != *(int **)((int)this + 0x10));
  }
  ExceptionList = ppvVar1;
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
  param_1 = puVar2;
  FUN_00517960(param_3,*(undefined4 **)((int)param_3 + 8),1,&param_1);
  if (this_00[2] == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)(this_00[3] - this_00[2]) >> 2;
  }
  FUN_0051a440(local_1c,iVar3);
  FUN_00599079(local_18);
  ExceptionList = pvStack_c;
  return;
}



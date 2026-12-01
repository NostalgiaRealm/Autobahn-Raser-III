
/* ==== FUN_005176c0 @ 005176c0 ==== 
 * signature: undefined __thiscall FUN_005176c0(void * this, undefined4 * param_1)
 * body: 005176c0-0051776d
 */

void __thiscall FUN_005176c0(void *this,undefined4 *param_1)

{
  void **ppvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_1c [4];
  LPVOID local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c4218;
  local_c = ExceptionList;
  local_1c[0] = param_1._0_1_;
  local_18 = (LPVOID)0x0;
  local_14 = 0;
  local_10 = 0;
  iVar2 = *(int *)((int)this + 8);
  local_4 = 0;
  puVar3 = *(undefined4 **)(iVar2 + 0xc);
  ExceptionList = &local_c;
  ppvVar1 = &local_c;
  if (puVar3 != *(undefined4 **)(iVar2 + 0x10)) {
    do {
      FUN_005170c0((void *)*puVar3,param_1,local_1c);
      puVar3 = puVar3 + 1;
      ppvVar1 = ExceptionList;
    } while (puVar3 != *(undefined4 **)(iVar2 + 0x10));
  }
  ExceptionList = ppvVar1;
  if (*(void **)((int)this + 0xc) != (void *)0x0) {
    FUN_0050d240(*(void **)((int)this + 0xc),param_1);
  }
  iVar2 = 0;
  if (param_1[2] != 0) {
    iVar2 = (int)(param_1[3] - param_1[2]) >> 2;
  }
  FUN_0051a440(local_1c,iVar2);
  FUN_00599079(local_18);
  ExceptionList = local_c;
  return;
}



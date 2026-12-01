
/* ==== FUN_00504110 @ 00504110 ==== 
 * signature: undefined4 * __thiscall FUN_00504110(void * this, undefined4 * param_1, int param_2)
 * body: 00504110-0050422a
 */

undefined4 * __thiscall FUN_00504110(void *this,undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined **local_3c [2];
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_24 [24];
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c256f;
  pvStack_c = ExceptionList;
  local_30 = *(undefined4 *)(param_2 + 8);
  local_34 = param_2;
  local_2c = 0;
  ExceptionList = &pvStack_c;
  FUN_005a7c83(local_24,0x18,1,FUN_00501990);
  local_3c[0] = &PTR_FUN_005cab14;
  puVar1 = *(undefined4 **)((int)this + 0x48);
  local_4 = 1;
  if (puVar1 != *(undefined4 **)((int)this + 0x4c)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0x58))(param_2);
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)((int)this + 0x4c));
  }
  FUN_00506c20(local_3c,(int)this + 0x68);
  iVar2 = *(int *)((int)this + 0x4c);
  if (iVar2 != *(int *)((int)this + 0x48)) {
    do {
      (**(code **)(**(int **)(iVar2 + -4) + 0x5c))(param_2);
      iVar2 = iVar2 + -4;
    } while (iVar2 != *(int *)((int)this + 0x48));
  }
  iVar2 = *(int *)((int)this + 0x34);
  if (iVar2 != *(int *)((int)this + 0x30)) {
    do {
      FUN_0050a2a0(*(int *)(iVar2 + -4));
      iVar2 = iVar2 + -4;
    } while (iVar2 != *(int *)((int)this + 0x30));
  }
  FUN_004f12c0(param_1,(int)local_24);
  *param_1 = &PTR_FUN_005caa08;
  local_4 = local_4 & 0xffffff00;
  local_3c[0] = &PTR_FUN_005cab14;
  FUN_005a7d05(local_24,0x18,1,FUN_004f8330);
  ExceptionList = pvStack_c;
  return param_1;
}



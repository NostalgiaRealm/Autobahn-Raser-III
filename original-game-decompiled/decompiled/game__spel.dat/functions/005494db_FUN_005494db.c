
/* ==== FUN_005494db @ 005494db ==== 
 * signature: undefined4 * __thiscall FUN_005494db(void * this, char * param_1, undefined4 param_2, undefined4 param_3)
 * body: 005494db-005494df
 */

undefined4 * __thiscall FUN_005494db(void *this,char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  void *this_00;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c68bb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(char **)(*(int *)((int)this + 0x24) + 4) = param_1;
  iVar1 = *(int *)((int)this + 0x24);
  this_00 = *(void **)((int)this + 8);
  uVar2 = FUN_00548d50(iVar1);
  puVar3 = (undefined4 *)FUN_0053bba0(this_00,iVar1,uVar2);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar4 = operator_new(0x38);
    uStack_4 = 0;
    puVar3 = (undefined4 *)0x0;
    if (puVar4 != (undefined4 *)0x0) {
      puVar3 = FUN_00549b00(puVar4,param_1,CONCAT44(param_3,param_2));
    }
    uStack_4 = 0xffffffff;
    (**(code **)(*(int *)this + 8))(puVar3);
  }
  ExceptionList = pvStack_c;
  return puVar3;
}




/* ==== FUN_004f7e00 @ 004f7e00 ==== 
 * signature: undefined4 * __thiscall FUN_004f7e00(void * this, void * param_1, undefined4 * param_2)
 * body: 004f7e00-004f7ea0
 */

undefined4 * __thiscall FUN_004f7e00(void *this,void *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c1506;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004fe1f0(this,param_1);
  local_4 = 0;
  FUN_004fed30((undefined4 *)((int)this + 0xbc));
  local_4 = CONCAT31(local_4._1_3_,1);
  *(undefined ***)this = &PTR_FUN_005ca978;
  FUN_004fb3c0();
  FUN_004f7cc0(this,param_2);
  puVar1 = *(undefined4 **)((int)this + 0x60);
  if (puVar1 != *(undefined4 **)((int)this + 100)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0x58))((undefined4 *)((int)this + 0xbc));
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)((int)this + 100));
  }
  FUN_004fb3c0();
  ExceptionList = pvStack_c;
  return this;
}



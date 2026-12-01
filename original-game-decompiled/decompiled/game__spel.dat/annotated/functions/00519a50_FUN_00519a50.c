
/* ==== FUN_00519a50 @ 00519a50 ==== 
 * signature: undefined4 * __thiscall FUN_00519a50(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5)
 * body: 00519a50-00519ace
 */

undefined4 * __thiscall
FUN_00519a50(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c4638;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)((int)this + 4) = 1;
  *(undefined ***)this = &PTR_FUN_005cb370;
  local_4 = 0;
  FUN_004f12c0((undefined4 *)((int)this + 0x18),param_4);
  *(undefined4 *)((int)this + 0x18) = &PTR_FUN_005caa08;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0x30) = param_5;
  *(undefined4 *)((int)this + 0x10) = param_3;
  *(undefined ***)this = &PTR_FUN_005cb4f8;
  *(undefined4 *)((int)this + 0xc) = param_2;
  ExceptionList = pvStack_c;
  return this;
}



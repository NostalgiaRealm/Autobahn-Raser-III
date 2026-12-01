
/* ==== FUN_004f9600 @ 004f9600 ==== 
 * signature: undefined4 * __thiscall FUN_004f9600(void * this, int param_1, uint param_2, undefined4 param_3)
 * body: 004f9600-004f96fd
 */

undefined4 * __thiscall FUN_004f9600(void *this,int param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 local_5c [20];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c17a0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = param_3;
  *(undefined ***)this = &PTR_FUN_005cc7a4;
  local_4 = 1;
  FUN_0059b8b0();
  puVar1 = (undefined4 *)FUN_0059d3e3(local_5c);
  *(undefined4 *)((int)this + 8) = *puVar1;
  *(undefined4 *)((int)this + 0xc) = puVar1[1];
  *(undefined4 *)((int)this + 0x10) = puVar1[2];
  *(undefined4 *)((int)this + 0x14) = puVar1[3];
  if (DAT_007a88b0 == 0) {
    DAT_007a88b0 = *(int *)((int)this + 0x10);
    FUN_005a7b20(0x4f9710);
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  FUN_0059b9e0();
  if (*(int *)((int)this + 0x14) != 0) {
    FUN_005a95cc(*(LPVOID *)((int)this + 0x10));
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  if (param_1 == 0) {
    *(int *)((int)this + 0x10) = DAT_007a88b0;
    ExceptionList = local_c;
    return this;
  }
  *(int *)((int)this + 0x10) = param_1;
  *(uint *)((int)this + 0x14) = param_2 & 0xff;
  ExceptionList = local_c;
  return this;
}



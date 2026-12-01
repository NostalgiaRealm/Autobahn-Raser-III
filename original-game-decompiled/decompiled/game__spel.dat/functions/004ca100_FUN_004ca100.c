
/* ==== FUN_004ca100 @ 004ca100 ==== 
 * signature: undefined4 * __thiscall FUN_004ca100(void * this, undefined4 param_1)
 * body: 004ca100-004ca2aa
 */

undefined4 * __thiscall FUN_004ca100(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  float local_70 [25];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c0b68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004d3bd0(this);
  *(undefined4 *)((int)this + 0x270) = param_1;
  local_4 = 0;
  local_70[6] = 2.0;
  local_70[7] = 30.0;
  local_70[8] = 30.0;
  local_70[3] = 0.0;
  local_70[4] = 0.0;
  local_70[5] = 0.0;
  local_70[0] = 0.0;
  local_70[1] = 1.0;
  local_70[2] = 0.0;
  *(undefined4 *)((int)this + 0x274) = 0;
  puVar1 = (undefined4 *)FUN_004bd1a0(local_70 + 9,local_70 + 6,local_70 + 3,local_70,0.0);
  puVar3 = (undefined4 *)((int)this + 0x1dc);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = (undefined4 *)FUN_004bd110(local_70 + 9,10.0,12500.0,0.9424779);
  puVar3 = (undefined4 *)((int)this + 0x19c);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = &DAT_007962e8;
  puVar3 = (undefined4 *)((int)this + 0x21c);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x284) = 3;
  *(undefined4 *)((int)this + 0x2cd) = 3;
  *(undefined4 *)((int)this + 0x298) = 1;
  *(undefined4 *)((int)this + 0x2a5) = 1;
  *(undefined4 *)((int)this + 0x2a9) = 1;
  *(undefined4 *)((int)this + 0x2ad) = 1;
  *(undefined1 *)((int)this + 0x2a0) = 1;
  *(undefined4 *)((int)this + 0x27c) = 0;
  *(undefined4 *)((int)this + 0x280) = 0xffffff;
  *(undefined4 *)((int)this + 0x28c) = 0x40500000;
  *(undefined4 *)((int)this + 0x290) = 0x42480000;
  *(undefined4 *)((int)this + 0x288) = 0x3f4ccccd;
  *(undefined4 *)((int)this + 0x294) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2c1) = 0;
  *(undefined4 *)((int)this + 0x2bd) = 0;
  *(undefined4 *)((int)this + 0x2c9) = 2;
  *(undefined4 *)((int)this + 0x2b1) = 0;
  *(undefined4 *)((int)this + 0x2b9) = 2;
  *(undefined4 *)((int)this + 0x2b5) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2d1) = 0;
  *(undefined4 *)((int)this + 0x29c) = 0x40;
  *(undefined4 *)((int)this + 0x2a1) = 0;
  ExceptionList = local_c;
  return this;
}




/* ==== FUN_004f2ed0 @ 004f2ed0 ==== 
 * signature: undefined4 * __thiscall FUN_004f2ed0(void * this, int param_1)
 * body: 004f2ed0-004f3058
 */

undefined4 * __thiscall FUN_004f2ed0(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  facet *pfVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c0f8e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = FUN_0059ac03();
  *(undefined4 **)((int)this + 0x34) = puVar2;
  if (*(int *)(DAT_007a88a8 + 4) != -1) {
    *(int *)(DAT_007a88a8 + 4) = *(int *)(DAT_007a88a8 + 4) + 1;
  }
  *(int *)((int)this + 0x1c) = (int)this + 0x14;
  *(int *)((int)this + 0x20) = (int)this + 0x18;
  *(int *)((int)this + 0x2c) = (int)this + 0x24;
  puVar2 = (undefined4 *)((int)this + 8);
  *(undefined ***)this = &PTR_FUN_005cc54c;
  *(int *)((int)this + 0xc) = (int)this + 4;
  *(undefined4 **)((int)this + 0x10) = puVar2;
  *(int *)((int)this + 0x30) = (int)this + 0x28;
  *puVar2 = 0;
  **(undefined4 **)((int)this + 0x20) = 0;
  local_4 = 0;
  **(undefined4 **)((int)this + 0x30) = 0;
  FUN_004f3130(this,0,0,0);
  local_4 = 1;
  puVar1 = (undefined4 *)((int)this + 0x4c);
  puVar3 = FUN_0059ac03();
  *puVar1 = puVar3;
  if (*(int *)(DAT_007a88a8 + 4) != -1) {
    *(int *)(DAT_007a88a8 + 4) = *(int *)(DAT_007a88a8 + 4) + 1;
  }
  *(undefined ***)this = &PTR_FUN_005cc514;
  *(undefined1 *)((int)this + 0x48) = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  if ((facet *)*puVar1 != (facet *)0x0) {
    pfVar4 = std::locale::facet::_Decref((facet *)*puVar1);
    if (pfVar4 != (facet *)0x0) {
      (*(code *)**(undefined4 **)pfVar4)(1);
    }
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = FUN_0059ac03();
    *puVar1 = puVar3;
    if (*(int *)(DAT_007a88a8 + 4) != -1) {
      *(int *)(DAT_007a88a8 + 4) = *(int *)(DAT_007a88a8 + 4) + 1;
    }
  }
  *(int *)((int)this + 0x1c) = (int)this + 0x14;
  *(int *)((int)this + 0x20) = (int)this + 0x18;
  *(int *)((int)this + 0x2c) = (int)this + 0x24;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(int *)((int)this + 0xc) = (int)this + 4;
  *(undefined4 **)((int)this + 0x10) = puVar2;
  *(int *)((int)this + 0x30) = (int)this + 0x28;
  FUN_004f3150(this,0,0);
  FUN_004f3130(this,0,0,0);
  if ((param_1 != 0) && (*(char *)((int)this + 0x48) == '\0')) {
    FUN_004f3540(this,param_1 + 8,param_1,param_1 + 4,param_1 + 8,param_1,param_1 + 4);
  }
  *(int *)((int)this + 0x50) = param_1;
  *(undefined4 *)((int)this + 0x40) = DAT_007aae14;
  *(undefined4 *)((int)this + 0x3c) = DAT_007aae14;
  *(undefined4 *)((int)this + 0x38) = 0;
  ExceptionList = pvStack_c;
  return this;
}



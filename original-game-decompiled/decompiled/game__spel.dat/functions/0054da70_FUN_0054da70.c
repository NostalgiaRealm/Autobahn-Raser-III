
/* ==== FUN_0054da70 @ 0054da70 ==== 
 * signature: undefined4 * __thiscall FUN_0054da70(void * this, int param_1, void * param_2)
 * body: 0054da70-0054dbce
 */

undefined4 * __thiscall FUN_0054da70(void *this,int param_1,void *param_2)

{
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_005c6d23;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(int *)((int)this + 4) = param_1;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_005cbfa8;
  *(void **)((int)this + 8) = param_2;
  FUN_00539d00((int)this,param_2);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  uVar6 = (uint)*(ushort *)(*(int *)((int)this + 8) + 0x4e);
  pvVar1 = operator_new(uVar6 << 5);
  *(void **)((int)this + 0x24) = pvVar1;
  param_1 = 0;
  if (uVar6 != 0) {
    iVar5 = 0;
    do {
      *(undefined4 *)(*(int *)((int)this + 0x24) + iVar5) =
           *(undefined4 *)(*(int *)(*(int *)((int)this + 8) + 0x50) + param_1 * 4);
      pvVar1 = operator_new(0x2c);
      local_4._0_1_ = 1;
      if (pvVar1 == (void *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = FUN_005516f0(pvVar1,5,0xc,0x12);
      }
      local_4 = (uint)local_4._1_3_ << 8;
      *(int **)(*(int *)((int)this + 0x24) + 4 + iVar5) = piVar2;
      puVar3 = (undefined4 *)FUN_00529b40(0x44);
      *puVar3 = 0xc;
      puVar7 = puVar3 + 4;
      for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      puVar3[1] = 0;
      *(undefined4 **)(*(int *)((int)this + 0x24) + 8 + iVar5) = puVar3;
      puVar3 = (undefined4 *)FUN_00529b40(0x5c);
      *puVar3 = 0x12;
      puVar7 = puVar3 + 4;
      for (iVar4 = 0x12; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      puVar3[1] = 0;
      *(undefined4 **)(*(int *)((int)this + 0x24) + 0xc + iVar5) = puVar3;
      iVar4 = *(int *)((int)this + 0x24);
      *(undefined4 *)(iVar4 + 0x10 + iVar5) = 0;
      iVar5 = iVar5 + 0x20;
      *(undefined4 *)(iVar4 + -0xc + iVar5) = 0;
      *(undefined4 *)(*(int *)((int)this + 0x24) + -8 + iVar5) = 0;
      *(undefined4 *)(*(int *)((int)this + 0x24) + -4 + iVar5) = 0;
      param_1 = param_1 + 1;
    } while (param_1 < (int)uVar6);
  }
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  ExceptionList = local_c;
  return this;
}




/* ==== FUN_00518000 @ 00518000 ==== 
 * signature: undefined4 * __thiscall FUN_00518000(void * this, int param_1)
 * body: 00518000-00518079
 */

undefined4 * __thiscall FUN_00518000(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c4328;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined ***)this = &PTR_FUN_005cb4cc;
  iVar1 = *(int *)(param_1 + 8);
  *(int *)((int)this + 8) = iVar1;
  local_4 = 0;
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  if (iVar1 == 1) {
    uVar2 = FUN_00510110(*(int *)(param_1 + 0x10));
    *(undefined4 *)((int)this + 0x10) = uVar2;
  }
  if (*(int *)((int)this + 8) != 3) {
    uVar2 = FUN_00510110(*(int *)(param_1 + 0xc));
    *(undefined4 *)((int)this + 0xc) = uVar2;
  }
  ExceptionList = pvStack_c;
  return this;
}



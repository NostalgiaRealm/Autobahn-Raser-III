
/* ==== FUN_005247a3 @ 005247a3 ==== 
 * signature: undefined __thiscall FUN_005247a3(void * this, uint param_1)
 * body: 005247a3-00524920
 */

void __thiscall FUN_005247a3(void *this,uint param_1)

{
  uint *this_00;
  LPVOID pvVar1;
  void **ppvVar2;
  uint *puVar3;
  void *this_01;
  uint uVar4;
  uint uVar5;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c575b;
  local_c = ExceptionList;
  this_00 = *(uint **)((int)this + 0xa4);
  if ((int)(*this_00 << 0x1c) >> 0x1e != param_1) {
    uVar5 = (uint)*(ushort *)((int)this_00 + 0x4e);
    ppvVar2 = &local_c;
    while (ExceptionList = ppvVar2, uVar5 = uVar5 - 1, -1 < (int)uVar5) {
      FUN_00525390(*(void **)(this_00[0x14] + uVar5 * 4),0);
      ppvVar2 = ExceptionList;
    }
    if (((*this_00 & 0xc) != 0) && (pvVar1 = (LPVOID)this_00[0x16], pvVar1 != (LPVOID)0x0)) {
      thunk_FUN_0053bd30((int)pvVar1);
      FUN_00599079(pvVar1);
    }
    this_00[0x16] = 0;
    if ((int)(this_00[0x17] * 0x1000000) < 0x8000000) {
      FUN_0052add0(this_00);
    }
    *this_00 = (param_1 & 3) << 2 | *this_00 & 0xfffffff3;
    if ((param_1 == 1) && ((void *)this_00[0x75] != (void *)0x0)) {
      FUN_00539940((void *)this_00[0x75],(int)this_00);
      puVar3 = operator_new(0x24);
      local_4 = 0;
      if (puVar3 == (uint *)0x0) {
        this_01 = (void *)0x0;
      }
      else {
        this_01 = (void *)FUN_00539ad0(puVar3);
      }
      local_4 = 0xffffffff;
      this_00[0x75] = (uint)this_01;
      FUN_00539b80(this_01,this_00);
      *(uint *)this_00[0x75] = *(uint *)this_00[0x75] & 0xffffff08 | 8;
      uVar5 = (uint)*(ushort *)((int)this_00 + 0x1ca);
      while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
        uVar4 = uVar5;
        if ((int)uVar5 < (int)(*(ushort *)((int)this_00 + 0x1ca) - 1)) {
          do {
            uVar4 = uVar4 + 1;
            *(undefined4 *)((this_00[0x73] - 4) + uVar4 * 4) =
                 *(undefined4 *)(this_00[0x73] + uVar4 * 4);
          } while ((int)uVar4 < (int)(*(ushort *)((int)this_00 + 0x1ca) - 1));
        }
        *(short *)((int)this_00 + 0x1ca) = *(short *)((int)this_00 + 0x1ca) + -1;
      }
      FUN_0053a0e0(*(void **)(this_00[3] + 8),(int *)this_00[0x75]);
      FUN_00539e60(this_00,*(int *)this_00[3]);
    }
  }
  ExceptionList = local_c;
  return;
}



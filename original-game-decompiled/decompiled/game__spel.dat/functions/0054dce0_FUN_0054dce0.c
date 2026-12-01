
/* ==== FUN_0054dce0 @ 0054dce0 ==== 
 * signature: undefined4 * __thiscall FUN_0054dce0(void * this, undefined4 * param_1, int param_2, undefined4 param_3)
 * body: 0054dce0-0054de48
 */

undefined4 * __thiscall FUN_0054dce0(void *this,undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  void *pvVar2;
  void *this_00;
  undefined4 *puVar3;
  int iVar4;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c6d66;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_005cb7f0;
  FUN_0053bce0((void *)((int)this + 4),0x10);
  *(undefined ***)this = &PTR_FUN_005cb7e0;
  *(int *)((int)this + 0x18) = param_2;
  iVar4 = *(int *)(param_2 + 4);
  local_4 = 0;
  do {
    do {
      if (iVar4 < 0) {
        iVar4 = *(int *)((int)this + 0x18);
        if (*(ushort *)(iVar4 + 0x10) <= *(ushort *)(iVar4 + 0x12)) {
          FUN_0052a190((ushort *)(iVar4 + 0x10));
        }
        *(void **)(*(int *)(iVar4 + 0x14) + (uint)*(ushort *)(iVar4 + 0x12) * 4) = this;
        *(short *)(iVar4 + 0x12) = *(short *)(iVar4 + 0x12) + 1;
        *(undefined4 *)((int)this + 0x38) = 0x3c23d70a;
        *(undefined4 *)((int)this + 0x34) = 0x3c23d70a;
        *(undefined4 *)((int)this + 0x60) = 0x3c23d70a;
        *(undefined4 *)((int)this + 0x1c) = 0;
        *(undefined4 *)((int)this + 0x24) = 0x3dcccccd;
        *(undefined4 *)((int)this + 0x28) = 0x3d4ccccd;
        *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
        *(undefined4 *)((int)this + 0x20) = 0x3e99999a;
        *(undefined4 *)((int)this + 0x30) = 0x2edbe6ff;
        *(undefined4 *)((int)this + 0x3c) = 0x40000000;
        *(undefined4 *)((int)this + 0x40) = 0;
        *(undefined4 *)((int)this + 0x44) = 10;
        *(undefined4 *)((int)this + 0x48) = 0xf;
        *(undefined4 *)((int)this + 0x4c) = 1;
        *(undefined4 *)((int)this + 0x50) = 1;
        *(undefined4 *)((int)this + 0x54) = 0x3f800000;
        *(undefined4 *)((int)this + 0x58) = 0x3f800000;
        *(undefined4 *)((int)this + 0x5c) = 0x3f800000;
        *(undefined4 *)((int)this + 100) = 1;
        *(undefined ***)this = &PTR_FUN_005cbfc4;
        puVar3 = (undefined4 *)((int)this + 0x1c);
        for (iVar4 = 0x13; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar3 = *param_1;
          param_1 = param_1 + 1;
          puVar3 = puVar3 + 1;
        }
        *(int *)((int)this + 0x68) = param_2;
        *(undefined4 *)((int)this + 0x6c) = param_3;
        ExceptionList = local_c;
        return this;
      }
      iVar1 = iVar4 * 8;
      iVar4 = iVar4 + -1;
      pvVar2 = *(void **)(*(int *)(*(int *)((int)this + 0x18) + 0xc) + 4 + iVar1);
    } while (pvVar2 == (void *)0x0);
    this_00 = operator_new(0x30);
    local_4._0_1_ = 1;
    if (this_00 == (void *)0x0) {
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_0053be10((void *)((int)this + 4),(uint)pvVar2,0);
    }
    else {
      puVar3 = FUN_0054da70(this_00,(int)this,pvVar2);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_0053be10((void *)((int)this + 4),(uint)pvVar2,(uint)puVar3);
    }
  } while( true );
}




/* ==== FUN_0048b2a0 @ 0048b2a0 ==== 
 * signature: undefined __thiscall FUN_0048b2a0(void * this, int param_1)
 * body: 0048b2a0-0048b399
 */

void __thiscall FUN_0048b2a0(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *this_00;
  uint uVar3;
  
  iVar1 = FUN_004a0770(param_1);
  if (iVar1 != 0) {
    switch(iVar1) {
    case 1:
      iVar1 = *(int *)((int)this + 0x374) + 10;
      *(int *)((int)this + 0x374) = iVar1;
      if (100 < iVar1) {
        *(undefined4 *)((int)this + 0x374) = 100;
      }
      uVar2 = FUN_004a0760(param_1);
      *(undefined4 *)((int)this + 0x37c) = uVar2;
      return;
    case 2:
      uVar2 = FUN_004a0760(param_1);
      *(undefined4 *)((int)this + 0x27c) = uVar2;
      FUN_0048b470(this,*(int **)((int)this + 0x264));
      return;
    case 3:
      uVar2 = FUN_004a0760(param_1);
      *(undefined4 *)((int)this + 0x27c) = uVar2;
      FUN_0048b470(this,*(int **)((int)this + 0x268));
      return;
    case 4:
      uVar2 = FUN_004a0760(param_1);
      *(undefined4 *)((int)this + 0x27c) = uVar2;
      FUN_0048b470(this,*(int **)((int)this + 0x26c));
      return;
    case 5:
      uVar2 = FUN_004a0760(param_1);
      *(undefined4 *)((int)this + 0x27c) = uVar2;
      FUN_0048b470(this,*(int **)((int)this + 0x270));
      return;
    case 6:
      iVar1 = FUN_004a0760(param_1);
      uVar3 = 0;
      this_00 = (void *)FUN_004a1630(&DAT_0075690c,iVar1);
      FUN_004a0fc0(this_00,uVar3);
    }
  }
  return;
}



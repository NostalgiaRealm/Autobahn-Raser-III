
/* ==== FUN_00597870 @ 00597870 ==== 
 * signature: undefined __thiscall FUN_00597870(void * this, undefined4 param_1)
 * body: 00597870-00597975
 */

void __thiscall FUN_00597870(void *this,undefined4 param_1)

{
  int *this_00;
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_84c [52];
  undefined1 *local_818;
  undefined1 local_814 [2056];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c75bb;
  local_c = ExceptionList;
  this_00 = *(int **)(*(int *)((int)this + 4) + 0xb0);
  DAT_007a8440 = DAT_007a8440 + 1;
  ExceptionList = &local_c;
  FUN_00597760(this);
  FUN_00597670(this);
  if ((int)*(short *)((int)this + 0x3e) - (int)*(short *)((int)this + 0x40) < 0x97) {
    FUN_0058a140(local_84c,(int)this,param_1);
    local_4 = 0;
    FUN_00597120(local_84c,(uint)this);
    piVar2 = (int *)this_00[2];
    iVar3 = *(short *)((int)this + 0x3e) * 4;
    uVar1 = (int)piVar2 + iVar3 + 0x1f & 0xffffffe0;
    if (uVar1 < (uint)this_00[3]) {
      this_00[2] = uVar1;
    }
    else {
      piVar2 = (int *)FUN_00529c90(this_00,iVar3);
    }
    iVar3 = FUN_005971f0(local_84c,(int)this,piVar2);
    FUN_005963f0(local_84c,(int)this,piVar2,iVar3,this_00);
    FUN_00529c30(this_00);
    if ((local_818 != local_814) && (local_818 != (undefined1 *)0x0)) {
      FUN_005a95cc(local_818);
    }
  }
  else {
    FUN_00597810(this);
    FUN_00529c30(this_00);
  }
  ExceptionList = local_c;
  return;
}



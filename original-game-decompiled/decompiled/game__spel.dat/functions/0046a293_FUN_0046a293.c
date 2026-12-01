
/* ==== FUN_0046a293 @ 0046a293 ==== 
 * signature: undefined8 __thiscall FUN_0046a293(void * this)
 * body: 0046a293-0046a397
 */

undefined8 __thiscall FUN_0046a293(void *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  longlong lVar7;
  int in_stack_00000014;
  
  iVar2 = *(int *)(in_stack_00000014 * 0xf0 + 0x24 + DAT_00770c00);
  iVar3 = FUN_0046a260(this,in_stack_00000014);
  FUN_004aa350((uint)(iVar3 != -1),(byte *)s_Could_not_find_static_animation_o_005fd484);
  iVar4 = *(int *)((iVar3 + 1) * 0x10 + (int)this) * 0x10;
  iVar5 = FUN_00469e40((void *)(iVar4 + *(int *)this),(undefined4 *)&stack0x00000008,
                       *(int *)((int)this + iVar3 * 0x10 + 0x14));
  if (*(int *)((int)this + iVar3 * 0x10 + 0xc) < *(int *)(iVar5 + 4)) {
    FUN_004aa1d0(0x76d660);
    lVar7 = __ftol();
    iVar5 = (int)((ulonglong)lVar7 >> 0x20);
    piVar1 = (int *)((int)this + iVar3 * 0x10 + 0xc);
    *piVar1 = *piVar1 + (int)lVar7;
  }
  else {
    iVar5 = *(int *)((int)this + iVar3 * 0x10 + 0x14) + 1;
    *(int *)((int)this + iVar3 * 0x10 + 0x14) = iVar5;
    if (*(int *)(iVar4 + 0xc + *(int *)this) <= iVar5) {
      *(undefined4 *)((int)this + iVar3 * 0x10 + 0x14) = 0;
    }
    puVar6 = (undefined4 *)
             FUN_00469e40((void *)(iVar4 + *(int *)this),(undefined4 *)&stack0x00000008,
                          *(int *)((int)this + iVar3 * 0x10 + 0x14));
    iVar5 = DAT_00795e80 + iVar2;
    *(undefined4 *)(iVar5 + 8 + iVar2 * 0xa8) = *puVar6;
    *(undefined4 *)((int)this + iVar3 * 0x10 + 0xc) = 0;
  }
  iVar2 = *(int *)((int)this + iVar3 * 0x10 + 0x14);
  return CONCAT44(iVar5,CONCAT31((int3)((uint)iVar2 >> 8),
                                 *(int *)(iVar4 + 0xc + *(int *)this) + -1 <= iVar2));
}




/* ==== FUN_0051fec0 @ 0051fec0 ==== 
 * signature: undefined __thiscall FUN_0051fec0(void * this, undefined4 param_1, int param_2)
 * body: 0051fec0-0051ff73
 */

void __thiscall FUN_0051fec0(void *this,undefined4 param_1,int param_2)

{
  void *this_00;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [28];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_c = *unaff_FS_OFFSET;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c50c8;
  *unaff_FS_OFFSET = &local_c;
  if ((-1 < param_2) && (param_2 < *(int *)((int)this + 0x38))) {
    this_00 = *(void **)((int)this + param_2 * 8 + 4);
    FUN_00520080(this_00,*(undefined4 **)((int)this_00 + 8),1,&param_1);
    *unaff_FS_OFFSET = local_c;
    return;
  }
  puVar1 = FUN_004a07d0(local_58,(byte *)s_Input_group_does_not_exist__a_Co_00611604);
  local_4 = 0;
  puVar2 = FUN_004a07d0(local_48,(byte *)s_Input_exception_in___s___d__006106f4);
  local_4._0_1_ = 1;
  puVar3 = (undefined4 *)FUN_0047d420(local_38,puVar2,(int)puVar1);
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0051f840(local_28,puVar3);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_28,&DAT_005dc428);
}



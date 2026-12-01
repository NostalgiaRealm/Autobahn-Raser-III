
/* ==== FUN_0051ff90 @ 0051ff90 ==== 
 * signature: int __thiscall FUN_0051ff90(void * this, int param_1)
 * body: 0051ff90-00520032
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00520033-0052003f
 */

int __thiscall FUN_0051ff90(void *this,int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [28];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c50f8;
  local_c = ExceptionList;
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 0x38))) {
    return (int)(void *)((int)this + param_1 * 8);
  }
  ExceptionList = &local_c;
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



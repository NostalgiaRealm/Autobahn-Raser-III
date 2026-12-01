
/* ==== FUN_00523600 @ 00523600 ==== 
 * signature: int __thiscall FUN_00523600(void * this, int param_1)
 * body: 00523600-005236d3
 */

int __thiscall FUN_00523600(void *this,int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [28];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c55c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_005232c0(this,param_1);
  if (iVar1 == -1) {
    puVar2 = FUN_004a07d0(local_58,(byte *)s_Trying_to_get_command_that_does_n_00611ce0);
    local_4 = 0;
    puVar3 = FUN_004a07d0(local_48,(byte *)s_Input_exception_in___s___d__006106f4);
    local_4._0_1_ = 1;
    puVar4 = (undefined4 *)FUN_0047d420(local_38,puVar3,(int)puVar2);
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_0051f840(local_28,puVar4);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_28,&DAT_005dc428);
  }
  ExceptionList = local_c;
  return *(int *)(*(int *)((int)this + 8) + 4) + iVar1 * 0x28;
}



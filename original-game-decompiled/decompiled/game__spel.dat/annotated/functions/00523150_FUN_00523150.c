
/* ==== FUN_00523150 @ 00523150 ==== 
 * signature: undefined __thiscall FUN_00523150(void * this, int param_1)
 * body: 00523150-005232bc
 */

void __thiscall FUN_00523150(void *this,int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 local_a4 [28];
  undefined1 auStack_88 [28];
  undefined1 local_6c [16];
  undefined1 local_5c [16];
  undefined1 auStack_4c [16];
  undefined1 auStack_3c [16];
  undefined1 local_2c [16];
  undefined1 auStack_1c [16];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c5580;
  pvStack_c = ExceptionList;
  if ((-1 < *(int *)((int)this + 0x8c)) && (*(int *)((int)this + 0x8c) < 0x20)) {
    ExceptionList = &pvStack_c;
    if (-1 < param_1) {
      ExceptionList = &pvStack_c;
      iVar1 = (*(code *)**(undefined4 **)((int)this + 4))();
      if (param_1 < iVar1) {
        *(int *)((int)this + *(int *)((int)this + 0x8c) * 4 + 0xc) = param_1;
        *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + 1;
        ExceptionList = pvStack_c;
        return;
      }
    }
    (*(code *)**(undefined4 **)((int)this + 4))();
    puVar2 = FUN_004a07d0(auStack_4c,(byte *)s_Trying_to_add_an_illegal_command_00611c88);
    local_4 = 3;
    puVar3 = FUN_004a07d0(auStack_3c,(byte *)s_Input_exception_in___s___d__006106f4);
    local_4._0_1_ = 4;
    puVar4 = (undefined4 *)FUN_0047d420(auStack_1c,puVar3,(int)puVar2);
    local_4 = CONCAT31(local_4._1_3_,5);
    FUN_0051f840(auStack_88,puVar4);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(auStack_88,&DAT_005dc428);
  }
  ExceptionList = &pvStack_c;
  puVar2 = FUN_004a07d0(local_6c,(byte *)s_Illegal_index_m_NrCommands__Buff_00611bcc);
  local_4 = 0;
  puVar3 = FUN_004a07d0(local_2c,(byte *)s_Input_exception_in___s___d__006106f4);
  local_4._0_1_ = 1;
  puVar4 = (undefined4 *)FUN_0047d420(local_5c,puVar3,(int)puVar2);
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0051f840(local_a4,puVar4);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_a4,&DAT_005dc428);
}



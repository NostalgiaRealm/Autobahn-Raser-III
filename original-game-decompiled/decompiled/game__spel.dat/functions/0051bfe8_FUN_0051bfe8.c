
/* ==== FUN_0051bfe8 @ 0051bfe8 ==== 
 * signature: undefined __thiscall FUN_0051bfe8(void * this, int param_1, int param_2, int param_3)
 * body: 0051bfe8-0051c122
 */

void __thiscall FUN_0051bfe8(void *this,int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 local_94 [28];
  undefined1 local_78 [28];
  undefined1 local_5c [16];
  undefined1 local_4c [16];
  undefined1 local_3c [16];
  undefined1 local_2c [16];
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c4af8;
  local_c = ExceptionList;
  if (*(char *)((int)this + 0x60) == '\0') {
    ExceptionList = &local_c;
    puVar1 = FUN_004a07d0(local_2c,(byte *)s_Input_exception_in___s___d__006106f4);
    local_4 = 0;
    puVar2 = (undefined4 *)FUN_00479f30(local_3c,puVar1,s_InputManager_not_initted_yet__Ca_00610820)
    ;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_0051f840(local_78,puVar2);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_78,&DAT_005dc428);
  }
  ExceptionList = &local_c;
  iVar3 = FUN_0051b890(this,param_2);
  if (iVar3 == 0) {
    puVar1 = FUN_004a07d0(local_1c,(byte *)s_Command_identified_by_ID___d_doe_00610874);
    local_4 = 2;
    puVar4 = FUN_004a07d0(local_5c,(byte *)s_Input_exception_in___s___d__006106f4);
    local_4._0_1_ = 3;
    puVar2 = (undefined4 *)FUN_0047d420(local_4c,puVar4,(int)puVar1);
    local_4 = CONCAT31(local_4._1_3_,4);
    FUN_0051f840(local_94,puVar2);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_94,&DAT_005dc428);
  }
  FUN_0051bd40(this,param_1,iVar3,param_3);
  ExceptionList = local_c;
  return;
}



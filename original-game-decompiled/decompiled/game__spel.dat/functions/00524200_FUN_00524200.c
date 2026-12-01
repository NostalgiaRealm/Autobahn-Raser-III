
/* ==== FUN_00524200 @ 00524200 ==== 
 * signature: undefined __stdcall FUN_00524200(void)
 * body: 00524200-00524281
 */

void FUN_00524200(void)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [28];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c5680;
  local_c = ExceptionList;
  if (DAT_007a6744 == 0) {
    ExceptionList = &local_c;
    puVar1 = FUN_004a07d0(local_48,(byte *)s_Input_exception_in___s___d__006106f4);
    local_4 = 0;
    puVar2 = (undefined4 *)FUN_00479f30(local_38,puVar1,s_DirectInput_object_not_created_y_00611d7c)
    ;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_0051f840(local_28,puVar2);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_28,&DAT_005dc428);
  }
  return;
}



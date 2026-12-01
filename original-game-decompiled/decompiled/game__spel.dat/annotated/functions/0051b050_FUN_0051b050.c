
/* ==== FUN_0051b050 @ 0051b050 ==== 
 * signature: undefined __stdcall FUN_0051b050(void)
 * body: 0051b050-0051b108
 */

void FUN_0051b050(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [28];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c488b;
  local_c = ExceptionList;
  if (DAT_007a6718 == (undefined4 *)0x0) {
    ExceptionList = &local_c;
    puVar1 = operator_new(0x6c);
    local_4 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      DAT_007a6718 = (undefined4 *)0x0;
    }
    else {
      DAT_007a6718 = FUN_0051ac50(puVar1);
    }
    local_4 = 0xffffffff;
    if (DAT_007a6718 == (undefined4 *)0x0) {
      puVar2 = FUN_004a07d0(local_48,(byte *)s_Input_exception_in___s___d__006106f4);
      local_4 = 1;
      puVar1 = (undefined4 *)
               FUN_00479f30(local_38,puVar2,s_Not_enough_memory_for_CInputMana_006106cc);
      local_4 = CONCAT31(local_4._1_3_,2);
      FUN_0051f840(local_28,puVar1);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(local_28,&DAT_005dc428);
    }
  }
  ExceptionList = local_c;
  return;
}



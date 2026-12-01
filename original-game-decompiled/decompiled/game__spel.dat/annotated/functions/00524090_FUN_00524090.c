
/* ==== FUN_00524090 @ 00524090 ==== 
 * signature: undefined __stdcall FUN_00524090(undefined4 param_1)
 * body: 00524090-00524135
 */

void FUN_00524090(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [28];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c5660;
  local_c = ExceptionList;
  if (DAT_007a6744 == 0) {
    ExceptionList = &local_c;
    iVar1 = DirectInputCreateA(param_1,0x500,&DAT_007a6744,0);
    if (iVar1 != 0) {
      puVar2 = FUN_004a07d0(local_48,(byte *)s_Input_exception_in___s___d__006106f4);
      local_4 = 0;
      puVar3 = (undefined4 *)
               FUN_00479f30(local_38,puVar2,s_DIError___Failed_to_create_DI_ob_00611d24);
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_0051f840(local_28,puVar3);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(local_28,&DAT_005dc428);
    }
  }
  ExceptionList = local_c;
  DAT_007a6748 = DAT_007a6748 + 1;
  return;
}



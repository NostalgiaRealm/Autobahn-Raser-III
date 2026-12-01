
/* ==== FUN_0051cdd0 @ 0051cdd0 ==== 
 * signature: undefined __thiscall FUN_0051cdd0(void * this, int param_1)
 * body: 0051cdd0-0051cf11
 */

void __thiscall FUN_0051cdd0(void *this,int param_1)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  char *pcVar7;
  undefined1 local_9c [56];
  undefined1 local_64 [28];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_005c4cdc;
  local_10 = ExceptionList;
  local_14 = &stack0xffffff0c;
  local_8 = 0;
  local_18 = param_1;
  if (param_1 != 0) {
    ExceptionList = &local_10;
    iVar4 = FUN_0051e710((void *)((int)this + 4),param_1 + 4);
    if (iVar4 != -1) {
      puVar2 = FUN_004919f0(local_38,s_Trying_to_add_creator_that_alrea_006046f8,
                            (undefined1 *)((int)&param_1 + 3));
      local_8._0_1_ = 4;
      puVar5 = FUN_004a07d0(local_48,(byte *)s_FacMan_exception_in___s___d__00604724);
      local_8._0_1_ = 5;
      puVar3 = (undefined4 *)FUN_0047d420(local_28,puVar5,(int)puVar2);
      local_8 = CONCAT31(local_8._1_3_,6);
      FUN_004a8710(local_9c,puVar3);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(local_9c,&DAT_005d6e38);
    }
    FUN_0051e6e0((void *)((int)this + 0xc),&local_18);
    ExceptionList = local_10;
    return;
  }
  local_28[0] = 0;
  ExceptionList = &local_10;
  local_14 = &stack0xffffff0c;
  FUN_00402930(local_28,'\0');
  uVar6 = 0xffffffff;
  pcVar7 = s_NULL_pointer_passed_as_a_creator_0060477c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(local_28,(undefined4 *)s_NULL_pointer_passed_as_a_creator_0060477c,~uVar6 - 1);
  local_8._0_1_ = 1;
  puVar2 = FUN_004a07d0(local_48,(byte *)s_FacMan_exception_in___s___d__00604724);
  local_8._0_1_ = 2;
  puVar3 = (undefined4 *)FUN_0047d420(local_38,puVar2,(int)local_28);
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_004a8710(local_64,puVar3);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_64,&DAT_005d6e38);
}



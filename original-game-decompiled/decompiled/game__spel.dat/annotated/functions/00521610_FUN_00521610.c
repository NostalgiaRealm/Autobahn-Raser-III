
/* ==== FUN_00521610 @ 00521610 ==== 
 * signature: undefined __fastcall FUN_00521610(int param_1)
 * body: 00521610-0052174f
 */

void __fastcall FUN_00521610(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iStack_94;
  int *piStack_90;
  undefined1 auStack_84 [16];
  undefined1 auStack_74 [16];
  undefined1 auStack_64 [16];
  undefined1 auStack_54 [28];
  undefined1 auStack_38 [28];
  void *pvStack_1c;
  undefined4 uStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c52d3;
  pvStack_c = ExceptionList;
  piStack_90 = (int *)0x521631;
  ExceptionList = &pvStack_c;
  piStack_90 = (int *)FUN_00524320(param_1);
  iStack_94 = 0x521637;
  (**(code **)(*piStack_90 + 100))();
  iStack_94 = 0x52163e;
  piVar1 = (int *)FUN_00524290(param_1);
  iStack_94 = param_1 + 0xe0;
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,0x50);
  if (iVar2 == -0x7ff8ffe2) {
    piVar1 = (int *)FUN_00524290(param_1);
    iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1);
    if (iVar2 == 0) {
      piVar1 = (int *)FUN_00524290(param_1);
      iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,0x50,param_1 + 0xe0);
      if (iVar2 != 0) {
        puVar3 = FUN_004a07d0((undefined1 *)&iStack_94,
                              (byte *)s_Input_exception_in___s___d__006106f4);
        uStack_14 = 0;
        puVar4 = (undefined4 *)
                 FUN_00479f30(auStack_84,puVar3,s_DIError___Failed_to_get_joystick_00611af8);
        uStack_14 = CONCAT31(uStack_14._1_3_,1);
        FUN_0051f840(auStack_54,puVar4);
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(auStack_54,&DAT_005dc428);
      }
    }
  }
  else if (iVar2 != 0) {
    puVar3 = FUN_004a07d0(auStack_74,(byte *)s_Input_exception_in___s___d__006106f4);
    uStack_14 = 2;
    puVar4 = (undefined4 *)
             FUN_00479f30(auStack_64,puVar3,s_DIError___Failed_to_get_joystick_00611af8);
    uStack_14 = CONCAT31(uStack_14._1_3_,3);
    FUN_0051f840(auStack_38,puVar4);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(auStack_38,&DAT_005dc428);
  }
  ExceptionList = pvStack_1c;
  return;
}



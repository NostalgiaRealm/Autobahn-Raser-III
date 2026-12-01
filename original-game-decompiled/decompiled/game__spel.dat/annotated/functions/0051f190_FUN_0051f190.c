
/* ==== FUN_0051f190 @ 0051f190 ==== 
 * signature: undefined __fastcall FUN_0051f190(int param_1)
 * body: 0051f190-0051f2c8
 */

void __fastcall FUN_0051f190(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iStack_90;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [28];
  undefined1 auStack_34 [28];
  void *pvStack_18;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c4f83;
  pvStack_c = ExceptionList;
  iStack_90 = 0x51f1b1;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)FUN_00524290(param_1);
  iStack_90 = param_1 + 0xdc;
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,0x100);
  if (iVar2 == -0x7ff8ffe2) {
    piVar1 = (int *)FUN_00524290(param_1);
    iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1);
    if (iVar2 == 0) {
      piVar1 = (int *)FUN_00524290(param_1);
      iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,0x100,param_1 + 0xdc);
      if (iVar2 != 0) {
        puVar3 = FUN_004a07d0((undefined1 *)&iStack_90,
                              (byte *)s_Input_exception_in___s___d__006106f4);
        uStack_10 = 0;
        puVar4 = (undefined4 *)
                 FUN_00479f30(auStack_80,puVar3,s_DIError___Failed_to_get_keyboard_00611458);
        uStack_10 = CONCAT31(uStack_10._1_3_,1);
        FUN_0051f840(auStack_50,puVar4);
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(auStack_50,&DAT_005dc428);
      }
    }
  }
  else if (iVar2 != 0) {
    puVar3 = FUN_004a07d0(auStack_70,(byte *)s_Input_exception_in___s___d__006106f4);
    uStack_10 = 2;
    puVar4 = (undefined4 *)
             FUN_00479f30(auStack_60,puVar3,s_DIError___Failed_to_get_keyboard_00611458);
    uStack_10 = CONCAT31(uStack_10._1_3_,3);
    FUN_0051f840(auStack_34,puVar4);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(auStack_34,&DAT_005dc428);
  }
  ExceptionList = pvStack_18;
  return;
}




/* ==== TFormService.vmt_008 @ 00504078 ==== 
 * signature: undefined TFormService.vmt_008(void)
 * body: 00504078-005040d9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TFormService_vmt_008(int *param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  pcStack_18 = (code *)0x504099;
  uStack_14 = param_2;
  piStack_8 = param_1;
  piStack_10 = (int *)(**(code **)(param_1[9] + 0x2c))
                                (param_1[9],1,*(undefined4 *)(*(int *)PTR_DAT_0050a880 + 0x30));
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_8 + 0xc))(piStack_8,piStack_10);
  (**(code **)(*piStack_10 + 0xcc))();
  uStack_9 = 1;
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_005040e1;
  pcStack_1c = (code *)0x5040d9;
  FUN_00403220(piStack_10);
  return;
}



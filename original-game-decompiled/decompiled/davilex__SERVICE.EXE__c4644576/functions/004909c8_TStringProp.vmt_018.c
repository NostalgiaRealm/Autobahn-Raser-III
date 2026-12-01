
/* ==== TStringProp.vmt_018 @ 004909c8 ==== 
 * signature: undefined TStringProp.vmt_018(void)
 * body: 004909c8-00490a3d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringProp_vmt_018(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int aiStack_18 [3];
  int *piStack_c;
  int *piStack_8;
  
  puStack_20 = &stack0xfffffffc;
  aiStack_18[1] = 0;
  aiStack_18[0] = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  aiStack_18[2] = param_2;
  piStack_c = param_3;
  piStack_8 = param_1;
  (**(code **)(*param_1 + 0x6c))(param_1,aiStack_18,*param_1,FUN_00490a54);
  FUN_004777b0(aiStack_18[0],(char *)FUN_00490a54,aiStack_18 + 1);
  FUN_00404234(piStack_c,3);
  *in_FS_OFFSET = FUN_00490a54;
  FUN_00403efc(aiStack_18,2);
  return;
}




/* ==== TLookupProp.vmt_018 @ 00492510 ==== 
 * signature: undefined TLookupProp.vmt_018(void)
 * body: 00492510-00492585
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLookupProp_vmt_018(int *param_1,undefined4 param_2,int *param_3)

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
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  aiStack_18[2] = param_2;
  piStack_c = param_3;
  piStack_8 = param_1;
  (**(code **)(*param_1 + 0x70))(param_1,aiStack_18,*param_1,&DAT_0049259c);
  FUN_0046f9a0(aiStack_18[0],"\'",aiStack_18 + 1);
  FUN_0040416c(piStack_c,3);
  *in_FS_OFFSET = &DAT_0049259c;
  FUN_00403e54(aiStack_18,2);
  return;
}




/* ==== TStrings.vmt_058 @ 0040c530 ==== 
 * signature: undefined TStrings.vmt_058(void)
 * body: 0040c530-0040c577
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_058(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x40c547;
  piVar1 = (int *)FUN_0040d390((int)FUN_0040b7dc,'\x01',param_2,0x20);
  pcStackY_18 = thunk_FUN_00402e18;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  pcStackY_14 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x5c))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_14 = FUN_0040c57f;
  pcStackY_18 = (code *)0x40c577;
  FUN_004029a4(piVar1);
  return;
}



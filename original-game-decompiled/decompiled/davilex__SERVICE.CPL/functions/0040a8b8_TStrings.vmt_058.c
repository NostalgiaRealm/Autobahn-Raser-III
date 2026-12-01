
/* ==== TStrings.vmt_058 @ 0040a8b8 ==== 
 * signature: undefined TStrings.vmt_058(void)
 * body: 0040a8b8-0040a8ff
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_058(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x40a8cf;
  piVar1 = FUN_0040b438((int *)FUN_00409c54,'\x01',param_2,0x20);
  pcStackY_14 = thunk_FUN_00402cf8;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  (**(code **)(*param_1 + 0x5c))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x40a8ff;
  FUN_00402974(piVar1);
  return;
}



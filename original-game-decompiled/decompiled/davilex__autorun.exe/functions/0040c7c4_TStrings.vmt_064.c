
/* ==== TStrings.vmt_064 @ 0040c7c4 ==== 
 * signature: undefined __register TStrings.vmt_064(int * param_1, undefined * param_2)
 * body: 0040c7c4-0040c80e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_064(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x40c7de;
  piVar1 = (int *)FUN_0040d390((int)FUN_0040b7dc,'\x01',param_2,0xffff);
  pcStackY_18 = thunk_FUN_00402e18;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  pcStackY_14 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x68))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_14 = FUN_0040c816;
  pcStackY_18 = (code *)0x40c80e;
  FUN_004029a4(piVar1);
  return;
}



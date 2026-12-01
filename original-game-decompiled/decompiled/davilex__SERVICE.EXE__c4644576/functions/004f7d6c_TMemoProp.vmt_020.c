
/* ==== TMemoProp.vmt_020 @ 004f7d6c ==== 
 * signature: undefined __register TMemoProp.vmt_020(int * param_1, int * param_2, byte param_3)
 * body: 004f7d6c-004f7dd5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoProp_vmt_020(int *param_1,int *param_2,byte param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_1c;
  int local_18;
  undefined4 local_14;
  byte local_d;
  int *local_c;
  int *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_18 = 0;
  local_1c = 0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00498194(param_2,&local_18);
  iVar1 = local_18;
  FUN_00498194(local_8,&local_1c);
  local_14 = FUN_00477e00(local_1c,iVar1,local_d);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004f7ddd;
  pcStack_28 = (code *)0x4f7dd5;
  FUN_00403efc(&local_1c,2);
  return;
}




/* ==== TDatabase.vmt_00c @ 004818f0 ==== 
 * signature: undefined __register TDatabase.vmt_00c(int * param_1)
 * body: 004818f0-00481936;00481960-00481965
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDatabase_vmt_00c(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x481902;
  TComponent_vmt_00c((int)param_1);
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (*(char *)((int)param_1 + 0x2d) == '\0') {
    puStack_18 = &stack0xfffffffc;
    FUN_00481660(param_1,'\0');
  }
  else {
    puStack_18 = &stack0xfffffffc;
    FUN_00481f3c(param_1);
  }
  *in_FS_OFFSET = uStack_20;
  return;
}



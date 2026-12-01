
/* ==== TCustomConnection.vmt_00c @ 00468568 ==== 
 * signature: undefined __register TCustomConnection.vmt_00c(int * param_1)
 * body: 00468568-004685a4;004685db-004685e0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomConnection_vmt_00c(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x46857a;
  TComponent_vmt_00c((int)param_1);
  puStack_1c = &DAT_004685a5;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (*(char *)((int)param_1 + 0x31) != '\0') {
    puStack_18 = &stack0xfffffffc;
    (**(code **)(*param_1 + 0x48))(param_1,1);
  }
  *in_FS_OFFSET = uStack_20;
  return;
}



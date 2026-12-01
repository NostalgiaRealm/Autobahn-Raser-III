
/* ==== FUN_00488da4 @ 00488da4 ==== 
 * signature: undefined __register FUN_00488da4(int * param_1, uint * param_2, int param_3)
 * body: 00488da4-00488e45;00488e5d-00488e72
 */

void FUN_00488da4(int *param_1,uint *param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 local_28;
  code *pcStack_24;
  code *pcStack_20;
  int *local_c;
  
  pcStack_20 = (code *)0x488dc1;
  FUN_00488cec((int)param_1);
  pcStack_24 = thunk_FUN_0040391c;
  local_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_28;
  pcStack_30 = thunk_FUN_00403668;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_2c = &stack0xfffffffc;
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = (int *)FUN_00487fd0((int)param_1,(undefined *)param_2,param_3);
  if (local_c == (int *)0x0) {
    local_c = TDatabase_vmt_02c((int *)&PTR_TPersistent_vmt_000_004851c0,'\x01',param_1);
    TDatabase_set_DatabaseName(local_c,param_2);
    TDatabase_set_KeepConnection(local_c,(char)param_1[0x10]);
    *(undefined1 *)((int)local_c + 0x62) = 1;
  }
  FUN_004685e4(local_c);
  local_c[0x1b] = local_c[0x1b] + 1;
  *in_FS_OFFSET = uStack_34;
  *in_FS_OFFSET = local_28;
  pcStack_20 = FUN_00488e7a;
  pcStack_24 = (code *)0x488e72;
  FUN_00488d10((int)param_1);
  return;
}



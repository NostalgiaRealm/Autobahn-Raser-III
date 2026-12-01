
/* ==== FUN_004b57b8 @ 004b57b8 ==== 
 * signature: undefined __register FUN_004b57b8(undefined2 param_1, int * param_2)
 * body: 004b57b8-004b5805;004b5818-004b581e
 */

void FUN_004b57b8(undefined2 param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  uint local_14;
  undefined1 local_10;
  int *local_c;
  undefined2 local_6;
  
  puStack_24 = &stack0xfffffffc;
  pcStack_28 = thunk_FUN_004036cc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_c = param_2;
  local_6 = param_1;
  local_14 = FUN_004b54fc(param_1);
  local_14 = local_14 & 0xffff;
  local_10 = 0;
  FUN_0040a2bc((byte *)"%d %%",&local_14,0,param_2);
  *in_FS_OFFSET = uStack_2c;
  return;
}



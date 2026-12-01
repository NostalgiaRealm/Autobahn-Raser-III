
/* ==== FUN_004d0680 @ 004d0680 ==== 
 * signature: undefined __register FUN_004d0680(byte param_1, int * param_2)
 * body: 004d0680-004d0738
 */

void FUN_004d0680(byte param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  int *local_c;
  int iStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  iStack_8 = (uint)param_1 << 0x18;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_c = param_2;
  if (param_1 == 0) {
    FUN_004065fc(&PTR_DAT_004d0668,(int *)&local_10);
    FUN_004041c0(local_c,(undefined4 *)&DAT_004d074c,local_10);
  }
  else if (param_1 == 1) {
    pcStack_1c = (code *)&stack0xfffffffc;
    FUN_004065fc(&PTR_DAT_004d0670,(int *)&local_14);
    FUN_004041c0(local_c,(undefined4 *)&DAT_004d074c,local_14);
  }
  else if (param_1 == 2) {
    pcStack_1c = (code *)&stack0xfffffffc;
    FUN_004065fc(&PTR_DAT_004d0678,(int *)&local_18);
    FUN_004041c0(local_c,(undefined4 *)&DAT_004d074c,local_18);
  }
  else {
    pcStack_1c = (code *)&stack0xfffffffc;
    FUN_00403ebc("GetSpaceUnitString:Unhandled case");
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004d0740;
  pcStack_20 = (code *)0x4d0738;
  FUN_00403efc((int *)&local_18,3);
  return;
}



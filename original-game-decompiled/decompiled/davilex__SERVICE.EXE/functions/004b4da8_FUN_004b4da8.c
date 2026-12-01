
/* ==== FUN_004b4da8 @ 004b4da8 ==== 
 * signature: undefined __register FUN_004b4da8(char param_1, int * param_2)
 * body: 004b4da8-004b4e5c
 */

void FUN_004b4da8(char param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_10;
  int *local_c;
  char local_5;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_c = param_2;
  local_5 = param_1;
  if (param_1 == '\0') {
    FUN_00406310(&PTR_DAT_004b4d90,(int *)&local_10);
    FUN_004040f8(local_c,(undefined4 *)&DAT_004b4e70,local_10);
  }
  else if (param_1 == '\x01') {
    pcStack_14 = (code *)&stack0xfffffffc;
    FUN_00406310(&PTR_DAT_004b4d98,(int *)&local_10);
    FUN_004040f8(local_c,(undefined4 *)&DAT_004b4e70,local_10);
  }
  else if (param_1 == '\x02') {
    pcStack_14 = (code *)&stack0xfffffffc;
    FUN_00406310(&PTR_DAT_004b4da0,(int *)&local_10);
    FUN_004040f8(local_c,(undefined4 *)&DAT_004b4e70,local_10);
  }
  else {
    pcStack_14 = (code *)&stack0xfffffffc;
    FUN_00403e14("GetSpaceUnitString:Unhandled case");
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004b4e64;
  pcStack_18 = (code *)0x4b4e5c;
  FUN_00403e30((int *)&local_10);
  return;
}



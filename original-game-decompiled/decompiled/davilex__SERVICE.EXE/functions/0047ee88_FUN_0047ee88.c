
/* ==== FUN_0047ee88 @ 0047ee88 ==== 
 * signature: undefined __register FUN_0047ee88(undefined4 param_1, int * param_2)
 * body: 0047ee88-0047eee8
 */

void FUN_0047ee88(undefined4 param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  code *pcStack_98;
  code *pcStack_94;
  undefined1 *puStack_90;
  int local_88;
  char local_84 [128];
  
  puStack_90 = &stack0xfffffffc;
  local_88 = 0;
  pcStack_94 = thunk_FUN_004038d4;
  pcStack_98 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_98;
  thunk_FUN_00476a23(param_1);
  FUN_0040405c(param_2,local_84,0x80);
  FUN_004090a0(*param_2,&local_88);
  *in_FS_OFFSET = param_1;
  pcStack_98 = FUN_0047eef0;
  FUN_00403e30(&local_88);
  return;
}



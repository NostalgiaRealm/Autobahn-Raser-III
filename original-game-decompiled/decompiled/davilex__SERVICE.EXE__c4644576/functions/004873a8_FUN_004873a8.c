
/* ==== FUN_004873a8 @ 004873a8 ==== 
 * signature: undefined __register FUN_004873a8(undefined4 param_1, int * param_2)
 * body: 004873a8-00487408
 */

void FUN_004873a8(undefined4 param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  code *pcStack_98;
  code *pcStack_94;
  undefined1 *puStack_90;
  int local_88;
  char local_84 [128];
  
  puStack_90 = &stack0xfffffffc;
  local_88 = 0;
  pcStack_94 = thunk_FUN_0040391c;
  pcStack_98 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_98;
  thunk_FUN_0048133f(param_1);
  FUN_00404108(param_2,local_84,0x80);
  FUN_004094c0(*param_2,&local_88);
  *in_FS_OFFSET = param_1;
  pcStack_98 = FUN_00487410;
  FUN_00403ed8(&local_88);
  return;
}



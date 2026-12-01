
/* ==== FUN_004a7094 @ 004a7094 ==== 
 * signature: undefined __register FUN_004a7094(int param_1, undefined * param_2)
 * body: 004a7094-004a70f6
 */

void FUN_004a7094(int param_1,undefined *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_54;
  code *pcStack_50;
  code *pcStack_4c;
  undefined4 local_44;
  undefined4 local_40;
  char local_2a [34];
  undefined *local_8;
  
  pcStack_4c = (code *)0x4a70a8;
  local_8 = param_2;
  FUN_00404328((int)param_2);
  pcStack_50 = thunk_FUN_0040391c;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  pcStack_4c = (code *)&stack0xfffffffc;
  FUN_004a6f2c(param_1,&local_44);
  local_40 = 0x20000000;
  FUN_0040a0fc(local_2a,local_8,0x20);
  FUN_004a6f88(param_1,(LPARAM)&local_44);
  *in_FS_OFFSET = uStack_54;
  pcStack_4c = FUN_004a70fe;
  pcStack_50 = (code *)0x4a70f6;
  FUN_00403ed8((int *)&local_8);
  return;
}



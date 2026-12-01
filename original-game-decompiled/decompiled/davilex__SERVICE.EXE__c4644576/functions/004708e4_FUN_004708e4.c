
/* ==== FUN_004708e4 @ 004708e4 ==== 
 * signature: undefined __register FUN_004708e4(int param_1, undefined4 * param_2, uint param_3)
 * body: 004708e4-0047093c
 */

void FUN_004708e4(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_004044a8((int *)&local_8,param_3);
  puVar1 = (undefined4 *)FUN_00404338((undefined *)local_8);
  FUN_00402a70(param_2,puVar1,param_3);
  FUN_0047153c(param_1,local_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00470944;
  pcStack_1c = (code *)0x47093c;
  FUN_00403ed8((int *)&local_8);
  return;
}



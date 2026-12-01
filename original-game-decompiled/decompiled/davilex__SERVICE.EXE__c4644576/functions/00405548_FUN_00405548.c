
/* ==== FUN_00405548 @ 00405548 ==== 
 * signature: undefined __register FUN_00405548(VARIANTARG * param_1, VARIANTARG * param_2)
 * body: 00405548-004055a0
 */

void FUN_00405548(VARIANTARG *param_1,VARIANTARG *param_2)

{
  char *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  char *local_c;
  char *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  local_c = (char *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00405228((int *)&local_8,param_2);
  pcVar1 = local_8;
  FUN_00405228((int *)&local_c,param_1);
  FUN_00405518(local_c,pcVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004055a8;
  pcStack_1c = (code *)0x4055a0;
  FUN_00403efc((int *)&local_c,2);
  return;
}



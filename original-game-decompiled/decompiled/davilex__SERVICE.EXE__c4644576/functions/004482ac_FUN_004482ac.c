
/* ==== FUN_004482ac @ 004482ac ==== 
 * signature: undefined __register FUN_004482ac(undefined4 param_1, int param_2)
 * body: 004482ac-00448309
 */

void FUN_004482ac(undefined4 param_1,int param_2)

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
  FUN_004456cc(param_2,(int *)&local_8);
  pcVar1 = local_8;
  FUN_00404080((int *)&local_c,param_1);
  FUN_004092f4(local_c,pcVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00448311;
  pcStack_1c = (code *)0x448309;
  FUN_00403efc((int *)&local_c,2);
  return;
}



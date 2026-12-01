
/* ==== FUN_00492e7c @ 00492e7c ==== 
 * signature: undefined __register FUN_00492e7c(int * param_1, int * param_2)
 * body: 00492e7c-00492fbd;00493004-00493039
 */

void FUN_00492e7c(int *param_1,int *param_2)

{
  char cVar1;
  int *in_FS_OFFSET;
  int iStack_24c;
  code *pcStack_248;
  undefined1 *puStack_244;
  int iStack_240;
  code *pcStack_23c;
  code *pcStack_238;
  int local_228;
  int local_224;
  byte local_220 [256];
  int local_120;
  int local_11c;
  int local_118;
  byte local_114 [256];
  int local_14;
  undefined1 local_10 [4];
  int *local_c;
  int *local_8;
  
  pcStack_238 = (code *)&stack0xfffffffc;
  local_228 = 0;
  local_224 = 0;
  local_118 = 0;
  local_11c = 0;
  local_120 = 0;
  local_14 = 0;
  pcStack_23c = thunk_FUN_0040391c;
  iStack_240 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_240;
  puStack_244 = (undefined1 *)0x492ed0;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403108(param_2[0xd],local_114);
  puStack_244 = (undefined1 *)0x492ede;
  FUN_004040fc(&local_14,local_114);
  puStack_244 = (undefined1 *)0x492eef;
  cVar1 = (**(code **)(*(int *)local_8[1] + 0x78))((int *)local_8[1],local_14,local_10);
  if (cVar1 != '\0') {
    puStack_244 = (undefined1 *)0x492f03;
    FUN_00403108(*local_8,local_114);
    puStack_244 = (undefined1 *)0x492f14;
    FUN_004040fc(&local_11c,local_114);
    puStack_244 = (undefined1 *)local_11c;
    pcStack_248 = (code *)0x493050;
    iStack_24c = 0x492f2f;
    FUN_00403108(*local_c,local_220);
    iStack_24c = 0x492f40;
    FUN_004040fc(&local_120,local_220);
    iStack_24c = local_120;
    FUN_00404234(&local_118,4);
    FUN_00403ebc(local_118);
  }
  pcStack_248 = thunk_FUN_00403668;
  iStack_24c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_24c;
  puStack_244 = &stack0xfffffffc;
  FUN_00403108(local_c[0xd],local_114);
  FUN_004040fc(&local_224,local_114);
  (**(code **)(*(int *)local_8[1] + 0x38))((int *)local_8[1],local_224,local_c);
  *in_FS_OFFSET = iStack_24c;
  *in_FS_OFFSET = iStack_240;
  pcStack_238 = FUN_00493041;
  pcStack_23c = (code *)0x493021;
  FUN_00403efc(&local_228,2);
  pcStack_23c = (code *)0x493031;
  FUN_00403efc(&local_120,3);
  pcStack_23c = (code *)0x493039;
  FUN_00403ed8(&local_14);
  return;
}



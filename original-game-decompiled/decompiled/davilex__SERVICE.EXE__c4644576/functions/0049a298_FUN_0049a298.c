
/* ==== FUN_0049a298 @ 0049a298 ==== 
 * signature: undefined __register FUN_0049a298(undefined4 * param_1, int param_2)
 * body: 0049a298-0049a2fb;0049a375-0049a3c5
 */

void FUN_0049a298(undefined4 *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  code *pcVar3;
  code *pcStack_140;
  code *pcStack_138;
  code *pcStack_134;
  undefined1 *puStack_130;
  int local_20 [4];
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  puStack_130 = &stack0xfffffffc;
  uVar2 = 0;
  local_10 = 0;
  local_20[1] = 0;
  local_20[0] = 0;
  pcStack_134 = thunk_FUN_0040391c;
  pcStack_138 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_138;
  puVar1 = &stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if (param_1[3] != 0) {
    pcStack_140 = thunk_FUN_00403668;
    uVar2 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xfffffebc;
    pcVar3 = FUN_0049a1b0;
    FUN_0047ab84((int *)param_1[3],param_2,0,FUN_0049a1b0,param_1);
    *in_FS_OFFSET = pcVar3;
    puVar1 = puStack_130;
  }
  puStack_130 = puVar1;
  local_8[3] = local_c;
  if (local_8[3] != 0) {
    FUN_0047ab48(local_8[3],local_c,uVar2,0x49a1b0,(int)local_8);
    FUN_00499c50(local_8);
  }
  *in_FS_OFFSET = pcStack_140;
  pcStack_138 = FUN_0049a3cd;
  FUN_00403efc(local_20,2);
  FUN_00403ed8(&local_10);
  return;
}



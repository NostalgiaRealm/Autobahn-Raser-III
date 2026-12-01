
/* ==== FUN_0048fdd8 @ 0048fdd8 ==== 
 * signature: undefined __register FUN_0048fdd8(undefined4 * param_1, int param_2)
 * body: 0048fdd8-0048fe38;0048feb5-0048ff00
 */

void FUN_0048fdd8(undefined4 *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  code *pcVar3;
  code *pcStack_13c;
  code *pcStack_134;
  code *pcStack_130;
  undefined1 *puStack_12c;
  int local_1c [3];
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  puStack_12c = &stack0xfffffffc;
  uVar2 = 0;
  local_10 = 0;
  local_1c[0] = 0;
  pcStack_130 = thunk_FUN_004038d4;
  pcStack_134 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_134;
  puVar1 = &stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if (param_1[3] != 0) {
    pcStack_13c = thunk_FUN_004036cc;
    uVar2 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xfffffec0;
    pcVar3 = FUN_0048fcf0;
    FUN_004738b0((int *)param_1[3],param_2,0,(undefined4 *)FUN_0048fcf0,param_1);
    *in_FS_OFFSET = pcVar3;
    puVar1 = puStack_12c;
  }
  puStack_12c = puVar1;
  local_8[3] = local_c;
  if (local_8[3] != 0) {
    FUN_00473864(local_8[3],local_c,uVar2,0x48fcf0,(int)local_8);
    FUN_0048f7d8(local_8);
  }
  *in_FS_OFFSET = pcStack_13c;
  pcStack_134 = FUN_0048ff08;
  FUN_00403e30(local_1c);
  FUN_00403e30(&local_10);
  return;
}



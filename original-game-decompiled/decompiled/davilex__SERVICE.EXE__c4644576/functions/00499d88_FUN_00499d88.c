
/* ==== FUN_00499d88 @ 00499d88 ==== 
 * signature: undefined __register FUN_00499d88(int * param_1)
 * body: 00499d88-00499e0b
 */

void FUN_00499d88(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_11c;
  code *pcStack_118;
  code *pcStack_114;
  byte local_110 [256];
  int local_10;
  int local_c;
  int *local_8;
  
  pcStack_114 = (code *)&stack0xfffffffc;
  local_10 = 0;
  pcStack_118 = thunk_FUN_0040391c;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  local_8 = param_1;
  if (param_1[3] == 0) {
    FUN_00403108(*param_1,local_110);
    FUN_004040fc(&local_10,local_110);
    FUN_0040417c(&local_10,(undefined4 *)".SafeGetAppProp : no AppProp");
    FUN_00403ebc(local_10);
  }
  local_c = local_8[3];
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_00499e13;
  pcStack_118 = (code *)0x499e0b;
  FUN_00403ed8(&local_10);
  return;
}



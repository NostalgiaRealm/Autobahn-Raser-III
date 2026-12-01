
/* ==== FUN_004819a0 @ 004819a0 ==== 
 * signature: undefined __register FUN_004819a0(int param_1)
 * body: 004819a0-004819df
 */

void FUN_004819a0(int param_1)

{
  short sVar1;
  undefined4 local_30;
  undefined1 *puStack_2c;
  undefined1 local_24 [32];
  
  if (*(char *)(param_1 + 0x30) != '\0') {
    puStack_2c = local_24;
    local_30 = 0;
    sVar1 = thunk_FUN_00476518(*(undefined4 *)(param_1 + 0x3c));
    if (sVar1 == 0) {
      sVar1 = thunk_FUN_00476683(&local_30);
      if (sVar1 == 0) {
        *(undefined4 **)(param_1 + 0x40) = &local_30;
        *(undefined1 *)(param_1 + 0x2e) = 1;
      }
    }
  }
  return;
}



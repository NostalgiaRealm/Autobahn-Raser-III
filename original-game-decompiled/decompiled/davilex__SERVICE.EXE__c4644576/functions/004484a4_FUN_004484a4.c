
/* ==== FUN_004484a4 @ 004484a4 ==== 
 * signature: undefined __register FUN_004484a4(int param_1)
 * body: 004484a4-004484da
 */

void FUN_004484a4(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    uVar1 = FUN_0044865c(param_1);
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_00432bec(*(int *)(param_1 + 4));
      if ((char)uVar1 == '\0') {
        TControlScrollBar_set_Position(param_1,0);
      }
      else {
        TControlScrollBar_set_Position(param_1,*(int *)(param_1 + 0x10));
      }
    }
  }
  return;
}




/* ==== FUN_004459b0 @ 004459b0 ==== 
 * signature: undefined __register FUN_004459b0(int param_1)
 * body: 004459b0-004459e6
 */

void FUN_004459b0(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    uVar1 = FUN_00445b28(param_1);
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_00431b30(*(int *)(param_1 + 4));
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



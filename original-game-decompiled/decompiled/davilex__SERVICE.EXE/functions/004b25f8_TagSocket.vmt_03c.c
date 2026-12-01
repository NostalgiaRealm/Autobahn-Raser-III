
/* ==== TagSocket.vmt_03c @ 004b25f8 ==== 
 * signature: undefined __register TagSocket.vmt_03c(int param_1)
 * body: 004b25f8-004b2662
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TagSocket_vmt_03c(int param_1)

{
  if (*(int *)(param_1 + 0x20c) != -1) {
    FUN_004b1834(param_1,param_1);
    FUN_004b0e14();
    *(undefined4 *)(param_1 + 0x20c) = 0xffffffff;
    FUN_004b185c(param_1,param_1);
    *(undefined1 *)(param_1 + 0x32) = 0;
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_004b0390(*(int *)(param_1 + 0x74));
  }
  return;
}



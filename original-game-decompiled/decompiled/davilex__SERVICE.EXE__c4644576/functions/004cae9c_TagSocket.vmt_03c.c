
/* ==== TagSocket.vmt_03c @ 004cae9c ==== 
 * signature: undefined TagSocket.vmt_03c(void)
 * body: 004cae9c-004caf06
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TagSocket_vmt_03c(int param_1)

{
  if (*(int *)(param_1 + 0x210) != -1) {
    FUN_004ca0d4(param_1,param_1);
    FUN_004c96b4();
    *(undefined4 *)(param_1 + 0x210) = 0xffffffff;
    FUN_004ca0fc(param_1,param_1);
    *(undefined1 *)(param_1 + 0x32) = 0;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_004c8c34(*(int *)(param_1 + 0x78));
  }
  return;
}



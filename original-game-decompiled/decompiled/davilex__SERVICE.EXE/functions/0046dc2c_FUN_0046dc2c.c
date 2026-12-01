
/* ==== FUN_0046dc2c @ 0046dc2c ==== 
 * signature: undefined __register FUN_0046dc2c(undefined1 param_1)
 * body: 0046dc2c-0046dc60;0046dc79-0046dcf6
 */

void FUN_0046dc2c(undefined1 param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_14;
  int local_10 [2];
  undefined1 local_5;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_10[0] = 0;
  local_14 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_10[1] = 0;
  local_5 = param_1;
  switch(param_1) {
  case 0:
    local_10[1] = 0x20;
    break;
  case 1:
    local_10[1] = 0;
    break;
  case 2:
    local_10[1] = 0x10;
    break;
  case 3:
    local_10[1] = 0x30;
    break;
  case 4:
    local_10[1] = 0x40;
    break;
  case 5:
    local_10[1] = 0x30;
    break;
  default:
    FUN_00406310((undefined4 *)PTR_PTR_0050a4f8,(int *)&local_14);
    FUN_004040f8(local_10,(undefined4 *)"DaviMsgToWindows: ",local_14);
    FUN_00403e14(local_10[0]);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0046dcfe;
  pcStack_1c = (code *)0x46dcf6;
  FUN_00403e54((int *)&local_14,2);
  return;
}



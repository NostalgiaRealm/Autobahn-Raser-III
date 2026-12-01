
/* ==== FUN_0046de80 @ 0046de80 ==== 
 * signature: undefined __register FUN_0046de80(undefined4 param_1)
 * body: 0046de80-0046deb5;0046ded6-0046df85
 */

void FUN_0046de80(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_ffffffd4;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined1 local_9;
  undefined4 local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_9 = 1;
  local_8 = param_1;
  switch(param_1) {
  case 0:
    pcVar3 = "WindowsToDaviMsgResult: ";
    puStack_18 = &stack0xfffffffc;
    FUN_00406310(&PTR_DAT_0046de70,(int *)&local_10);
    puVar2 = local_10;
    FUN_00406310(&PTR_DAT_0046de78,(int *)&local_14);
    in_stack_ffffffd4 = local_14;
    uVar1 = FUN_0046f2b0((int *)&DAT_0046f140,'\x01',(undefined4 *)0x0,local_14,puVar2,
                         (undefined4 *)pcVar3);
    FUN_0040390c(uVar1);
    break;
  case 1:
    local_9 = 4;
    puStack_18 = &stack0xfffffffc;
    break;
  case 2:
    local_9 = 1;
    puStack_18 = &stack0xfffffffc;
    break;
  case 3:
    local_9 = 0;
    puStack_18 = &stack0xfffffffc;
    break;
  case 4:
    local_9 = 5;
    puStack_18 = &stack0xfffffffc;
    break;
  case 5:
    local_9 = 2;
    puStack_18 = &stack0xfffffffc;
    break;
  case 6:
    local_9 = 6;
    puStack_18 = &stack0xfffffffc;
    break;
  case 7:
    local_9 = 3;
    puStack_18 = &stack0xfffffffc;
    break;
  default:
    FUN_00406310((undefined4 *)PTR_PTR_0050a4f8,(int *)&local_14);
    FUN_004040f8((int *)&local_10,(undefined4 *)"WindowsToDaviMsgResult: ",local_14);
    FUN_00403e14(local_10);
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  FUN_00403e54((int *)&local_14,2);
  return;
}



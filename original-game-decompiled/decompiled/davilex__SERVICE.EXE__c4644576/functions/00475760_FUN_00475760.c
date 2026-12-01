
/* ==== FUN_00475760 @ 00475760 ==== 
 * signature: undefined FUN_00475760(void)
 * body: 00475760-00475792;0047580d-00475836
 */

void FUN_00475760(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_ffffffd8;
  char *pcVar2;
  char *pcVar3;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined4 *puStack_10;
  undefined1 uStack_9;
  undefined4 uStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_10 = (undefined4 *)0x0;
  puStack_18 = &UNK_00475837;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  uStack_9 = 1;
  uStack_8 = param_1;
  switch(param_1) {
  case 0:
    pcVar3 = "WindowsToDaviMsgResult: ";
    pcVar2 = "Not enough memory to create message box.";
    puStack_14 = &stack0xfffffffc;
    FUN_004065fc((undefined4 *)&UNK_00475758,(int *)&puStack_10);
    in_stack_ffffffd8 = puStack_10;
    uVar1 = FUN_00478bd4((int *)&DAT_00478a60,'\x01',(undefined4 *)0x0,puStack_10,
                         (undefined4 *)pcVar2,(undefined4 *)pcVar3);
    FUN_00403954(uVar1);
    break;
  case 1:
    uStack_9 = 4;
    puStack_14 = &stack0xfffffffc;
    break;
  case 2:
    uStack_9 = 1;
    puStack_14 = &stack0xfffffffc;
    break;
  case 3:
    uStack_9 = 0;
    puStack_14 = &stack0xfffffffc;
    break;
  case 4:
    uStack_9 = 5;
    puStack_14 = &stack0xfffffffc;
    break;
  case 5:
    uStack_9 = 2;
    puStack_14 = &stack0xfffffffc;
    break;
  case 6:
    uStack_9 = 6;
    puStack_14 = &stack0xfffffffc;
    break;
  case 7:
    uStack_9 = 3;
    puStack_14 = &stack0xfffffffc;
    break;
  default:
    FUN_00403ebc("WindowsToDaviMsgResult:  Unhandled case-part");
  }
  *in_FS_OFFSET = in_stack_ffffffd8;
  FUN_00403ed8((int *)&puStack_10);
  return;
}



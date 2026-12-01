
/* ==== TStringField.vmt_0a0 @ 0046bb48 ==== 
 * signature: undefined TStringField.vmt_0a0(void)
 * body: 0046bb48-0046bbb4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_0a0(undefined4 param_1,undefined *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  int *in_stack_00000ff4;
  char acStack_100c [4096];
  int iStack_c;
  
  iVar1 = 2;
  do {
    iStack_c = iVar1;
    iVar1 = iStack_c + -1;
  } while (iStack_c + -1 != 0);
  iVar1 = (**(code **)(*in_stack_00000ff4 + 0x80))();
  pcVar2 = FUN_00404338(param_2);
  FUN_0040a0a4(acStack_100c,pcVar2,iVar1);
  uVar3 = extraout_ECX;
  if (*(char *)((int)in_stack_00000ff4 + 0xd1) != '\0') {
    (**(code **)(*(int *)in_stack_00000ff4[10] + 0x248))
              ((int *)in_stack_00000ff4[10],acStack_100c,acStack_100c,1);
    uVar3 = extraout_ECX_00;
  }
  FUN_0046af34((int)in_stack_00000ff4,acStack_100c,CONCAT31((int3)((uint)uVar3 >> 8),1));
  return;
}



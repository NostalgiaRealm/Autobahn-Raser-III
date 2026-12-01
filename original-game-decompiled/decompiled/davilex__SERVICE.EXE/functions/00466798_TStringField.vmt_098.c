
/* ==== TStringField.vmt_098 @ 00466798 ==== 
 * signature: undefined TStringField.vmt_098(void)
 * body: 00466798-00466802
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_098(undefined4 param_1,undefined *param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int *in_stack_00000ff4;
  char acStack_100c [4096];
  int iStack_c;
  
  iVar1 = 2;
  do {
    iStack_c = iVar1;
    iVar1 = iStack_c + -1;
  } while (iStack_c + -1 != 0);
  uVar2 = (**(code **)(*in_stack_00000ff4 + 0x78))();
  uVar2 = uVar2 & 0xffff;
  pcVar3 = FUN_00404270(param_2);
  FUN_00409bc0(acStack_100c,pcVar3,uVar2);
  if (*(char *)((int)in_stack_00000ff4 + 0xc9) != '\0') {
    (**(code **)(*(int *)in_stack_00000ff4[9] + 0x1ec))
              ((int *)in_stack_00000ff4[9],acStack_100c,acStack_100c,1);
  }
  FUN_00465bf8((int)in_stack_00000ff4,acStack_100c);
  return;
}



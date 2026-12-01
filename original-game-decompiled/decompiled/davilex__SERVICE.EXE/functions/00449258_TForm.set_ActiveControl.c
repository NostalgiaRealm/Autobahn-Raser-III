
/* ==== TForm.set_ActiveControl @ 00449258 ==== 
 * signature: undefined __register TForm.set_ActiveControl(int * param_1, int * param_2, undefined4 param_3)
 * body: 00449258-004492fa
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TForm_set_ActiveControl(int *param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (param_2 == (int *)param_1[0x80]) goto LAB_004492e5;
  uVar4 = 0;
  pcVar1 = (code *)&stack0xfffffffc;
  if (param_2 == (int *)0x0) goto LAB_004492be;
  pcVar1 = (code *)&stack0xfffffffc;
  if (param_1 == param_2) {
LAB_0044929d:
    pcStack_14 = pcVar1;
    FUN_00406310((undefined4 *)PTR_PTR_0050a99c,(int *)&local_8);
    piVar3 = FUN_0040c920((int *)&DAT_0041032c,'\x01',local_8);
    FUN_0040390c(piVar3);
    param_3 = extraout_ECX_01;
    uVar4 = extraout_EDX_01;
    pcVar1 = pcStack_14;
  }
  else {
    piVar3 = FUN_00445828(param_2);
    pcVar1 = pcStack_14;
    if (param_1 != piVar3) goto LAB_0044929d;
    param_3 = extraout_ECX;
    uVar4 = extraout_EDX;
    if ((*(byte *)(param_1 + 8) & 1) == 0) {
      cVar2 = FUN_004371ac(param_2);
      param_3 = extraout_ECX_00;
      uVar4 = extraout_EDX_00;
      pcVar1 = pcStack_14;
      if (cVar2 == '\0') goto LAB_0044929d;
    }
  }
LAB_004492be:
  pcStack_14 = pcVar1;
  param_1[0x80] = (int)param_2;
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    if (*(char *)((int)param_1 + 0x20e) != '\0') {
      FUN_00449604(param_1);
      param_3 = extraout_ECX_02;
      uVar4 = extraout_EDX_02;
    }
    FUN_004033fc(param_1,uVar4,param_3);
  }
LAB_004492e5:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00449302;
  pcStack_18 = (code *)0x4492fa;
  FUN_00403e30((int *)&local_8);
  return;
}




/* ==== TForm.set_ActiveControl @ 0044bdcc ==== 
 * signature: undefined __register TForm.set_ActiveControl(int * param_1, int * param_2, undefined4 param_3)
 * body: 0044bdcc-0044be73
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
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (param_2 == (int *)param_1[0x82]) goto LAB_0044be5e;
  uVar4 = 0;
  pcVar1 = (code *)&stack0xfffffffc;
  if (param_2 == (int *)0x0) goto LAB_0044be37;
  pcVar1 = (code *)&stack0xfffffffc;
  if (param_1 == param_2) {
LAB_0044be16:
    pcStack_18 = pcVar1;
    FUN_004065fc((undefined4 *)PTR_PTR_00524624,(int *)&local_8);
    piVar3 = FUN_0040cdec((int *)&DAT_00410938,'\x01',local_8);
    FUN_00403954(piVar3);
    param_3 = extraout_ECX_01;
    uVar4 = extraout_EDX_01;
    pcVar1 = pcStack_18;
  }
  else {
    piVar3 = FUN_0044831c(param_2);
    pcVar1 = pcStack_18;
    if (param_1 != piVar3) goto LAB_0044be16;
    param_3 = extraout_ECX;
    uVar4 = extraout_EDX;
    if ((*(byte *)(param_1 + 8) & 1) == 0) {
      cVar2 = FUN_00403398(param_2,extraout_EDX,extraout_ECX);
      param_3 = extraout_ECX_00;
      uVar4 = extraout_EDX_00;
      pcVar1 = pcStack_18;
      if (cVar2 == '\0') goto LAB_0044be16;
    }
  }
LAB_0044be37:
  pcStack_18 = pcVar1;
  param_1[0x82] = (int)param_2;
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    if (*(char *)((int)param_1 + 0x216) != '\0') {
      FUN_0044c184(param_1);
      param_3 = extraout_ECX_02;
      uVar4 = extraout_EDX_02;
    }
    FUN_00403398(param_1,uVar4,param_3);
  }
LAB_0044be5e:
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0044be7b;
  pcStack_1c = (code *)0x44be73;
  FUN_00403ed8((int *)&local_8);
  return;
}



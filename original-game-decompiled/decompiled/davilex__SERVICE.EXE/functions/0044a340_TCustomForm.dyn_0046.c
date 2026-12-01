
/* ==== TCustomForm.dyn_0046 @ 0044a340 ==== 
 * signature: undefined TCustomForm.dyn_0046(void)
 * body: 0044a340-0044a3be
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_0046(int *param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  iVar1 = *(int *)(param_2 + 8);
  if ((((*(byte *)(param_1 + 8) & 10) == 0) && ((*(byte *)(iVar1 + 0x18) & 1) == 0)) &&
     ((*(int *)(iVar1 + 0x10) != param_1[0xe] || (*(int *)(iVar1 + 0x14) != param_1[0xf])))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)((int)param_1 + 0x20a) = uVar2;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  TWinControl_dyn_0046(param_1,param_2);
  *in_FS_OFFSET = uStack_1c;
  *(undefined1 *)((int)param_1 + 0x20a) = 0;
  return;
}



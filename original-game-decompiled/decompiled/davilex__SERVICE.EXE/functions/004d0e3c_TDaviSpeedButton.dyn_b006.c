
/* ==== TDaviSpeedButton.dyn_b006 @ 004d0e3c ==== 
 * signature: undefined __register TDaviSpeedButton.dyn_b006(int * param_1, int param_2)
 * body: 004d0e3c-004d0ebe
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviSpeedButton_dyn_b006(int *param_1,int param_2)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  char *local_10;
  int local_c;
  int *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_10 = (char *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_c = param_2;
  local_8 = param_1;
  TLabel_get_Caption((int)param_1,(int *)&local_10);
  cVar1 = FUN_00445788(CONCAT22((short)((uint)local_c >> 0x10),*(undefined2 *)(local_c + 4)),
                       local_10);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*local_8 + 0x50))();
    if (cVar1 != '\0') {
      FUN_004033fc(local_8,extraout_EDX,extraout_ECX);
      *(undefined4 *)(local_c + 0xc) = 1;
      goto LAB_004d0ea9;
    }
  }
  (**(code **)(*local_8 + -0x10))(local_8,local_c);
LAB_004d0ea9:
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004d0ec6;
  pcStack_1c = (code *)0x4d0ebe;
  FUN_00403e30((int *)&local_10);
  return;
}



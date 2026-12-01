
/* ==== TCustomLabel.dyn_b006 @ 00429014 ==== 
 * signature: undefined TCustomLabel.dyn_b006(void)
 * body: 00429014-0042909b
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomLabel_dyn_b006(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  char *pcStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  pcStack_8 = (char *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (param_1[0x46] != 0) {
    cVar2 = (**(code **)(*param_1 + 0x50))();
    if ((cVar2 != '\0') && ((char)param_1[0x48] != '\0')) {
      TLabel_get_Caption((int)param_1,(int *)&pcStack_8);
      cVar2 = FUN_00445788(CONCAT22(extraout_var,*(undefined2 *)(param_2 + 4)),pcStack_8);
      if (cVar2 != '\0') {
        piVar1 = (int *)param_1[0x46];
        cVar2 = FUN_004371ac(piVar1);
        if (cVar2 != '\0') {
          (**(code **)(*piVar1 + 0xb4))();
          *(undefined4 *)(param_2 + 0xc) = 1;
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004290a3;
  pcStack_18 = (code *)0x42909b;
  FUN_00403e30((int *)&pcStack_8);
  return;
}



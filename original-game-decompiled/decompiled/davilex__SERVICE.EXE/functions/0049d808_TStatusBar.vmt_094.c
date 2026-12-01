
/* ==== TStatusBar.vmt_094 @ 0049d808 ==== 
 * signature: undefined TStatusBar.vmt_094(void)
 * body: 0049d808-0049d874
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStatusBar_vmt_094(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0049b20c();
  TWinControl_vmt_094(param_1,param_2);
  FUN_00434440(param_1,(int)param_2,"msctls_statusbar32");
  if (*(char *)((int)param_1 + 0x1f9) != '\0') {
    uVar1 = FUN_00403398((int *)param_1[9],(int)&PTR_TWinControl_vmt_000_00443be0);
    if (((char)uVar1 != '\0') &&
       ((*(char *)(param_1[9] + 0x209) == '\x02' || (*(char *)(param_1[9] + 0x209) == '\x05')))) {
      iVar2 = 1;
      goto LAB_0049d861;
    }
  }
  iVar2 = 0;
LAB_0049d861:
  param_2[1] = param_2[1] | (&DAT_005095bc)[iVar2];
  param_2[9] = param_2[9] & 0xfffffffd;
  return;
}



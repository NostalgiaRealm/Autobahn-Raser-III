
/* ==== TStatusBar.vmt_090 @ 004a5fd4 ==== 
 * signature: undefined TStatusBar.vmt_090(void)
 * body: 004a5fd4-004a6040
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStatusBar_vmt_090(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_004a38b8();
  TWinControl_vmt_090(param_1,param_2);
  FUN_004356a4(param_1,(int)param_2,"msctls_statusbar32");
  if (*(char *)((int)param_1 + 0x1fd) != '\0') {
    uVar1 = FUN_00403334((int *)param_1[9],(int)&PTR_TWinControl_vmt_000_004469bc);
    if (((char)uVar1 != '\0') &&
       ((*(char *)(param_1[9] + 0x211) == '\x02' || (*(char *)(param_1[9] + 0x211) == '\x05')))) {
      iVar2 = 1;
      goto LAB_004a602d;
    }
  }
  iVar2 = 0;
LAB_004a602d:
  param_2[1] = param_2[1] | (&DAT_005226dc)[iVar2];
  param_2[9] = param_2[9] & 0xfffffffd;
  return;
}



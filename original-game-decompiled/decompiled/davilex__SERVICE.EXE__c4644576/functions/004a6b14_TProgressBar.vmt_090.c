
/* ==== TProgressBar.vmt_090 @ 004a6b14 ==== 
 * signature: undefined TProgressBar.vmt_090(void)
 * body: 004a6b14-004a6b5b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TProgressBar_vmt_090(int *param_1,int *param_2)

{
  if ((char)param_1[0x7c] == '\0') {
    InitCommonControls();
  }
  TWinControl_vmt_090(param_1,param_2);
  FUN_004356a4(param_1,(int)param_2,"msctls_progress32");
  if ((char)param_1[0x81] == '\x01') {
    param_2[1] = param_2[1] | 4;
  }
  if (*(char *)((int)param_1 + 0x205) != '\0') {
    param_2[1] = param_2[1] | 1;
  }
  return;
}




/* ==== TProgressBar.vmt_094 @ 0049e2f4 ==== 
 * signature: undefined TProgressBar.vmt_094(void)
 * body: 0049e2f4-0049e348
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TProgressBar_vmt_094(int *param_1,int *param_2)

{
  if ((char)param_1[0x7b] == '\0') {
    InitCommonControls();
  }
  TWinControl_vmt_094(param_1,param_2);
  FUN_00434440(param_1,(int)param_2,"msctls_progress32");
  if ((char)param_1[0x80] == '\x01') {
    param_2[1] = param_2[1] | 4;
  }
  if (*(char *)((int)param_1 + 0x201) != '\0') {
    param_2[1] = param_2[1] | 1;
  }
  TProgressBar_set_Position(param_1,param_1[0x7e]);
  return;
}



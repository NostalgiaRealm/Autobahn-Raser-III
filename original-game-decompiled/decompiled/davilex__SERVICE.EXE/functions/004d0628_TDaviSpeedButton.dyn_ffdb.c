
/* ==== TDaviSpeedButton.dyn_ffdb @ 004d0628 ==== 
 * signature: undefined TDaviSpeedButton.dyn_ffdb(void)
 * body: 004d0628-004d068c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviSpeedButton_dyn_ffdb
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  char cVar1;
  
  TControl_dyn_ffdb((int)param_1,param_2,param_3,param_4,param_5);
  if ((char)param_2 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x50))();
    if (cVar1 != '\0') {
      if (*(char *)((int)param_1 + 0x121) == '\0') {
        *(undefined1 *)((int)param_1 + 0x13d) = 2;
        (**(code **)(*param_1 + 0x78))();
      }
      *(undefined1 *)((int)param_1 + 0x122) = 1;
    }
  }
  return;
}



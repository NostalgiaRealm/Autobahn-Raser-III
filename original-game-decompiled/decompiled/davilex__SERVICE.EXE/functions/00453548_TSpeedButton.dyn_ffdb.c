
/* ==== TSpeedButton.dyn_ffdb @ 00453548 ==== 
 * signature: undefined __register TSpeedButton.dyn_ffdb(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00453548-0045359c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TSpeedButton_dyn_ffdb
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  char cVar1;
  
  TControl_dyn_ffdb((int)param_1,param_2,param_3,param_4,param_5);
  if ((char)param_2 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x50))();
    if (cVar1 != '\0') {
      if ((char)param_1[0x48] == '\0') {
        *(undefined1 *)((int)param_1 + 0x132) = 2;
        (**(code **)(*param_1 + 0x78))();
      }
      *(undefined1 *)((int)param_1 + 0x121) = 1;
    }
  }
  return;
}



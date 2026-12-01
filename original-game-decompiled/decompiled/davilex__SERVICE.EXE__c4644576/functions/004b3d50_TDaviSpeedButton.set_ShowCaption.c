
/* ==== TDaviSpeedButton.set_ShowCaption @ 004b3d50 ==== 
 * signature: undefined TDaviSpeedButton.set_ShowCaption(void)
 * body: 004b3d50-004b3d81
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviSpeedButton_set_ShowCaption(int *param_1,char param_2)

{
  if ((char)param_1[0x58] != param_2) {
    *(char *)(param_1 + 0x58) = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}



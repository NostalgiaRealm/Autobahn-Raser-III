
/* ==== TDaviSpeedButton.set_Down @ 004d0b1c ==== 
 * signature: undefined __register TDaviSpeedButton.set_Down(int * param_1, char param_2)
 * body: 004d0b1c-004d0bb3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviSpeedButton_set_Down(int *param_1,char param_2)

{
  char local_9;
  
  local_9 = param_2;
  if (param_1[0x4a] == 0) {
    local_9 = '\0';
  }
  if ((local_9 != *(char *)((int)param_1 + 0x121)) &&
     ((*(char *)((int)param_1 + 0x121) == '\0' || ((char)param_1[0x46] != '\0')))) {
    *(char *)((int)param_1 + 0x121) = local_9;
    if (local_9 == '\0') {
      *(undefined1 *)((int)param_1 + 0x13d) = 0;
      (**(code **)(*param_1 + 0x7c))();
    }
    else {
      if (*(char *)((int)param_1 + 0x13d) == '\0') {
        (**(code **)(*param_1 + 0x78))();
      }
      *(undefined1 *)((int)param_1 + 0x13d) = 3;
    }
    if (local_9 != '\0') {
      FUN_004d0acc((int)param_1);
    }
  }
  return;
}



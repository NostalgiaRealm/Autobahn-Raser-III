
/* ==== TSpeedButton.set_Down @ 00456504 ==== 
 * signature: undefined __register TSpeedButton.set_Down(int * param_1, char param_2)
 * body: 00456504-0045656d
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSpeedButton_set_Down(int *param_1,char param_2)

{
  if (param_1[0x4a] == 0) {
    param_2 = '\0';
  }
  if ((param_2 != (char)param_1[0x4c]) &&
     (((char)param_1[0x4c] == '\0' || (*(char *)((int)param_1 + 0x132) != '\0')))) {
    *(char *)(param_1 + 0x4c) = param_2;
    if (param_2 == '\0') {
      *(undefined1 *)((int)param_1 + 0x142) = 0;
      (**(code **)(*param_1 + 0x78))();
    }
    else {
      if (*(char *)((int)param_1 + 0x142) == '\0') {
        (**(code **)(*param_1 + 0x74))();
      }
      *(undefined1 *)((int)param_1 + 0x142) = 3;
    }
    if (param_2 != '\0') {
      FUN_004564cc((int)param_1);
    }
  }
  return;
}



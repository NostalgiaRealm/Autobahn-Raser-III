
/* ==== TSpeedButton.set_Down @ 004537e4 ==== 
 * signature: undefined __register TSpeedButton.set_Down(int * param_1, char param_2)
 * body: 004537e4-0045384d
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSpeedButton_set_Down(int *param_1,char param_2)

{
  if (param_1[0x46] == 0) {
    param_2 = '\0';
  }
  if ((param_2 != (char)param_1[0x48]) &&
     (((char)param_1[0x48] == '\0' || (*(char *)((int)param_1 + 0x122) != '\0')))) {
    *(char *)(param_1 + 0x48) = param_2;
    if (param_2 == '\0') {
      *(undefined1 *)((int)param_1 + 0x132) = 0;
      (**(code **)(*param_1 + 0x7c))();
    }
    else {
      if (*(char *)((int)param_1 + 0x132) == '\0') {
        (**(code **)(*param_1 + 0x78))();
      }
      *(undefined1 *)((int)param_1 + 0x132) = 3;
    }
    if (param_2 != '\0') {
      FUN_004537ac((int)param_1);
    }
  }
  return;
}



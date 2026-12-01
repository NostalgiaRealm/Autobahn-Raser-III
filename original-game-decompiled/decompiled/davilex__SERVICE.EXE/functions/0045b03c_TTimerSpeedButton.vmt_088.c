
/* ==== TTimerSpeedButton.vmt_088 @ 0045b03c ==== 
 * signature: undefined __register TTimerSpeedButton.vmt_088(int * param_1)
 * body: 0045b03c-0045b0b4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTimerSpeedButton_vmt_088(int *param_1)

{
  HDC hDC;
  tagRECT *lprc;
  tagRECT local_18;
  int *local_8;
  
  local_8 = param_1;
  TSpeedButton_vmt_088(param_1);
  if ((*(byte *)(local_8 + 0x4e) & 1) != 0) {
    FUN_00411244(0,0,local_8[0xe],&local_18.left,local_8[0xf]);
    InflateRect(&local_18,-3,-3);
    if (*(char *)((int)local_8 + 0x132) == '\x02') {
      OffsetRect(&local_18,1,1);
    }
    lprc = &local_18;
    hDC = (HDC)FUN_0041ca84((int *)local_8[0x45]);
    DrawFocusRect(hDC,lprc);
  }
  return;
}



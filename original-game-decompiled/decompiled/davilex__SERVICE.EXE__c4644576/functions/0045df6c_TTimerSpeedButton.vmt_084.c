
/* ==== TTimerSpeedButton.vmt_084 @ 0045df6c ==== 
 * signature: undefined __register TTimerSpeedButton.vmt_084(int * param_1)
 * body: 0045df6c-0045dfe4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTimerSpeedButton_vmt_084(int *param_1)

{
  HDC hDC;
  tagRECT *lprc;
  tagRECT local_18;
  int *local_8;
  
  local_8 = param_1;
  TSpeedButton_vmt_084(param_1);
  if ((*(byte *)(local_8 + 0x53) & 1) != 0) {
    FUN_0041185c(0,0,local_8[0xe],&local_18.left,local_8[0xf]);
    InflateRect(&local_18,-3,-3);
    if (*(char *)((int)local_8 + 0x142) == '\x02') {
      OffsetRect(&local_18,1,1);
    }
    lprc = &local_18;
    hDC = (HDC)FUN_0041d0fc((int *)local_8[0x48]);
    DrawFocusRect(hDC,lprc);
  }
  return;
}



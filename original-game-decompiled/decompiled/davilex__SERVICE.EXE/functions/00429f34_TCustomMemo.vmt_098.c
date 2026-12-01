
/* ==== TCustomMemo.vmt_098 @ 00429f34 ==== 
 * signature: undefined __register TCustomMemo.vmt_098(int param_1, LPARAM * param_2)
 * body: 00429f34-0042a004
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomMemo_vmt_098(int param_1,LPARAM *param_2)

{
  HWND pHVar1;
  
  if (((PTR_DAT_0050aa88[8] == '\0') || (*(int *)PTR_DAT_0050aa78 == 2)) ||
     ((*(byte *)((int)param_2 + 5) & 8) == 0)) {
    pHVar1 = CreateWindowExA(param_2[2],(LPCSTR)(param_2 + 0x13),(LPCSTR)FUN_0042a008,param_2[1],
                             param_2[3],param_2[4],param_2[5],param_2[6],(HWND)param_2[7],(HMENU)0x0
                             ,*(HINSTANCE *)PTR_DAT_0050a7f0,(LPVOID)param_2[8]);
    *(HWND *)(param_1 + 0x140) = pHVar1;
  }
  else {
    pHVar1 = CreateWindowExA(param_2[2],(LPCSTR)(param_2 + 0x13),(LPCSTR)FUN_0042a008,
                             param_2[1] & 0xfffff7ff,param_2[3],param_2[4],param_2[5],param_2[6],
                             (HWND)param_2[7],(HMENU)0x0,*(HINSTANCE *)PTR_DAT_0050a7f0,
                             (LPVOID)param_2[8]);
    *(HWND *)(param_1 + 0x140) = pHVar1;
    if (pHVar1 != (HWND)0x0) {
      SendMessageA(pHVar1,0xcf,1,0);
    }
  }
  SendMessageA(*(HWND *)(param_1 + 0x140),0xc,0,*param_2);
  return;
}



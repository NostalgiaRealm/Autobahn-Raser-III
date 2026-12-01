
/* ==== TCustomMemo.vmt_094 @ 0042b038 ==== 
 * signature: undefined __register TCustomMemo.vmt_094(int param_1, LPARAM * param_2)
 * body: 0042b038-0042b104
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomMemo_vmt_094(int param_1,LPARAM *param_2)

{
  HWND pHVar1;
  
  if (((PTR_DAT_00524718[8] == '\0') || (*(int *)PTR_DAT_00524708 == 2)) ||
     ((*(byte *)((int)param_2 + 5) & 8) == 0)) {
    pHVar1 = CreateWindowExA(param_2[2],(LPCSTR)(param_2 + 0x13),(LPCSTR)FUN_0042b108,param_2[1],
                             param_2[3],param_2[4],param_2[5],param_2[6],(HWND)param_2[7],(HMENU)0x0
                             ,DAT_005254dc,(LPVOID)param_2[8]);
    *(HWND *)(param_1 + 0x14c) = pHVar1;
  }
  else {
    pHVar1 = CreateWindowExA(param_2[2],(LPCSTR)(param_2 + 0x13),(LPCSTR)FUN_0042b108,
                             param_2[1] & 0xfffff7ff,param_2[3],param_2[4],param_2[5],param_2[6],
                             (HWND)param_2[7],(HMENU)0x0,DAT_005254dc,(LPVOID)param_2[8]);
    *(HWND *)(param_1 + 0x14c) = pHVar1;
    if (pHVar1 != (HWND)0x0) {
      SendMessageA(pHVar1,0xcf,1,0);
    }
  }
  SendMessageA(*(HWND *)(param_1 + 0x14c),0xc,0,*param_2);
  return;
}



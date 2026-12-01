
/* ==== FUN_00487040 @ 00487040 ==== 
 * signature: undefined __register FUN_00487040(int param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
 * body: 00487040-00487094
 */

void FUN_00487040(int param_1,LPCSTR param_2,LPSTR param_3,DWORD param_4)

{
  if (0 < (int)param_4) {
    if (param_1 == 0) {
      CharToOemBuffA(param_2,param_3,param_4);
    }
    else {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_005259e8);
      thunk_FUN_00480a2e(param_3);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_005259e8);
    }
  }
  return;
}



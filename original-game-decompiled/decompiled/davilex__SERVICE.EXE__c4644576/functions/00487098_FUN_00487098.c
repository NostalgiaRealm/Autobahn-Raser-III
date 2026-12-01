
/* ==== FUN_00487098 @ 00487098 ==== 
 * signature: undefined __register FUN_00487098(int param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
 * body: 00487098-004870ec
 */

void FUN_00487098(int param_1,LPCSTR param_2,LPSTR param_3,DWORD param_4)

{
  if (0 < (int)param_4) {
    if (param_1 == 0) {
      OemToCharBuffA(param_2,param_3,param_4);
    }
    else {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_005259d0);
      thunk_FUN_00480a34(param_3);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_005259d0);
    }
  }
  return;
}



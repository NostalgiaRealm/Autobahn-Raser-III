
/* ==== FUN_0047eba4 @ 0047eba4 ==== 
 * signature: undefined __register FUN_0047eba4(int param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
 * body: 0047eba4-0047ebd2
 */

void FUN_0047eba4(int param_1,LPCSTR param_2,LPSTR param_3,DWORD param_4)

{
  if (0 < (int)param_4) {
    if (param_1 == 0) {
      OemToCharBuffA(param_2,param_3,param_4);
    }
    else {
      thunk_FUN_00476118(param_1);
    }
  }
  return;
}




/* ==== FUN_0047eb74 @ 0047eb74 ==== 
 * signature: undefined __register FUN_0047eb74(int param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
 * body: 0047eb74-0047eba2
 */

void FUN_0047eb74(int param_1,LPCSTR param_2,LPSTR param_3,DWORD param_4)

{
  if (0 < (int)param_4) {
    if (param_1 == 0) {
      CharToOemBuffA(param_2,param_3,param_4);
    }
    else {
      thunk_FUN_00476112(param_1);
    }
  }
  return;
}



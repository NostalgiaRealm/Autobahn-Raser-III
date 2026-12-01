
/* ==== FUN_00439eb8 @ 00439eb8 ==== 
 * signature: bool __register FUN_00439eb8(int * param_1, HWND param_2, int param_3, int param_4)
 * body: 00439eb8-00439f17
 */

bool FUN_00439eb8(int *param_1,HWND param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  
  bVar2 = false;
  bVar1 = FUN_0043e08c((int)param_1);
  if (bVar1) {
    if (*(char *)((int)param_1 + 0x62) == '\0') {
      FUN_00439e2c(param_1,param_1[0x1c],param_1[0x1a],param_1[0x1b]);
    }
    FUN_00439d60((int)param_1);
    bVar2 = FUN_00439f18((int)param_1,param_2,param_3,param_4);
    if (bVar2) {
      ShowCursor(0);
    }
  }
  return bVar2;
}



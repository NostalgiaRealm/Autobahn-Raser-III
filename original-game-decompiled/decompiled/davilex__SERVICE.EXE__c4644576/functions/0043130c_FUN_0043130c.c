
/* ==== FUN_0043130c @ 0043130c ==== 
 * signature: undefined __register FUN_0043130c(int * param_1)
 * body: 0043130c-0043133d
 */

void FUN_0043130c(int *param_1)

{
  if (param_1[0x17] != 0) {
    FUN_0041d17c(param_1,0);
    FUN_00412994(DAT_0052578c,(int)param_1);
    ReleaseDC((HWND)param_1[0x18],(HDC)param_1[0x17]);
    param_1[0x17] = 0;
  }
  return;
}



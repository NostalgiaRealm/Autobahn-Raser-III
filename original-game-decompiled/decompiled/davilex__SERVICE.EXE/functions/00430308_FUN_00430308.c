
/* ==== FUN_00430308 @ 00430308 ==== 
 * signature: undefined __register FUN_00430308(int * param_1)
 * body: 00430308-00430339
 */

void FUN_00430308(int *param_1)

{
  if (param_1[0x16] != 0) {
    FUN_0041cb04(param_1,0);
    FUN_00412398(DAT_0050b76c,(int)param_1);
    ReleaseDC((HWND)param_1[0x17],(HDC)param_1[0x16]);
    param_1[0x16] = 0;
  }
  return;
}



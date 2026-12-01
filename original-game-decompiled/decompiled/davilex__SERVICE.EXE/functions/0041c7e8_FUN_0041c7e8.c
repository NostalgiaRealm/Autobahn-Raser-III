
/* ==== FUN_0041c7e8 @ 0041c7e8 ==== 
 * signature: undefined4 __register FUN_0041c7e8(int * param_1)
 * body: 0041c7e8-0041c813
 */

undefined4 FUN_0041c7e8(int *param_1)

{
  HDC hdc;
  undefined4 uVar1;
  tagPOINT *lppoint;
  tagPOINT local_10;
  
  lppoint = &local_10;
  uVar1 = 0;
  if ((*(byte *)(param_1 + 0x14) & 0x80) != 0) {
    hdc = (HDC)FUN_0041ca84(param_1);
    GetWindowOrgEx(hdc,lppoint);
    if (local_10.x != 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}



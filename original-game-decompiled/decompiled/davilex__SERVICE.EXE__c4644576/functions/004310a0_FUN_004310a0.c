
/* ==== FUN_004310a0 @ 004310a0 ==== 
 * signature: undefined __register FUN_004310a0(HDC param_1, int param_2, int param_3)
 * body: 004310a0-004310ce
 */

void FUN_004310a0(HDC param_1,int param_2,int param_3)

{
  tagPOINT local_14;
  
  GetWindowOrgEx(param_1,&local_14);
  SetWindowOrgEx(param_1,local_14.x - param_2,local_14.y - param_3,(LPPOINT)0x0);
  return;
}



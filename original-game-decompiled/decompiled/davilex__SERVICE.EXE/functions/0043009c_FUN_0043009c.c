
/* ==== FUN_0043009c @ 0043009c ==== 
 * signature: undefined __register FUN_0043009c(HDC param_1, int param_2, int param_3)
 * body: 0043009c-004300ca
 */

void FUN_0043009c(HDC param_1,int param_2,int param_3)

{
  tagPOINT local_14;
  
  GetWindowOrgEx(param_1,&local_14);
  SetWindowOrgEx(param_1,local_14.x - param_2,local_14.y - param_3,(LPPOINT)0x0);
  return;
}



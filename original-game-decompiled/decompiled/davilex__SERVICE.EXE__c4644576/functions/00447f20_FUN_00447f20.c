
/* ==== FUN_00447f20 @ 00447f20 ==== 
 * signature: bool __register FUN_00447f20(HWND param_1, uint param_2)
 * body: 00447f20-00447f3f
 */

bool FUN_00447f20(HWND param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DAT_005209a8;
  SendMessageA(param_1,param_2 & 0xffff,0,0);
  return iVar1 == DAT_005209a8;
}



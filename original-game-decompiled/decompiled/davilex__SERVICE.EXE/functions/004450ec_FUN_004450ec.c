
/* ==== FUN_004450ec @ 004450ec ==== 
 * signature: bool __register FUN_004450ec(HWND param_1, uint param_2)
 * body: 004450ec-0044510b
 */

bool FUN_004450ec(HWND param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DAT_00507988;
  SendMessageA(param_1,param_2 & 0xffff,0,0);
  return iVar1 == DAT_00507988;
}



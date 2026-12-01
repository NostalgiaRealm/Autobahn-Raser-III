
/* ==== FUN_00535d60 @ 00535d60 ==== 
 * signature: bool __stdcall FUN_00535d60(int param_1, int param_2)
 * body: 00535d60-00535d99
 */

bool FUN_00535d60(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x90) != '\0') && (*(char *)(param_2 + 0x90) != '\0')) {
    iVar1 = _strncmp((char *)(param_1 + 0x90),(char *)(param_2 + 0x90),8);
    return iVar1 != 0;
  }
  return true;
}



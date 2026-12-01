
/* ==== FUN_00424aa0 @ 00424aa0 ==== 
 * signature: undefined __register FUN_00424aa0(int param_1)
 * body: 00424aa0-00424ace
 */

void FUN_00424aa0(int param_1)

{
  int iVar1;
  
  FUN_00424974(param_1,'\x01');
  EndPage(*(HDC *)(param_1 + 0x20));
  StartPage(*(HDC *)(param_1 + 0x20));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  iVar1 = FUN_00424dc0(param_1);
  FUN_0041cdcc(iVar1);
  return;
}



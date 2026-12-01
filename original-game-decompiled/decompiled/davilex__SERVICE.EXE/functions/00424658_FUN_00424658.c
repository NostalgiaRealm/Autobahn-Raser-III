
/* ==== FUN_00424658 @ 00424658 ==== 
 * signature: undefined __register FUN_00424658(int param_1)
 * body: 00424658-00424686
 */

void FUN_00424658(int param_1)

{
  int iVar1;
  
  FUN_00424520(param_1,'\x01');
  EndPage(*(HDC *)(param_1 + 0x20));
  StartPage(*(HDC *)(param_1 + 0x20));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  iVar1 = FUN_00424978(param_1);
  FUN_0041c754(iVar1);
  return;
}



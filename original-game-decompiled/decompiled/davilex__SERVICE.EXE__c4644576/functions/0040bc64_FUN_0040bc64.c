
/* ==== FUN_0040bc64 @ 0040bc64 ==== 
 * signature: undefined __register FUN_0040bc64(int param_1, int * param_2)
 * body: 0040bc64-0040bc87
 */

void FUN_0040bc64(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  while( true ) {
    iVar1 = FUN_00404174(param_1);
    if ((iVar1 < iVar2) || (*(char *)(param_1 + -1 + iVar2) != ' ')) break;
    iVar2 = iVar2 + 1;
  }
  *param_2 = iVar2;
  return;
}



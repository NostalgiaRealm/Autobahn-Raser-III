
/* ==== FUN_0049333c @ 0049333c ==== 
 * signature: undefined FUN_0049333c(void)
 * body: 0049333c-00493353
 */

void FUN_0049333c(uint param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (SCARRY4(iVar2,1)) {
    thunk_FUN_00402868(param_1);
  }
  return;
}



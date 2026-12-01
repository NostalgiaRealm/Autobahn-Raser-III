
/* ==== FUN_0043d35c @ 0043d35c ==== 
 * signature: undefined __register FUN_0043d35c(int param_1, int param_2)
 * body: 0043d35c-0043d383
 */

void FUN_0043d35c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if (param_2 != iVar1) {
    if (iVar1 != 0) {
      FUN_0043d638(iVar1,param_1);
    }
    if (param_2 != 0) {
      FUN_0043d618(param_2,param_1);
    }
  }
  return;
}



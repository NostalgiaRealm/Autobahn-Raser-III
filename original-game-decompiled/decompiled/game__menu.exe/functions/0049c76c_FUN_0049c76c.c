
/* ==== FUN_0049c76c @ 0049c76c ==== 
 * signature: undefined FUN_0049c76c(void)
 * body: 0049c76c-0049c7ad
 */

void FUN_0049c76c(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0049c758(param_1);
  cVar1 = FUN_0049cb20(param_1,uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_0049c868(param_1);
    cVar1 = FUN_0049cdac(param_1,uVar2);
    if (cVar1 != '\0') {
      uVar2 = 1;
      goto LAB_0049c7a0;
    }
  }
  uVar2 = 0;
LAB_0049c7a0:
  (**(code **)(**(int **)(param_1 + 0x2f0) + 0x5c))(*(int **)(param_1 + 0x2f0),uVar2);
  return;
}




/* ==== FUN_0048be30 @ 0048be30 ==== 
 * signature: undefined FUN_0048be30(void)
 * body: 0048be30-0048be6d
 */

bool FUN_0048be30(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 uStack_d;
  
  iVar1 = FUN_0048c568(param_1);
  iVar1 = FUN_0048a000(iVar1);
  if (iVar1 < 1) {
    *param_2 = 0xffffffff;
  }
  else {
    *param_2 = 0;
  }
  uStack_d = iVar1 >= 1;
  return uStack_d;
}



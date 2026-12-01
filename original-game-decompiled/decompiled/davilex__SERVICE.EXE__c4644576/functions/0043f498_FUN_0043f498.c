
/* ==== FUN_0043f498 @ 0043f498 ==== 
 * signature: undefined FUN_0043f498(void)
 * body: 0043f498-0043f51e
 */

void FUN_0043f498(int *param_1,int *param_2)

{
  char cVar1;
  int iStack_1c;
  int iStack_18;
  char cStack_14;
  undefined4 uStack_10;
  
  FUN_0043e2c4(param_1);
  uStack_10 = FUN_004148dc(param_2);
  (**(code **)(*param_2 + 4))(param_2,&iStack_1c,4);
  (**(code **)(*param_2 + 4))(param_2,&iStack_18,4);
  cVar1 = (char)iStack_1c;
  cStack_14 = (char)((uint)iStack_1c >> 8);
  FUN_004148ec(param_2,uStack_10);
  if (((iStack_1c == iStack_18) || (cVar1 != 'I')) || (cStack_14 != 'L')) {
    FUN_0043f184(param_1,param_2);
  }
  else {
    FUN_0043f414(param_1,(int)param_2);
  }
  return;
}



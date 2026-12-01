
/* ==== FUN_0043e1a8 @ 0043e1a8 ==== 
 * signature: undefined FUN_0043e1a8(void)
 * body: 0043e1a8-0043e22e
 */

void FUN_0043e1a8(int *param_1,int *param_2)

{
  char cVar1;
  int iStack_1c;
  int iStack_18;
  char cStack_14;
  undefined4 uStack_10;
  
  FUN_0043cf64(param_1);
  uStack_10 = FUN_00414514(param_2);
  (**(code **)(*param_2 + 4))(param_2,&iStack_1c,4);
  (**(code **)(*param_2 + 4))(param_2,&iStack_18,4);
  cVar1 = (char)iStack_1c;
  cStack_14 = (char)((uint)iStack_1c >> 8);
  FUN_00414524(param_2,uStack_10);
  if (((iStack_1c == iStack_18) || (cVar1 != 'I')) || (cStack_14 != 'L')) {
    FUN_0043de54(param_1,param_2);
  }
  else {
    FUN_0043e0e4(param_1,(int)param_2);
  }
  return;
}



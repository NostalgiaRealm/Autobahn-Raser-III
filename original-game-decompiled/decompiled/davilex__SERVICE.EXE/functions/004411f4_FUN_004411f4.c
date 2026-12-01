
/* ==== FUN_004411f4 @ 004411f4 ==== 
 * signature: undefined FUN_004411f4(void)
 * body: 004411f4-00441216
 */

void FUN_004411f4(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = TMenuItem_get_Action((int)param_1);
  if (param_2 == iVar1) {
    FUN_004033fc(param_1,param_2,0);
  }
  return;
}



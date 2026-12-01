
/* ==== FUN_004a3f18 @ 004a3f18 ==== 
 * signature: undefined __register FUN_004a3f18(int * param_1, int * param_2, undefined4 param_3, char param_4, undefined4 param_5)
 * body: 004a3f18-004a3f9f
 */

void FUN_004a3f18(int *param_1,int *param_2,undefined4 param_3,char param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004a4384(param_1,param_3,param_5);
  if (iVar1 != 0) {
    iVar2 = FUN_004a4228(param_1);
    if ((iVar2 != iVar1) || (iVar1 == param_1[0x93])) {
      param_1[0x93] = 0;
      (**(code **)(*param_2 + 0x14))();
      (**(code **)(*param_1 + 0x84))();
      if (iVar2 != 0) {
        FUN_004a12a8(iVar2,1,'\0');
      }
      FUN_004a12a8(iVar1,1,param_4);
      (**(code **)(*param_1 + 0x84))();
      (**(code **)(*param_2 + 0x1c))();
    }
  }
  return;
}



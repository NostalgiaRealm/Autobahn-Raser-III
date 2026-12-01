
/* ==== FUN_0043af50 @ 0043af50 ==== 
 * signature: undefined FUN_0043af50(void)
 * body: 0043af50-0043afb8
 */

void FUN_0043af50(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  int aiStack_14 [2];
  
  if ((char)param_3 == '\0') {
    (**(code **)(*param_1 + 0x18))(param_1,param_2);
  }
  else {
    iVar1 = FUN_00439574((int)param_1,param_2,param_3);
    if (iVar1 == 0) {
      FUN_00411210(*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),aiStack_14);
      iVar1 = FUN_00439d1c((int)param_1,aiStack_14,&uStack_18);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(iVar1 + 4);
      }
      uVar2 = FUN_0043aed4(param_2,uVar3);
      (**(code **)(*param_1 + 8))(param_1,param_2,uVar2,uVar3);
    }
  }
  return;
}



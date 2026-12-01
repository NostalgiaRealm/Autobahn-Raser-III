
/* ==== FUN_005747f0 @ 005747f0 ==== 
 * signature: undefined __cdecl FUN_005747f0(int * param_1, int param_2, int param_3)
 * body: 005747f0-00574898
 */

void __cdecl FUN_005747f0(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  
  if (param_2 == 0) {
    if (param_3 != 0) {
      puVar2 = (uint *)(param_3 + 4);
      uVar1 = *(uint *)(param_3 + 4);
      while (uVar1 != 0) {
        puVar2 = puVar2 + 1;
        FUN_0055c410(uVar1);
        FUN_005a8032(param_1,(byte *)&PTR_DAT_00616214);
        uVar1 = *puVar2;
      }
    }
  }
  else {
    FUN_005a8032(param_1,&DAT_00603a1c);
    if (param_3 != 0) {
      puVar2 = (uint *)(param_3 + 4);
      uVar1 = *(uint *)(param_3 + 4);
      if (uVar1 != 0) {
        do {
          puVar2 = puVar2 + 1;
          FUN_0055c410(uVar1);
          FUN_005a8032(param_1,&DAT_0061ca44);
          uVar1 = *puVar2;
        } while (uVar1 != 0);
        FUN_005a8032(param_1,&DAT_00603a34);
        return;
      }
    }
  }
  FUN_005a8032(param_1,&DAT_00603a34);
  return;
}



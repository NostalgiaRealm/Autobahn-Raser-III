
/* ==== FUN_00546a50 @ 00546a50 ==== 
 * signature: undefined __fastcall FUN_00546a50(int * param_1)
 * body: 00546a50-00546ab9
 */

void __fastcall FUN_00546a50(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  if (((*param_1 != 0) && (param_1[8] == 0)) && (local_4 = 0, *(short *)((int)param_1 + 6) != 0)) {
    do {
      iVar4 = 0;
      puVar1 = *(undefined4 **)(param_1[2] + local_4 * 4);
      if (*(short *)((int)param_1 + 0xe) != 0) {
        do {
          puVar2 = *(undefined4 **)(param_1[4] + iVar4 * 4);
          iVar3 = FUN_005468e0(puVar2);
          if (iVar3 != 0) {
            (**(code **)*puVar1)(puVar2);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)((int)param_1 + 0xe));
      }
      local_4 = local_4 + 1;
    } while (local_4 < (int)(uint)*(ushort *)((int)param_1 + 6));
  }
  return;
}



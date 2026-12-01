
/* ==== TBDEDataSet.vmt_180 @ 0048cc3c ==== 
 * signature: undefined __register TBDEDataSet.vmt_180(int * param_1, int param_2)
 * body: 0048cc3c-0048cd3b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_180(int *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (param_2 != param_1[0x1c]) {
    if (param_2 < 1) {
      TDataSet_vmt_180(param_1,param_2);
      FUN_0048cc10();
    }
    else if (*(char *)((int)param_1 + 0x91) == '\0') {
      cVar1 = FUN_0048cba8();
      if (cVar1 != '\0') {
        FUN_0048cc10();
        FUN_00473a6c(param_1);
        thunk_FUN_00480a22(param_1[0x5a]);
        if (param_2 == 0x7fffffff) {
          uVar3 = 0x10000;
        }
        else {
          uVar3 = (uint)*(ushort *)(param_1 + 0x7a) * param_2;
        }
        puVar2 = FUN_004091a8(uVar3);
        param_1[0x82] = (int)puVar2;
        param_1[0x7d] = (int)uVar3 / (int)(uint)*(ushort *)(param_1 + 0x7a);
        param_1[0x7e] = (int)uVar3 / (int)(uint)*(ushort *)(param_1 + 0x7a);
        param_1[0x7f] = param_1[0x7d];
        param_1[0x80] = 0;
        TDataSet_vmt_180(param_1,param_2);
        (**(code **)(*param_1 + 0x174))();
      }
    }
  }
  return;
}



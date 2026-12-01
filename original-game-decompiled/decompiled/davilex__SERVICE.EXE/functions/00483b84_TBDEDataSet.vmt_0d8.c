
/* ==== TBDEDataSet.vmt_0d8 @ 00483b84 ==== 
 * signature: undefined __register TBDEDataSet.vmt_0d8(int param_1, int * param_2, int * param_3)
 * body: 00483b84-00483bfa
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_0d8(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 *puStack_424;
  undefined4 uStack_420;
  undefined1 *puStack_41c;
  undefined1 auStack_418 [2];
  undefined2 uStack_416;
  undefined1 *puStack_414;
  undefined1 auStack_410 [1028];
  
  puStack_41c = (undefined1 *)0x483b9a;
  iVar1 = (**(code **)(*param_2 + 0x6c))();
  if (iVar1 < 1) {
    puStack_41c = (undefined1 *)0x483bf1;
    TDataSet_vmt_0d8(param_1,(int)param_2,param_3);
  }
  else {
    puStack_41c = (undefined1 *)0x483ba5;
    uStack_416 = (**(code **)(*param_2 + 0x6c))();
    puStack_414 = auStack_410;
    uStack_420 = 0x401;
    puStack_424 = &uStack_416;
    puStack_41c = auStack_418;
    uVar2 = thunk_FUN_0047610c(*(undefined4 *)(param_1 + 0x14c));
    FUN_0047edf8(uVar2);
    FUN_0047eb40(*(int *)(param_1 + 0x164),(char *)&puStack_424,param_3);
  }
  return;
}



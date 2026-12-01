
/* ==== TBDEDataSet.vmt_130 @ 0048c810 ==== 
 * signature: undefined __register TBDEDataSet.vmt_130(int param_1, int * param_2, int * param_3)
 * body: 0048c810-0048c886
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_130(int param_1,int *param_2,int *param_3)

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
  
  puStack_41c = (undefined1 *)0x48c826;
  iVar1 = (**(code **)(*param_2 + 0x74))();
  if (iVar1 < 1) {
    puStack_41c = (undefined1 *)0x48c87d;
    TDataSet_vmt_130(param_1,(int)param_2,param_3);
  }
  else {
    puStack_41c = (undefined1 *)0x48c831;
    uStack_416 = (**(code **)(*param_2 + 0x74))();
    puStack_414 = auStack_410;
    uStack_420 = 0x401;
    puStack_424 = &uStack_416;
    puStack_41c = auStack_418;
    uVar2 = thunk_FUN_00480a28(*(undefined4 *)(param_1 + 0x168));
    FUN_00487318(uVar2);
    FUN_0048700c(*(int *)(param_1 + 0x180),(char *)&puStack_424,param_3);
  }
  return;
}




/* ==== TBDEDataSet.vmt_1b8 @ 0048baa8 ==== 
 * signature: undefined TBDEDataSet.vmt_1b8(void)
 * body: 0048baa8-0048bbb2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TBDEDataSet_vmt_1b8(int *param_1,int param_2,char param_3,char param_4)

{
  uint uVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  
  if (param_3 == '\0') {
    uVar1 = thunk_FUN_004816b6(param_1[0x5a]);
  }
  else if (param_3 == '\x01') {
    uVar1 = thunk_FUN_004816c2(param_1[0x5a]);
  }
  else if (param_3 == '\x02') {
    uVar1 = thunk_FUN_004816bc(param_1[0x5a]);
  }
  else {
    uVar1 = 0;
  }
  sVar3 = (short)uVar1;
  if (sVar3 == 0) {
    piVar2 = (int *)((uint)*(ushort *)(param_1 + 0x7b) + param_2);
    *(char *)(piVar2 + 1) = (char)param_1[0x5e];
    *(undefined1 *)((int)piVar2 + 5) = 0;
    if ((char)param_1[0x77] == '\0') {
      *piVar2 = param_1[0x5d];
    }
    else if ((char)param_1[0x77] == '\x01') {
      *piVar2 = param_1[0x5c];
    }
    else {
      *piVar2 = -1;
    }
    FUN_0048ba18((int)param_1,param_2);
    (**(code **)(*param_1 + 0x120))(param_1,param_2);
    uVar1 = thunk_FUN_00481427(param_1[0x5a]);
    FUN_00487318(uVar1);
    uVar4 = 0;
  }
  else if (sVar3 == 0x2201) {
    uVar4 = 1;
  }
  else if (sVar3 == 0x2202) {
    uVar4 = 2;
  }
  else {
    uVar4 = 3;
    if (param_4 != '\0') {
      FUN_00487318(uVar1);
    }
  }
  return uVar4;
}



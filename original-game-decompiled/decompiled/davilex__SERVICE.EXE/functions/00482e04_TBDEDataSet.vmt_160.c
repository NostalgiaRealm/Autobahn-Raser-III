
/* ==== TBDEDataSet.vmt_160 @ 00482e04 ==== 
 * signature: undefined TBDEDataSet.vmt_160(void)
 * body: 00482e04-00482f0e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TBDEDataSet_vmt_160(int *param_1,int param_2,char param_3,char param_4)

{
  uint uVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  
  if (param_3 == '\0') {
    uVar1 = thunk_FUN_00476d9a(param_1[0x53]);
  }
  else if (param_3 == '\x01') {
    uVar1 = thunk_FUN_00476da6(param_1[0x53]);
  }
  else if (param_3 == '\x02') {
    uVar1 = thunk_FUN_00476da0(param_1[0x53]);
  }
  else {
    uVar1 = 0;
  }
  sVar3 = (short)uVar1;
  if (sVar3 == 0) {
    piVar2 = (int *)((uint)*(ushort *)(param_1 + 0x74) + param_2);
    *(char *)(piVar2 + 1) = (char)param_1[0x57];
    *(undefined1 *)((int)piVar2 + 5) = 0;
    if ((char)param_1[0x70] == '\0') {
      *piVar2 = param_1[0x56];
    }
    else if ((char)param_1[0x70] == '\x01') {
      *piVar2 = param_1[0x55];
    }
    else {
      *piVar2 = -1;
    }
    FUN_00482d74((int)param_1,param_2);
    (**(code **)(*param_1 + 200))(param_1,param_2);
    uVar1 = thunk_FUN_00476b0b(param_1[0x53]);
    FUN_0047edf8(uVar1);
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
      FUN_0047edf8(uVar1);
    }
  }
  return uVar4;
}



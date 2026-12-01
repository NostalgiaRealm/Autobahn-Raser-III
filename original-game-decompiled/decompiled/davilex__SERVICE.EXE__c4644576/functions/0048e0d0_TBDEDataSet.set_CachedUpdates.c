
/* ==== TBDEDataSet.set_CachedUpdates @ 0048e0d0 ==== 
 * signature: undefined TBDEDataSet.set_CachedUpdates(void)
 * body: 0048e0d0-0048e1d5
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TBDEDataSet_set_CachedUpdates(int *param_1,char param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint extraout_EDX;
  
  if ((*(char *)((int)param_1 + 0x8d) == '\0') || ((*(byte *)(param_1 + 8) & 0x10) != 0)) {
    *(char *)((int)param_1 + 0x1b2) = param_2;
  }
  else if (param_2 != *(char *)((int)param_1 + 0x1b2)) {
    FUN_00474458(param_1);
    FUN_00473a6c(param_1);
    if (*(char *)((int)param_1 + 0x1f2) != '\0') {
      thunk_FUN_00480675(param_1 + 0x5a);
    }
    if (*(char *)((int)param_1 + 0x1b2) == '\0') {
      uVar1 = thunk_FUN_00480852(param_1 + 0x5a);
      FUN_00487318(uVar1);
    }
    else {
      uVar1 = thunk_FUN_0048084c(param_1 + 0x5a);
      FUN_00487318(uVar1);
    }
    if (*(char *)((int)param_1 + 0x1f2) != '\0') {
      uVar1 = thunk_FUN_00480687(param_1 + 0x5a);
      FUN_00487318(uVar1);
    }
    *(char *)((int)param_1 + 0x1b2) = param_2;
    FUN_0048e030();
    FUN_0048df04((int)param_1,param_2);
    uVar2 = FUN_0048dfe0((int)param_1);
    FUN_0048e1dc((int)param_1,(char)uVar2);
    (**(code **)(*param_1 + 0x244))(param_1,extraout_EDX & 0xffffff00);
  }
  return;
}



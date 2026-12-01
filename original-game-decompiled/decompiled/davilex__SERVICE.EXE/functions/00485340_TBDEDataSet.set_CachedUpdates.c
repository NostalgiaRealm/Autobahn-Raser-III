
/* ==== TBDEDataSet.set_CachedUpdates @ 00485340 ==== 
 * signature: undefined TBDEDataSet.set_CachedUpdates(void)
 * body: 00485340-00485445
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TBDEDataSet_set_CachedUpdates(int *param_1,char param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar3;
  uint extraout_EDX_02;
  
  if ((*(char *)((int)param_1 + 0x8d) == '\0') || ((*(byte *)(param_1 + 8) & 0x10) != 0)) {
    *(char *)((int)param_1 + 0x196) = param_2;
  }
  else if (param_2 != *(char *)((int)param_1 + 0x196)) {
    FUN_0046c644(param_1);
    FUN_0046bc8c(param_1);
    if (*(char *)((int)param_1 + 0x1d6) != '\0') {
      thunk_FUN_00475d59(param_1 + 0x53,extraout_EDX,extraout_ECX);
    }
    if (*(char *)((int)param_1 + 0x196) == '\0') {
      uVar1 = thunk_FUN_00475f36(param_1 + 0x53);
      FUN_0047edf8(uVar1);
      uVar2 = extraout_ECX_01;
      uVar3 = extraout_EDX_01;
    }
    else {
      uVar1 = thunk_FUN_00475f30(param_1 + 0x53);
      FUN_0047edf8(uVar1);
      uVar2 = extraout_ECX_00;
      uVar3 = extraout_EDX_00;
    }
    if (*(char *)((int)param_1 + 0x1d6) != '\0') {
      uVar1 = thunk_FUN_00475d6b(param_1 + 0x53,uVar3,uVar2);
      FUN_0047edf8(uVar1);
    }
    *(char *)((int)param_1 + 0x196) = param_2;
    FUN_004852a0();
    FUN_00485174((int)param_1,param_2);
    uVar2 = FUN_00485250((int)param_1);
    FUN_0048544c((int)param_1,(char)uVar2);
    (**(code **)(*param_1 + 0x1e8))(param_1,extraout_EDX_02 & 0xffffff00);
  }
  return;
}



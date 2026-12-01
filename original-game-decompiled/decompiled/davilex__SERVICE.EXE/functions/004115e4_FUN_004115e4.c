
/* ==== FUN_004115e4 @ 004115e4 ==== 
 * signature: undefined FUN_004115e4(void)
 * body: 004115e4-0041169b
 */

void FUN_004115e4(PVOID param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  LPCVOID pvVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  _MEMORY_BASIC_INFORMATION *p_Var5;
  SIZE_T SVar6;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  _MEMORY_BASIC_INFORMATION _Stack_20;
  
  puStack_30 = (undefined1 *)0x4115f9;
  piVar2 = (int *)FUN_00412384(DAT_0050b620);
  puStack_34 = &UNK_0041169c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  iVar4 = piVar2[2] + -1;
  puStack_30 = &stack0xfffffffc;
  puVar1 = &stack0xfffffffc;
  if (-1 < iVar4) {
    do {
      SVar6 = 0x1c;
      p_Var5 = &_Stack_20;
      pvVar3 = (LPCVOID)FUN_00411edc(piVar2,iVar4);
      VirtualQuery(pvVar3,p_Var5,SVar6);
      if ((param_1 == (PVOID)0x0) || (param_1 == _Stack_20.AllocationBase)) {
        FUN_00411d60(piVar2,iVar4);
      }
      iVar4 = iVar4 + -1;
      puVar1 = puStack_30;
    } while (iVar4 != -1);
  }
  puStack_30 = puVar1;
  iVar4 = (**(code **)(*DAT_0050b624 + 0x14))();
  iVar4 = iVar4 + -1;
  if (-1 < iVar4) {
    do {
      SVar6 = 0x1c;
      p_Var5 = &_Stack_20;
      pvVar3 = (LPCVOID)(**(code **)(*DAT_0050b624 + 0x18))(DAT_0050b624,iVar4);
      VirtualQuery(pvVar3,p_Var5,SVar6);
      if ((param_1 == (PVOID)0x0) || (param_1 == _Stack_20.AllocationBase)) {
        (**(code **)(*DAT_0050b624 + 0x44))(DAT_0050b624,iVar4);
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
  }
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &UNK_004116a3;
  puStack_34 = (undefined *)0x41169b;
  FUN_004123e8(DAT_0050b620);
  return;
}



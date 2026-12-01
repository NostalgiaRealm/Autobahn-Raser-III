
/* ==== FUN_00411bbc @ 00411bbc ==== 
 * signature: undefined __register FUN_00411bbc(PVOID param_1)
 * body: 00411bbc-00411c73
 */

void FUN_00411bbc(PVOID param_1)

{
  code *pcVar1;
  int *piVar2;
  LPCVOID pvVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  _MEMORY_BASIC_INFORMATION *p_Var5;
  SIZE_T SVar6;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  _MEMORY_BASIC_INFORMATION local_20;
  
  pcStack_30 = (code *)0x411bd1;
  piVar2 = (int *)FUN_00412980(DAT_00525624);
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  iVar4 = piVar2[2] + -1;
  pcStack_30 = (code *)&stack0xfffffffc;
  pcVar1 = (code *)&stack0xfffffffc;
  if (-1 < iVar4) {
    do {
      SVar6 = 0x1c;
      p_Var5 = &local_20;
      pvVar3 = (LPCVOID)FUN_004125c0(piVar2,iVar4);
      VirtualQuery(pvVar3,p_Var5,SVar6);
      if ((param_1 == (PVOID)0x0) || (param_1 == local_20.AllocationBase)) {
        FUN_00412460(piVar2,iVar4);
      }
      iVar4 = iVar4 + -1;
      pcVar1 = pcStack_30;
    } while (iVar4 != -1);
  }
  pcStack_30 = pcVar1;
  iVar4 = (**(code **)(*DAT_00525628 + 0x14))();
  iVar4 = iVar4 + -1;
  if (-1 < iVar4) {
    do {
      SVar6 = 0x1c;
      p_Var5 = &local_20;
      pvVar3 = (LPCVOID)(**(code **)(*DAT_00525628 + 0x18))(DAT_00525628,iVar4);
      VirtualQuery(pvVar3,p_Var5,SVar6);
      if ((param_1 == (PVOID)0x0) || (param_1 == local_20.AllocationBase)) {
        (**(code **)(*DAT_00525628 + 0x44))(DAT_00525628,iVar4);
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_00411c7b;
  pcStack_34 = (code *)0x411c73;
  FUN_004129e4(DAT_00525624);
  return;
}



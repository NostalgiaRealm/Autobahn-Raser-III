
/* ==== FUN_00464d20 @ 00464d20 ==== 
 * signature: undefined __register FUN_00464d20(int * param_1)
 * body: 00464d20-00464ddc
 */

void FUN_00464d20(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  _union_2683 *p_Var3;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  _union_2683 local_24;
  _union_2683 local_14;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_14._12_4_ = 0;
  local_14._8_4_ = 0;
  local_14.decVal.Hi32 = 0;
  local_14._0_4_ = 0;
  local_24._12_4_ = 0;
  local_24._8_4_ = 0;
  local_24.decVal.Hi32 = 0;
  local_24._0_4_ = 0;
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  if ((char)param_1[0x18] == '\0') {
    if (param_1[0x14] != 0) {
      bVar1 = TBDEDataSet_get_Active(param_1[0x14]);
      if (bVar1) {
        iVar2 = param_1[0x17];
        p_Var3 = &local_14;
        FUN_0046af04(param_1[9],(char *)param_1[0x15],(VARIANTARG *)&local_24.n2);
        (**(code **)(*(int *)param_1[0x14] + 0x1e0))
                  ((int *)param_1[0x14],param_1[0x16],&local_24,p_Var3,iVar2);
        (**(code **)(*param_1 + 0x9c))(param_1,&local_14);
      }
    }
  }
  else {
    pcStack_30 = (code *)&stack0xfffffffc;
    FUN_0046af04(param_1[9],(char *)param_1[0x15],(VARIANTARG *)&local_24.n2);
    p_Var3 = &local_24;
    iVar2 = FUN_00465588((int)param_1,extraout_EDX,extraout_ECX);
    FUN_00464104(iVar2,(VARIANTARG *)&p_Var3->n2,(VARIANT *)&local_14.n2);
    (**(code **)(*param_1 + 0x9c))(param_1,&local_14);
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_00464de4;
  pcStack_34 = (code *)0x464ddc;
  FUN_004047c8((VARIANTARG *)&local_24.n2,&DAT_00401144,2);
  return;
}



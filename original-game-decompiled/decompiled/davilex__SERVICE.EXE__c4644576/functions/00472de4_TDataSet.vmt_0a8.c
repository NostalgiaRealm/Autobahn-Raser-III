
/* ==== TDataSet.vmt_0a8 @ 00472de4 ==== 
 * signature: undefined TDataSet.vmt_0a8(void)
 * body: 00472de4-00472f57
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_0a8(undefined4 param_1,int *param_2,double *param_3,char param_4,
                     VARIANTARG *param_5)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int iStack_1c;
  int iStack_18;
  undefined8 uStack_14;
  ushort uStack_a;
  int *piStack_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  iStack_18 = 0;
  iStack_1c = 0;
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  cVar1 = (char)param_2[0xd];
  piStack_8 = param_2;
  if (cVar1 == '\b') {
    if (param_4 == '\0') {
      uVar3 = FUN_00468394((byte *)param_3,(longlong *)param_5);
      if ((char)uVar3 == '\0') {
        FUN_0046a760((int)piStack_8,&iStack_18);
        uStack_14._0_4_ = iStack_18;
        uStack_14._4_4_ = CONCAT31(uStack_14._5_3_,0xb);
        puVar6 = &uStack_14;
        uVar5 = 0;
        FUN_004065fc((undefined4 *)PTR_PTR_00524280,&iStack_1c);
        uVar5 = FUN_0040ce28((int)&DAT_00408b50,'\x01',iStack_1c,uVar5,puVar6);
        FUN_00403954(uVar5);
      }
    }
    else {
      uVar5 = *(undefined4 *)((int)param_3 + 4);
      uVar4 = *(undefined4 *)param_3;
      pcStack_28 = (code *)&stack0xfffffffc;
      uVar3 = (**(code **)(*param_2 + 0x80))();
      FUN_00468308((byte *)param_5,0x20,uVar3,CONCAT44(uVar5,uVar4));
    }
  }
  else {
    bVar2 = cVar1 - 9;
    if (bVar2 < 3) {
      if (param_4 == '\0') {
        pcStack_28 = (code *)&stack0xfffffffc;
        FUN_00472bc8(cVar1,param_3,param_3);
        *(double *)&param_5->n1 = (double)in_ST0;
      }
      else {
        pcStack_28 = (code *)&stack0xfffffffc;
        FUN_00472c54(cVar1,(double *)&uStack_14,param_3,*(undefined4 *)param_3,
                     *(undefined4 *)((int)param_3 + 4));
        *(int *)&param_5->n1 = (int)uStack_14;
        (param_5->n1).decVal.Hi32 = uStack_14._4_4_;
      }
    }
    else if (bVar2 == 3) {
      if (param_4 == '\0') {
        pcStack_28 = (code *)&stack0xfffffffc;
        uVar3 = (**(code **)(*param_2 + 0x68))();
        FUN_00472c9c((undefined4 *)param_3,uVar3,param_5);
      }
      else {
        pcStack_28 = (code *)&stack0xfffffffc;
        FUN_00472d54((int)param_3,(undefined4 *)param_5,&uStack_a,(int)&stack0xfffffffc);
      }
    }
    else if (bVar2 == 4) {
      if (param_4 == '\0') {
        pcStack_28 = (code *)&stack0xfffffffc;
        FUN_00472c9c((undefined4 *)((int)param_3 + 2),(uint)*(ushort *)param_3,param_5);
      }
      else {
        pcStack_28 = (code *)&stack0xfffffffc;
        FUN_00472d54((int)param_3,(undefined4 *)((int)&param_5->n1 + 2),(ushort *)param_5,
                     (int)&stack0xfffffffc);
      }
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00472f5f;
  pcStack_2c = (code *)0x472f57;
  FUN_00403efc(&iStack_1c,2);
  return;
}



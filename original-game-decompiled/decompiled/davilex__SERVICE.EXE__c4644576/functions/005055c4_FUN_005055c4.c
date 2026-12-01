
/* ==== FUN_005055c4 @ 005055c4 ==== 
 * signature: undefined __register FUN_005055c4(int param_1, char * param_2, int param_3)
 * body: 005055c4-005056c3;005056cb-00505733;0050573b-00505771
 */

void FUN_005055c4(int param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 uVar3;
  char cVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined *local_18;
  undefined4 uStack_14;
  int local_10;
  int local_c [2];
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_c[1] = 0;
  local_c[0] = 0;
  uStack_14 = 0;
  local_18 = (undefined *)0x0;
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_10 = param_1;
  FUN_0050579c(param_1,param_2,param_3);
  iVar1 = FUN_00404460("*",param_2);
  if ((iVar1 < 1) && (iVar1 = FUN_00404460("?",param_2), iVar1 < 1)) {
    cVar4 = '\0';
  }
  else {
    cVar4 = '\x01';
  }
  uStack_14._3_1_ = cVar4;
  uVar2 = FUN_00503c70(param_2);
  FUN_00403f70(local_c,(int)param_2);
  FUN_00504548(local_c);
  FUN_00403f70(local_c + 1,param_3);
  FUN_00504548(local_c + 1);
  cVar4 = (char)uVar2;
  if (cVar4 != '\0') {
    if (cVar4 == '\x01') {
      FUN_00402978('\0',(int *)&local_18);
      uVar2 = extraout_ECX_02;
      uVar3 = extraout_EDX_02;
      if (*(int *)(local_10 + 0xc) != 0) {
        FUN_004028e8(*(undefined **)(local_10 + 0xc));
        FUN_004028ac();
        uVar2 = extraout_ECX_03;
        uVar3 = extraout_EDX_03;
      }
      pcStack_38 = thunk_FUN_0040391c;
      uStack_3c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_3c;
      FUN_00505374(uStack_14._3_1_,
                   CONCAT31((int3)((uint)uVar3 >> 8),(*(byte *)(local_10 + 0x3e) & 8) != 0),uVar2,
                   (int)&stack0xfffffffc);
      *in_FS_OFFSET = uStack_3c;
      if (*(int *)(local_10 + 0xc) != 0) {
        pcStack_38 = (code *)0x50572e;
        FUN_004028e8(local_18);
        pcStack_38 = (code *)0x505733;
        FUN_004028ac();
      }
      return;
    }
    if (cVar4 == '\x02') {
      pcStack_38 = (code *)0x50574e;
      FUN_00505374(uStack_14._3_1_,
                   CONCAT31((int3)((uint)extraout_EDX >> 8),(*(byte *)(local_10 + 0x3e) & 8) != 0),
                   extraout_ECX,(int)&stack0xfffffffc);
    }
    *in_FS_OFFSET = uStack_30;
    pcStack_28 = FUN_00505779;
    pcStack_2c = (code *)0x505764;
    FUN_00403ed8((int *)&local_18);
    pcStack_2c = (code *)0x505771;
    FUN_00403efc(local_c,2);
    return;
  }
  FUN_00402978('\0',(int *)&local_18);
  uVar2 = extraout_ECX_00;
  uVar3 = extraout_EDX_00;
  if (*(int *)(local_10 + 0xc) != 0) {
    FUN_004028e8(*(undefined **)(local_10 + 0xc));
    FUN_004028ac();
    uVar2 = extraout_ECX_01;
    uVar3 = extraout_EDX_01;
  }
  pcStack_38 = thunk_FUN_0040391c;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  FUN_00505374(uStack_14._3_1_,
               CONCAT31((int3)((uint)uVar3 >> 8),(*(byte *)(local_10 + 0x3e) & 8) != 0),uVar2,
               (int)&stack0xfffffffc);
  *in_FS_OFFSET = uStack_3c;
  if (*(int *)(local_10 + 0xc) != 0) {
    pcStack_38 = (code *)0x5056be;
    FUN_004028e8(local_18);
    pcStack_38 = (code *)0x5056c3;
    FUN_004028ac();
  }
  return;
}




/* ==== FUN_00509814 @ 00509814 ==== 
 * signature: undefined __register FUN_00509814(int * param_1, uint param_2, undefined4 * param_3, char * param_4)
 * body: 00509814-005099cf
 */

void FUN_00509814(int *param_1,uint param_2,undefined4 *param_3,char *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  *param_4 = '\0';
  FUN_004031bc((int *)*param_3);
  *param_3 = 0;
  FUN_00403f70((int *)&local_8,param_1[1]);
  if (*(char *)((int)param_1 + 0x9d) == '\0') {
    if (*(short *)((int)param_1 + 0x8a) == 0) {
      if ((int)param_2 < 0) {
        uVar4 = 1;
        do {
          FUN_00504014((int *)&local_8,uVar4);
          uVar1 = FUN_00409920(local_8);
          if ((char)uVar1 == '\0') {
            uVar1 = FUN_00502ad8((int *)&DAT_00502370,'\x01',extraout_ECX_03);
            FUN_00403954(uVar1);
          }
          piVar2 = FUN_00414b64((int *)&PTR_THandleStream_vmt_000_00411098,'\x01',local_8,0);
          *param_3 = piVar2;
          pcVar3 = FUN_00507f1c((int *)*param_3);
          uVar1 = extraout_ECX_04;
          if (pcVar3 < &DAT_80000000) break;
          FUN_004031bc((int *)*param_3);
          uVar4 = uVar4 + 1;
          uVar1 = extraout_ECX_05;
        } while (uVar4 != 100);
        if (pcVar3 >= &DAT_80000000) {
          uVar1 = FUN_00502ad8((int *)&DAT_00502370,'\x01',uVar1);
          FUN_00403954(uVar1);
        }
      }
      else {
        if (param_2 == 0) {
          FUN_00403f70((int *)&local_8,param_1[1]);
        }
        else {
          FUN_00504014((int *)&local_8,param_2);
        }
        uVar1 = FUN_00409920(local_8);
        if ((char)uVar1 == '\0') {
          uVar1 = FUN_00502ad8((int *)&DAT_00502370,'\x01',extraout_ECX_02);
          FUN_00403954(uVar1);
        }
        piVar2 = FUN_00414b64((int *)&PTR_THandleStream_vmt_000_00411098,'\x01',local_8,0);
        *param_3 = piVar2;
      }
    }
    else {
      (*(code *)param_1[0x22])(param_1[0x23],param_1,0xffffffff,param_4,&local_8);
      if (*param_4 != '\0') {
        uVar1 = FUN_00502be8((int *)&DAT_00502428,'\x01',extraout_ECX_01);
        FUN_00403954(uVar1);
      }
      piVar2 = FUN_00414b64((int *)&PTR_THandleStream_vmt_000_00411098,'\x01',local_8,0);
      *param_3 = piVar2;
    }
  }
  else {
    if ((int)param_2 < 0) {
      (**(code **)(*param_1 + 0x58))(param_1,param_4);
      uVar1 = extraout_ECX_00;
    }
    else {
      (**(code **)(*param_1 + 0x5c))(param_1,param_2 + 1,param_4);
      uVar1 = extraout_ECX;
    }
    if (*param_4 != '\0') {
      uVar1 = FUN_00502be8((int *)&DAT_00502428,'\x01',uVar1);
      FUN_00403954(uVar1);
    }
    piVar2 = FUN_00414b64((int *)&PTR_THandleStream_vmt_000_00411098,'\x01',local_8,0);
    *param_3 = piVar2;
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_005099d7;
  pcStack_1c = (code *)0x5099cf;
  FUN_00403ed8((int *)&local_8);
  return;
}



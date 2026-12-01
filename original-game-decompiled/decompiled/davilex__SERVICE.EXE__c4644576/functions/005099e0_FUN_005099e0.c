
/* ==== FUN_005099e0 @ 005099e0 ==== 
 * signature: undefined __register FUN_005099e0(int * param_1, uint param_2, undefined4 * param_3, char * param_4)
 * body: 005099e0-00509aaa
 */

void FUN_005099e0(int *param_1,uint param_2,undefined4 *param_3,char *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_c;
  undefined4 *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  *param_4 = '\0';
  local_8 = param_3;
  FUN_004031bc((int *)*param_3);
  *local_8 = 0;
  FUN_00403f70((int *)&local_c,param_1[1]);
  if (*(char *)((int)param_1 + 0x9d) == '\0') {
    if (*(short *)((int)param_1 + 0x8a) == 0) {
      FUN_00504014((int *)&local_c,param_2);
      uVar1 = extraout_ECX_01;
    }
    else {
      (*(code *)param_1[0x22])(param_1[0x23],param_1,param_2,param_4,&local_c);
      uVar1 = extraout_ECX_00;
    }
  }
  else {
    (**(code **)(*param_1 + 0x60))(param_1,param_4);
    uVar1 = extraout_ECX;
  }
  if (*param_4 == '\0') {
    piVar2 = FUN_00414b64((int *)&PTR_THandleStream_vmt_000_00411098,'\x01',local_c,0xffff);
    *local_8 = piVar2;
  }
  else {
    uVar1 = FUN_00502be8((int *)&DAT_00502428,'\x01',uVar1);
    FUN_00403954(uVar1);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00509ab2;
  pcStack_20 = (code *)0x509aaa;
  FUN_00403ed8((int *)&local_c);
  return;
}



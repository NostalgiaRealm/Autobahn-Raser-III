
/* ==== FUN_0040f9e4 @ 0040f9e4 ==== 
 * signature: undefined __register FUN_0040f9e4(char * param_1, uint param_2, int * param_3)
 * body: 0040f9e4-0040faa7
 */

void FUN_0040f9e4(char *param_1,uint param_2,int *param_3)

{
  int iVar1;
  byte *pbVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (param_1 == "\x03\aBoolean\x01") {
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403f2c(param_3,(undefined4 *)(&PTR_s_False_00520378)[param_2 & 0xff]);
    iVar1 = FUN_004092f4(*(char **)PTR_PTR_00524680,"0x");
    if (iVar1 == 0) {
      FUN_00409268((byte *)*param_3,(int *)&local_8);
      FUN_00403f2c(param_3,local_8);
    }
  }
  else if (*param_1 == '\x01') {
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00409674(param_2,param_3);
  }
  else {
    iVar1 = FUN_0040f9d8((int)param_1);
    iVar1 = FUN_0040f9d8(**(int **)(iVar1 + 9));
    if (*(int *)(iVar1 + 1) < 0) {
      param_2 = (uint)(param_2 != 0);
    }
    pbVar2 = (byte *)(iVar1 + 0xd);
    for (; param_2 != 0; param_2 = param_2 - 1) {
      pbVar2 = pbVar2 + *pbVar2 + 1;
    }
    FUN_004040fc(param_3,pbVar2);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040faaf;
  pcStack_1c = (code *)0x40faa7;
  FUN_00403ed8((int *)&local_8);
  return;
}



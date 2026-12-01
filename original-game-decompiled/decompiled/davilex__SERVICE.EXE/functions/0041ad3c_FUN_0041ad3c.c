
/* ==== FUN_0041ad3c @ 0041ad3c ==== 
 * signature: undefined __register FUN_0041ad3c(int param_1, int * param_2, undefined4 * param_3)
 * body: 0041ad3c-0041ad97
 */

void FUN_0041ad3c(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  
  pcStack_18 = (code *)0x41ad52;
  FUN_0041ab18(param_1);
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puVar1 = (undefined4 *)param_2[3];
  if (param_3 != puVar1) {
    param_3[1] = param_3[1] + 1;
    param_2[3] = (int)param_3;
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_004033fc(param_2,extraout_EDX,extraout_ECX);
    FUN_0041ac14(param_1,puVar1);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0041ad9f;
  pcStack_1c = (code *)0x41ad97;
  FUN_0041ab24(param_1);
  return;
}



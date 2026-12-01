
/* ==== FUN_0041b3a8 @ 0041b3a8 ==== 
 * signature: undefined __register FUN_0041b3a8(int param_1, int * param_2, undefined4 * param_3)
 * body: 0041b3a8-0041b403
 */

void FUN_0041b3a8(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  
  pcStack_18 = (code *)0x41b3be;
  FUN_0041b184(param_1);
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puVar1 = (undefined4 *)param_2[4];
  if (param_3 != puVar1) {
    param_3[1] = param_3[1] + 1;
    param_2[4] = (int)param_3;
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00403398(param_2,extraout_EDX,extraout_ECX);
    FUN_0041b280(param_1,puVar1);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0041b40b;
  pcStack_1c = (code *)0x41b403;
  FUN_0041b190(param_1);
  return;
}



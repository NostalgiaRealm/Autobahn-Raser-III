
/* ==== FUN_0041acc4 @ 0041acc4 ==== 
 * signature: undefined __register FUN_0041acc4(int param_1, int * param_2, byte * param_3)
 * body: 0041acc4-0041ad2c
 */

void FUN_0041acc4(int param_1,int *param_2,byte *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  pcStack_1c = (code *)0x41acdd;
  FUN_0041ab18(param_1);
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puVar1 = (undefined4 *)param_2[3];
  pcStack_1c = (code *)&stack0xfffffffc;
  puVar2 = (undefined4 *)FUN_0041ab30(param_1,param_3);
  param_2[3] = (int)puVar2;
  if (puVar1 != puVar2) {
    FUN_004033fc(param_2,extraout_EDX,extraout_ECX);
  }
  FUN_0041ac14(param_1,puVar1);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0041ad34;
  pcStack_20 = (code *)0x41ad2c;
  FUN_0041ab24(param_1);
  return;
}




/* ==== FUN_0046cfc8 @ 0046cfc8 ==== 
 * signature: undefined __register FUN_0046cfc8(int param_1, int param_2, undefined * param_3)
 * body: 0046cfc8-0046d055
 */

void FUN_0046cfc8(int param_1,int param_2,undefined *param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  bool bVar2;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  undefined4 *local_c;
  int local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x46cfed;
  local_8 = param_1;
  FUN_0046cea8(param_1,param_2,param_3);
  pcStack_20 = (code *)0x46cff5;
  FUN_0046ce34(local_8);
  bVar2 = true;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  FUN_00402e30(*(int **)(local_8 + 0xc),(int *)&DAT_00507dcc,4);
  if (!bVar2) {
    FUN_0046cca0(DAT_0050b8a4,5,(int *)&local_c);
    piVar1 = FUN_0040c920((int *)&DAT_0046cab8,'\x01',local_c);
    FUN_0040390c(piVar1);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0046d05d;
  pcStack_24 = (code *)0x46d055;
  FUN_0046d080(local_8);
  return;
}




/* ==== FUN_0041ae14 @ 0041ae14 ==== 
 * signature: undefined __register FUN_0041ae14(void)
 * body: 0041ae14-0041aeb0
 */

void FUN_0041ae14(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  local_8 = 0;
  pcStack_18 = (code *)0x41ae2b;
  piVar1 = (int *)FUN_00412384(DAT_0050b68c);
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  while (local_8 < piVar1[2]) {
    iVar3 = FUN_00411edc(piVar1,local_8);
    FUN_0041c648(iVar3);
    local_8 = local_8 + 1;
    FUN_0041caa4(iVar3);
  }
  FUN_0041ada8(DAT_0050b684);
  FUN_0041ada8(DAT_0050b688);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0041aeb8;
  if (-1 < local_8 + -1) {
    iVar3 = 0;
    do {
      pcStack_1c = (code *)0x41ae9d;
      iVar2 = FUN_00411edc(piVar1,iVar3);
      pcStack_1c = (code *)0x41aea2;
      FUN_0041c97c(iVar2);
      iVar3 = iVar3 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  pcStack_1c = (code *)0x41aeb0;
  FUN_004123e8(DAT_0050b68c);
  return;
}



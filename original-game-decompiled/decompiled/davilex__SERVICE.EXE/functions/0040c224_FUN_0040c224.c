
/* ==== FUN_0040c224 @ 0040c224 ==== 
 * signature: undefined __register FUN_0040c224(void)
 * body: 0040c224-0040c331
 */

void FUN_0040c224(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_10;
  int local_c;
  LCID local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = GetThreadLocale();
  iVar1 = 1;
  piVar2 = (int *)&DAT_0050b51c;
  piVar3 = (int *)&DAT_0050b54c;
  do {
    FUN_0040c1e8(iVar1 + 0x43,iVar1 + -1,0x5071c4,(int *)&local_10,0xb,(int)&stack0xfffffffc);
    FUN_00403e84(piVar2,local_10);
    FUN_0040c1e8(iVar1 + 0x37,iVar1 + -1,0x5071f4,(int *)&local_10,0xb,(int)&stack0xfffffffc);
    FUN_00403e84(piVar3,local_10);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 0xd);
  iVar1 = 1;
  piVar2 = (int *)&DAT_0050b57c;
  piVar3 = (int *)&DAT_0050b598;
  do {
    local_c = (iVar1 + 5) % 7;
    FUN_0040c1e8(local_c + 0x31,iVar1 + -1,0x507224,(int *)&local_10,6,(int)&stack0xfffffffc);
    FUN_00403e84(piVar2,local_10);
    FUN_0040c1e8(local_c + 0x2a,iVar1 + -1,0x507240,(int *)&local_10,6,(int)&stack0xfffffffc);
    FUN_00403e84(piVar3,local_10);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 8);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040c339;
  pcStack_24 = (code *)0x40c331;
  FUN_00403e30((int *)&local_10);
  return;
}




/* ==== FUN_0047f340 @ 0047f340 ==== 
 * signature: undefined __register FUN_0047f340(int param_1)
 * body: 0047f340-0047f399
 */

void FUN_0047f340(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x47f354;
  piVar1 = (int *)FUN_00412384(*(int *)(param_1 + 4));
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar3 = piVar1[2] + -1;
  pcStack_14 = (code *)&stack0xfffffffc;
  if (-1 < iVar3) {
    do {
      piVar2 = (int *)FUN_00411edc(piVar1,iVar3);
      FUN_00403220(piVar2);
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0047f3a1;
  pcStack_18 = (code *)0x47f399;
  FUN_004123e8(*(int *)(param_1 + 4));
  return;
}



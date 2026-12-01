
/* ==== FUN_00415164 @ 00415164 ==== 
 * signature: undefined __register FUN_00415164(int param_1, char * param_2)
 * body: 00415164-004151fe;00415206-0041520c
 */

void FUN_00415164(int param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if (DAT_0050b62c == 0) {
    return;
  }
  puStack_1c = (undefined1 *)0x41518a;
  piVar1 = (int *)FUN_00412384(DAT_0050b62c);
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar4 = piVar1[2] + -1;
  puStack_1c = &stack0xfffffffc;
  if (-1 < iVar4) {
    do {
      piVar2 = (int *)FUN_00411edc(piVar1,iVar4);
      if ((param_1 == 0) || (piVar2[2] == param_1)) {
        if (param_2 != (char *)0x0) {
          iVar3 = FUN_00408f34(param_2,(char *)piVar2[4]);
          if (iVar3 != 0) goto LAB_004151e1;
        }
        FUN_00411d60(piVar1,iVar4);
        FUN_00403220(piVar2);
      }
LAB_004151e1:
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = (undefined1 *)0x415206;
  pcStack_20 = (code *)0x4151fe;
  FUN_004123e8(DAT_0050b62c);
  return;
}



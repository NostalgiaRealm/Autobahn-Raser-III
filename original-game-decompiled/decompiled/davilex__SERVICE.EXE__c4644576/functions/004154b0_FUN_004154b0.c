
/* ==== FUN_004154b0 @ 004154b0 ==== 
 * signature: undefined __register FUN_004154b0(int param_1, char * param_2)
 * body: 004154b0-0041554a;00415552-00415558
 */

void FUN_004154b0(int param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if (DAT_00525630 == 0) {
    return;
  }
  puStack_1c = (undefined1 *)0x4154d6;
  piVar1 = (int *)FUN_00412980(DAT_00525630);
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar4 = piVar1[2] + -1;
  puStack_1c = &stack0xfffffffc;
  if (-1 < iVar4) {
    do {
      piVar2 = (int *)FUN_004125c0(piVar1,iVar4);
      if ((param_1 == 0) || (piVar2[2] == param_1)) {
        if (param_2 != (char *)0x0) {
          uVar3 = FUN_00409348(param_2,(char *)piVar2[4]);
          if ((char)uVar3 == '\0') goto LAB_0041552d;
        }
        FUN_00412460(piVar1,iVar4);
        FUN_004031bc(piVar2);
      }
LAB_0041552d:
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = (undefined1 *)0x415552;
  pcStack_20 = (code *)0x41554a;
  FUN_004129e4(DAT_00525630);
  return;
}



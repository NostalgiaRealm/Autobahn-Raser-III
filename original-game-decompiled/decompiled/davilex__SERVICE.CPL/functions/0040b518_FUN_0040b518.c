
/* ==== FUN_0040b518 @ 0040b518 ==== 
 * signature: undefined __register FUN_0040b518(int param_1, char * param_2)
 * body: 0040b518-0040b5b2;0040b5ba-0040b5c0
 */

void FUN_0040b518(int param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if (DAT_0040e62c == 0) {
    return;
  }
  puStack_1c = (undefined1 *)0x40b53e;
  piVar1 = (int *)FUN_0040a03c(DAT_0040e62c);
  pcStack_20 = thunk_FUN_00402cf8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar4 = piVar1[2] + -1;
  puStack_1c = &stack0xfffffffc;
  if (-1 < iVar4) {
    do {
      piVar2 = (int *)FUN_00409e60(piVar1,iVar4);
      if ((param_1 == 0) || (piVar2[2] == param_1)) {
        if (param_2 != (char *)0x0) {
          uVar3 = FUN_004064d0(param_2,(char *)piVar2[4]);
          if ((char)uVar3 == '\0') goto LAB_0040b595;
        }
        FUN_00409d70(piVar1,iVar4);
        FUN_00402974(piVar2);
      }
LAB_0040b595:
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = (undefined1 *)0x40b5ba;
  pcStack_20 = (code *)0x40b5b2;
  FUN_0040a050(DAT_0040e62c);
  return;
}



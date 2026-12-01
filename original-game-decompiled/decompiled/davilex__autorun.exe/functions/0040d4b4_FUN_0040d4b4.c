
/* ==== FUN_0040d4b4 @ 0040d4b4 ==== 
 * signature: undefined __register FUN_0040d4b4(int param_1, char * param_2)
 * body: 0040d4b4-0040d54e;0040d556-0040d55c
 */

void FUN_0040d4b4(int param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if (DAT_00411624 == 0) {
    return;
  }
  puStack_1c = (undefined1 *)0x40d4da;
  piVar1 = (int *)FUN_0040bc28(DAT_00411624);
  pcStack_20 = thunk_FUN_00402e18;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar4 = piVar1[2] + -1;
  puStack_1c = &stack0xfffffffc;
  if (-1 < iVar4) {
    do {
      piVar2 = (int *)FUN_0040b9c0(piVar1,iVar4);
      if ((param_1 == 0) || (piVar2[2] == param_1)) {
        if (param_2 != (char *)0x0) {
          iVar3 = FUN_004063e4(param_2,(char *)piVar2[4]);
          if (iVar3 != 0) goto LAB_0040d531;
        }
        FUN_0040b904(piVar1,iVar4);
        FUN_004029a4(piVar2);
      }
LAB_0040d531:
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = (undefined1 *)0x40d556;
  pcStack_20 = (code *)0x40d54e;
  FUN_0040bc3c(DAT_00411624);
  return;
}



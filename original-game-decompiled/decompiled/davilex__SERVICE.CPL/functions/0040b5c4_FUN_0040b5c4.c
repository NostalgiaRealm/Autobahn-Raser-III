
/* ==== FUN_0040b5c4 @ 0040b5c4 ==== 
 * signature: undefined __register FUN_0040b5c4(int param_1)
 * body: 0040b5c4-0040b63a;0040b642-0040b647
 */

void FUN_0040b5c4(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  if (DAT_0040e62c != 0) {
    puStack_18 = (undefined1 *)0x40b5e1;
    piVar1 = (int *)FUN_0040a03c(DAT_0040e62c);
    pcStack_1c = thunk_FUN_00402cf8;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    iVar3 = piVar1[2] + -1;
    puStack_18 = &stack0xfffffffc;
    if (-1 < iVar3) {
      do {
        piVar2 = (int *)FUN_00409e60(piVar1,iVar3);
        if (piVar2[1] == param_1) {
          FUN_00409d70(piVar1,iVar3);
          FUN_00402974(piVar2);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x40b642;
    pcStack_1c = (code *)0x40b63a;
    FUN_0040a050(DAT_0040e62c);
    return;
  }
  return;
}



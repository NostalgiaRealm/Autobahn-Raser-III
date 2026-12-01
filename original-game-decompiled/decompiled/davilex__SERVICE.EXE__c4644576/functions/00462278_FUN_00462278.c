
/* ==== FUN_00462278 @ 00462278 ==== 
 * signature: undefined __register FUN_00462278(void)
 * body: 00462278-0046232e
 */

void FUN_00462278(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint extraout_ECX;
  char *extraout_EDX;
  char *pcVar5;
  undefined4 *in_FS_OFFSET;
  char **ppcVar6;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  char *local_c;
  undefined1 local_5;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = (char *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00461d6c((int *)&local_c);
  iVar1 = FUN_00404174((int)local_c);
  if (2 < iVar1) {
    iVar1 = 0;
    pcVar5 = local_c;
    if (*(int *)(local_c + -4) == 0) {
      iVar1 = thunk_FUN_00402868(0);
      pcVar5 = extraout_EDX;
    }
    if (pcVar5[iVar1] == '\"') {
      FUN_004043bc((int *)&local_c,1,1);
      iVar1 = FUN_00404460((char *)FUN_00462348,local_c);
      if (0 < iVar1) {
        ppcVar6 = &local_c;
        uVar2 = FUN_00404460((char *)FUN_00462348,local_c);
        uVar4 = uVar2 - 1;
        if (SBORROW4(uVar2,1)) {
          thunk_FUN_00402868(uVar2);
          uVar4 = extraout_ECX;
        }
        FUN_0040437c((int)local_c,1,uVar4,(int *)ppcVar6);
      }
    }
  }
  uVar3 = FUN_00409920(local_c);
  local_5 = (undefined1)uVar3;
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00462336;
  pcStack_14 = (code *)0x46232e;
  FUN_00403ed8((int *)&local_c);
  return;
}



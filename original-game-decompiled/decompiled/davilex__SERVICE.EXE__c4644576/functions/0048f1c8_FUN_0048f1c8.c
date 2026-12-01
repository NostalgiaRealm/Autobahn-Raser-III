
/* ==== FUN_0048f1c8 @ 0048f1c8 ==== 
 * signature: undefined __register FUN_0048f1c8(int param_1, int param_2)
 * body: 0048f1c8-0048f2f3
 */

void FUN_0048f1c8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *unaff_EBX;
  ULONG *in_FS_OFFSET;
  VARIANTARG local_40;
  char *local_30;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_10;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  iVar5 = 7;
  do {
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (ULONG)&uStack_28;
  iVar5 = FUN_00413138(param_2);
  if (-1 < iVar5 + -1) {
    local_10 = 0;
    do {
      iVar1 = FUN_0046fc0c(param_2,local_10);
      FUN_00403f70((int *)&stack0xffffffec,*(int *)(iVar1 + 0x2c));
      local_30 = (char *)0x48f239;
      FUN_0040437c((int)unaff_EBX,1,4,(int *)&local_30);
      iVar2 = FUN_004092f4(local_30,(char *)FUN_0048f30c);
      if (iVar2 == 0) {
        FUN_004043bc((int *)&stack0xffffffec,1,4);
      }
      piVar3 = (int *)FUN_00472aa0(param_1,unaff_EBX);
      if (piVar3 != (int *)0x0) {
        if (iVar2 != 0) {
          FUN_0046a93c((int)piVar3,&stack0xffffffd4);
          uVar4 = FUN_0040578c((short *)&stack0xffffffd4);
          if ((char)uVar4 != '\0') {
            FUN_0046a958((int)piVar3,&stack0xffffffd4);
          }
          FUN_00470ddc(iVar1,piVar3,(VARIANTARG *)&stack0xffffffd4);
        }
        else {
          FUN_0046a958((int)piVar3,&local_40);
          FUN_00470ddc(iVar1,piVar3,&local_40);
        }
      }
      local_10 = local_10 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0048f2fb;
  pcStack_24 = (code *)0x48f2db;
  FUN_0040575c(&local_40);
  pcStack_24 = (code *)0x48f2e3;
  FUN_00403ed8((int *)&local_30);
  pcStack_24 = (code *)0x48f2eb;
  FUN_0040575c((VARIANTARG *)&stack0xffffffd4);
  pcStack_24 = (code *)0x48f2f3;
  FUN_00403ed8((int *)&stack0xffffffec);
  return;
}



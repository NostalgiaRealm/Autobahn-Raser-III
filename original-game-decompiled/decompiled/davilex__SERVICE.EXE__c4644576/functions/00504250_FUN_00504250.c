
/* ==== FUN_00504250 @ 00504250 ==== 
 * signature: undefined FUN_00504250(void)
 * body: 00504250-00504252
 */

void FUN_00504250(char *param_1,int *param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar1 = in((short)param_2);
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)param_1 >> 8),uVar1);
  FUN_00404328(*(int *)(unaff_EBP + -4));
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar2 = FUN_00404460("/",*(char **)(unaff_EBP + -4));
  if (0 < iVar2) {
    FUN_00504548((int *)(unaff_EBP + -4));
  }
  FUN_00409c7c(*(undefined **)(unaff_EBP + -4),(int *)(unaff_EBP + -8));
  FUN_00403f2c(*(int **)(unaff_EBP + 8),*(undefined4 **)(unaff_EBP + -8));
  FUN_00409bb4(*(undefined **)(unaff_EBP + -4),(int *)(unaff_EBP + -0xc));
  FUN_00403f2c(param_3,*(undefined4 **)(unaff_EBP + -0xc));
  uVar3 = FUN_00404460(":",(char *)*param_3);
  iVar2 = FUN_00404460("\\\\",(char *)*param_3);
  if (iVar2 < 1) {
    if (0 < (int)uVar3) {
      FUN_0040437c(*param_3,1,uVar3,param_2);
      FUN_004043bc(param_3,1,uVar3);
      if (*(char *)*param_3 == '\\') {
        FUN_004043bc(param_3,1,1);
      }
    }
  }
  else {
    uVar3 = FUN_00503c34(*param_3,4);
    FUN_0040437c(*param_3,1,uVar3,param_2);
    FUN_004043bc(param_3,1,uVar3 + 1);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_20 = (code *)0x504361;
  FUN_00403efc((int *)(unaff_EBP + -0xc),3);
  return;
}



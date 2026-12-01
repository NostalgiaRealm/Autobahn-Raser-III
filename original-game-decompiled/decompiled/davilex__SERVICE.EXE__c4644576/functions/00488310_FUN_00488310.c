
/* ==== FUN_00488310 @ 00488310 ==== 
 * signature: undefined FUN_00488310(void)
 * body: 00488310-004883b2
 */

void FUN_00488310(void)

{
  int iVar1;
  short sVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_c;
  code *pcStack_8;
  
  pcStack_8 = thunk_FUN_0040391c;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  while( true ) {
    uVar6 = 0;
    iVar5 = unaff_EBP + -300;
    uVar4 = 0;
    uVar3 = *(undefined4 *)(unaff_EBP + -8);
    sVar2 = thunk_FUN_004816c2(uVar3);
    if (sVar2 != 0) break;
    OemToCharA((LPCSTR)(unaff_EBP + -0x8a),(LPSTR)(unaff_EBP + -0x8a));
    *(int *)(unaff_EBP + -0x14c) = unaff_EBP + -300;
    *(undefined1 *)(unaff_EBP + -0x148) = 6;
    *(int *)(unaff_EBP + -0x144) = unaff_EBP + -0x8a;
    *(undefined1 *)(unaff_EBP + -0x140) = 6;
    FUN_0040a7a0("%s=%s",unaff_EBP + -0x14c,1,unaff_EBP + -0x13c);
    iVar1 = **(int **)(unaff_EBP + 8);
    (**(code **)(iVar1 + 0x34))
              (*(int **)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + -0x13c),iVar1,uVar3,uVar4,iVar5,
               uVar6);
  }
  *in_FS_OFFSET = uVar3;
  thunk_FUN_004816da(unaff_EBP + -8);
  return;
}



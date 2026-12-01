
/* ==== FUN_0047fd1e @ 0047fd1e ==== 
 * signature: undefined FUN_0047fd1e(void)
 * body: 0047fd1e-0047fdc0
 */

void FUN_0047fd1e(void)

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
  
  pcStack_8 = thunk_FUN_004038d4;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  while( true ) {
    uVar6 = 0;
    iVar5 = unaff_EBP + -300;
    uVar4 = 0;
    uVar3 = *(undefined4 *)(unaff_EBP + -8);
    sVar2 = thunk_FUN_00476da6(uVar3);
    if (sVar2 != 0) break;
    OemToCharA((LPCSTR)(unaff_EBP + -0x8a),(LPSTR)(unaff_EBP + -0x8a));
    *(int *)(unaff_EBP + -0x148) = unaff_EBP + -300;
    *(undefined1 *)(unaff_EBP + -0x144) = 6;
    *(int *)(unaff_EBP + -0x140) = unaff_EBP + -0x8a;
    *(undefined1 *)(unaff_EBP + -0x13c) = 6;
    FUN_0040a2bc((byte *)"%s=%s",unaff_EBP + -0x148,1,(int *)(unaff_EBP + -0x130));
    iVar1 = **(int **)(unaff_EBP + 8);
    (**(code **)(iVar1 + 0x34))
              (*(int **)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + -0x130),iVar1,uVar3,uVar4,iVar5,
               uVar6);
  }
  *in_FS_OFFSET = uVar3;
  thunk_FUN_00476dbe(unaff_EBP + -8);
  return;
}



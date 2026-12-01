
/* ==== FUN_00408e16 @ 00408e16 ==== 
 * signature: undefined __fastcall FUN_00408e16(int param_1, int param_2)
 * body: 00408e16-00408e17
 */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_00408e16(int param_1,int param_2)

{
  int iVar1;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  char in_SF;
  char in_OF;
  undefined4 *unaff_retaddr;
  
  if (in_OF != in_SF) {
    *(char *)(param_2 + -0x73) = *(char *)(param_2 + -0x73) + (char)((uint)param_2 >> 8);
    *(char *)(unaff_EBX + 0x5100408d) = *(char *)(unaff_EBX + 0x5100408d) + (char)param_2;
    *(char *)(unaff_EBP + -0x7261ffc0) = (char)param_1;
    *(char *)(param_1 + -0x6fffbf73) = *(char *)(param_1 + -0x6fffbf73) + (char)((uint)param_1 >> 8)
    ;
    unaff_retaddr[-1] = 0xffffffff;
    unaff_retaddr[-2] = 0;
    unaff_retaddr[-3] = 2;
    unaff_retaddr[-4] = 0x408e50;
    FUN_0041bf50(&DAT_0062dec8,unaff_retaddr[-3],unaff_retaddr[-2],unaff_retaddr[-1]);
    unaff_retaddr[-1] = unaff_retaddr[1];
    unaff_retaddr[-2] = 0x408e5a;
    FUN_00403d20(unaff_retaddr[-1]);
    return;
  }
  if ((float)*(int *)(*(int *)(&DAT_006297b4 + unaff_ESI) + 4 +
                     *(int *)(&DAT_006297ac + unaff_ESI) * 8) <
      *(float *)(&DAT_006297b0 + unaff_ESI)) {
    *(undefined4 *)(&DAT_006297b0 + unaff_ESI) = 0;
    iVar1 = *(int *)(&DAT_006297ac + unaff_ESI);
    *unaff_retaddr = 0;
    *(int *)(&DAT_006297ac + unaff_ESI) = iVar1 + 1;
    unaff_retaddr[-1] = 0x408e13;
    FUN_00403090(&DAT_0062982c + unaff_ESI,*(undefined1 *)unaff_retaddr);
  }
  return;
}




/* ==== FUN_00403038 @ 00403038 ==== 
 * signature: undefined __register FUN_00403038(undefined4 * param_1, int param_2, undefined4 * param_3, undefined * param_4)
 * body: 00403038-004030d8
 */

void FUN_00403038(undefined4 *param_1,int param_2,undefined4 *param_3,undefined *param_4)

{
  code *pcVar1;
  undefined *puVar2;
  int iVar3;
  undefined1 *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *puVar4;
  undefined4 unaff_EDI;
  undefined4 *puVar5;
  byte bVar6;
  undefined2 in_FPUControlWord;
  
  bVar6 = 0;
  puVar4 = &DAT_0040e49c;
  puVar5 = (undefined4 *)(unaff_EBP + -0x3c);
  for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  DAT_0040e49c = (undefined4 *)(unaff_EBP + -0x3c);
  DAT_0040e4a8 = 0;
  if (*(int *)(unaff_EBP + 0xc) == 0) {
    DAT_0040e4a8 = *param_1;
  }
  DAT_0040e4a4 = param_1;
  DAT_0040e4ac = (undefined4 *)param_2;
  DAT_0040e4b0 = unaff_EBP;
  DAT_0040e4b4 = unaff_EBX;
  DAT_0040e4b8 = unaff_ESI;
  DAT_0040e4bc = unaff_EDI;
  FUN_00402f30();
  iVar3 = *(int *)(unaff_EBP + 0xc);
  DAT_0040e4c0 = (char)iVar3 + 1;
  DAT_0040e4c4 = (code *)*param_3;
  if (iVar3 != 0) {
    (*(code *)param_3[iVar3])();
  }
  if (param_4 != (undefined *)0x0) {
    (*(code *)param_4)(*(undefined4 *)(unaff_EBP + 0xc));
  }
  if (DAT_0040e01c == 0) {
    DAT_0040e024 = 1;
    DAT_0040d000 = in_FPUControlWord;
  }
  if (*(int *)(unaff_EBP + 0xc) == 1) {
    FUN_00402fd8();
    return;
  }
  pcVar1 = DAT_0040e034;
  if (DAT_0040e4c0 == 0) {
    while (DAT_0040e034 = pcVar1, pcVar1 != (code *)0x0) {
      DAT_0040e034 = (code *)0x0;
      (*pcVar1)();
      pcVar1 = DAT_0040e034;
    }
  }
  if (DAT_0040e038 != 0) {
    FUN_00403118();
    if (DAT_0040e040 == '\0') {
      if (DAT_0040d00c == '\0') {
        MessageBoxA((HWND)0x0,s_Runtime_error_at_00000000_0040d024,s_Error_0040d044,0);
      }
    }
    else {
      puVar2 = (undefined *)FUN_00404c90(&DAT_0040e214,s_Runtime_error_at_00000000_0040d024);
      FUN_00404c13(puVar2);
    }
    DAT_0040e038 = 0;
  }
  while( true ) {
    if ((DAT_0040e4c0 == 2) && (DAT_0040e030 == 0)) {
      DAT_0040e4a8 = 0;
    }
    FUN_00402f78();
    if (((DAT_0040e4c0 < 2) || (DAT_0040e030 != 0)) && (DAT_0040e4ac != (undefined4 *)0x0)) {
      FUN_00404714(DAT_0040e4ac,extraout_EDX,extraout_ECX);
      if ((HMODULE)DAT_0040e4ac[4] != (HMODULE)DAT_0040e4ac[1]) {
        FreeLibrary((HMODULE)DAT_0040e4ac[4]);
      }
    }
    FUN_00402f50();
    if (DAT_0040e4c0 == 1) {
      (*DAT_0040e4c4)();
    }
    if (DAT_0040e4c0 != 0) {
      FUN_00403168();
    }
    if (DAT_0040e49c == (undefined4 *)0x0) break;
    puVar4 = DAT_0040e49c;
    puVar5 = &DAT_0040e49c;
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(DAT_0040e030);
}



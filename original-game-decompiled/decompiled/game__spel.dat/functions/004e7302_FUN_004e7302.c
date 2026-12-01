
/* ==== FUN_004e7302 @ 004e7302 ==== 
 * signature: undefined4 __stdcall FUN_004e7302(void)
 * body: 004e7302-004e73b1
 */

undefined4 FUN_004e7302(void)

{
  FILE *pFVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  LPCSTR unaff_ESI;
  int in_stack_00000018;
  char cStack0000001c;
  undefined1 uStack0000001d;
  undefined1 uStack0000001e;
  undefined1 uStack0000001f;
  undefined2 uStack00000020;
  undefined2 uStack00000022;
  short sStack00000024;
  short sStack00000026;
  short sStack00000028;
  undefined1 uStack0000005c;
  undefined1 uStack0000005d;
  short sStack0000005e;
  int in_stack_000003a0;
  
  sStack0000005e = (short)DAT_006096c0;
  sStack00000028 = (short)DAT_006096c4;
  sStack00000024 = sStack0000005e + -1;
  sStack00000026 = sStack00000028 + -1;
  cStack0000001c = '\n';
  uStack0000001d = 5;
  uStack0000001e = 1;
  uStack0000005c = 0;
  uStack0000005d = 1;
  uStack0000001f = 8;
  uStack00000020 = 0;
  uStack00000022 = 0;
  pFVar1 = (FILE *)FUN_005a8084(unaff_ESI,&DAT_0060c6e8);
  if (pFVar1 == (FILE *)0x0) {
    return 1000;
  }
  FUN_005a82fd(&stack0x0000001c,0x80,1,(int *)pFVar1);
  iVar2 = FUN_004da1b0(in_stack_000003a0);
  if (iVar2 == 0) {
    FUN_005a7fdc(pFVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Unable_to_lock_focus_fo_0060c6bc);
  }
  FUN_004e7250((int *)pFVar1,iVar2,DAT_006096c0,DAT_006096c4,in_stack_00000018);
  FUN_004da3c0(in_stack_000003a0,iVar2);
  puVar4 = &stack0x0000009d;
  iVar2 = 0x100;
  puVar3 = (undefined1 *)(DAT_0079b7a0 + 2);
  do {
    puVar4[-1] = puVar3[-2];
    *puVar4 = puVar3[-1];
    puVar4[1] = *puVar3;
    puVar4 = puVar4 + 3;
    iVar2 = iVar2 + -1;
    puVar3 = puVar3 + 4;
  } while (iVar2 != 0);
  FUN_005a82fd(&stack0x00000017,1,1,(int *)pFVar1);
  FUN_005a82fd(&stack0x0000009c,1,0x300,(int *)pFVar1);
  FUN_005a7fdc(pFVar1);
  return 0;
}



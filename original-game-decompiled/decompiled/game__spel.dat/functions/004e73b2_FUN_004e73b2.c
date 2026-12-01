
/* ==== FUN_004e73b2 @ 004e73b2 ==== 
 * signature: undefined4 __stdcall FUN_004e73b2(void)
 * body: 004e73b2-004e743f
 */

undefined4 FUN_004e73b2(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int unaff_EBP;
  FILE *unaff_ESI;
  int unaff_EDI;
  int iVar3;
  int in_stack_00000018;
  
  FUN_004e7250((int *)unaff_ESI,unaff_EDI,DAT_006096c0,DAT_006096c4,in_stack_00000018);
  FUN_004da3c0(unaff_EBP,unaff_EDI);
  puVar2 = &stack0x0000009d;
  iVar3 = 0x100;
  puVar1 = (undefined1 *)(DAT_0079b7a0 + 2);
  do {
    puVar2[-1] = puVar1[-2];
    *puVar2 = puVar1[-1];
    puVar2[1] = *puVar1;
    puVar2 = puVar2 + 3;
    iVar3 = iVar3 + -1;
    puVar1 = puVar1 + 4;
  } while (iVar3 != 0);
  FUN_005a82fd(&stack0x00000017,1,1,(int *)unaff_ESI);
  FUN_005a82fd(&stack0x0000009c,1,0x300,(int *)unaff_ESI);
  FUN_005a7fdc(unaff_ESI);
  return 0;
}



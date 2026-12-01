
/* ==== FUN_004aeaf4 @ 004aeaf4 ==== 
 * signature: undefined FUN_004aeaf4(void)
 * body: 004aeaf4-004aeb0f
 */

/* WARNING: Removing unreachable block (ram,0x004aeb7c) */
/* WARNING: Removing unreachable block (ram,0x004aeb89) */
/* WARNING: Removing unreachable block (ram,0x004aeba1) */
/* WARNING: Removing unreachable block (ram,0x004aec0c) */
/* WARNING: Removing unreachable block (ram,0x004aec1a) */
/* WARNING: Removing unreachable block (ram,0x004aec27) */
/* WARNING: Removing unreachable block (ram,0x004aec4a) */

void FUN_004aeaf4(char *param_1,undefined2 param_2,char *param_3)

{
  byte *pbVar1;
  char cVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  cVar2 = (char)param_1;
  *param_1 = *param_1 + cVar2;
  *param_1 = *param_1 + cVar2;
  *param_3 = *param_3 + cVar2;
  *param_1 = *param_1 + cVar2;
  (&stack0x0000003c)[unaff_ESI * 8] = (&stack0x0000003c)[unaff_ESI * 8] + (char)param_3;
  *(char *)((int)param_1 * 2) = *(char *)((int)param_1 * 2) + (byte)param_2;
  *param_1 = *param_1 + cVar2;
  pbVar1 = (byte *)(unaff_EDI + 0x6c + (int)param_3 * 2);
  *pbVar1 = *pbVar1 | (byte)param_2;
  out(*(undefined4 *)(unaff_ESI + 1),param_2);
  if (*(HACCEL *)(param_1 + 0x22c) != (HACCEL)0x0) {
    DestroyAcceleratorTable(*(HACCEL *)(param_1 + 0x22c));
    param_1[0x22c] = '\0';
    param_1[0x22d] = '\0';
    param_1[0x22e] = '\0';
    param_1[0x22f] = '\0';
    param_1[0x230] = '\0';
    param_1[0x231] = '\0';
    param_1[0x232] = '\0';
    param_1[0x233] = '\0';
  }
  return;
}



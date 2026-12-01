
/* ==== FUN_004999b4 @ 004999b4 ==== 
 * signature: undefined FUN_004999b4(void)
 * body: 004999b4-004999d4
 */

void FUN_004999b4(undefined4 param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  uint uVar2;
  int unaff_EBX;
  int unaff_EBP;
  char *unaff_EDI;
  char in_CF;
  
  uVar2 = CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + '\'' + in_CF);
  *unaff_EDI = *unaff_EDI + (char)unaff_EBX;
  *(char *)(uVar2 + 0x2a) = *(char *)(uVar2 + 0x2a) + (char)param_3 + '\x02';
  *(char *)(uVar2 + 0x2400412f) = *(char *)(uVar2 + 0x2400412f) + (char)param_3 + '\x03';
  pcVar1 = (char *)(unaff_EBX + 0x41 + unaff_EBP);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *(char *)(param_3 + 4) = *(char *)(param_3 + 4) + (char)(undefined4 *)(uVar2 | 0x2ae0004a);
                    /* WARNING: Could not recover jumptable at 0x004999d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(uVar2 | 0x2ae0004a))();
  return;
}



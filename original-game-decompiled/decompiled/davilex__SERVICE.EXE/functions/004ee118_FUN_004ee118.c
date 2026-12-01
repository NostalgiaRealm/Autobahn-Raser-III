
/* ==== FUN_004ee118 @ 004ee118 ==== 
 * signature: undefined FUN_004ee118(void)
 * body: 004ee118-004ee11d
 */

/* WARNING: Instruction at (ram,0x004ee119) overlaps instruction at (ram,0x004ee118)
    */

void FUN_004ee118(char *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char cVar3;
  char in_ZF;
  uint *puVar2;
  
  if (param_3 != 1 && in_ZF == '\0') {
    cVar1 = (char)param_1;
    cVar3 = (char)((uint)param_1 >> 8) + cVar1;
    puVar2 = (uint *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar3,cVar1));
    *puVar2 = *puVar2 ^ (uint)puVar2;
    param_1 = (char *)CONCAT31((int3)((uint)puVar2 >> 8),cVar1 + cVar3);
  }
  *param_1 = *param_1 + (char)((uint)param_1 >> 8);
  return;
}



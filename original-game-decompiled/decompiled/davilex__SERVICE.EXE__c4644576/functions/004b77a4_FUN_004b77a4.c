
/* ==== FUN_004b77a4 @ 004b77a4 ==== 
 * signature: undefined FUN_004b77a4(void)
 * body: 004b77a4-004b77f3
 */

/* WARNING: Removing unreachable block (ram,0x004b77dd) */

void FUN_004b77a4(int param_1,byte param_2)

{
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  byte bStack_9;
  int iStack_8;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    bStack_9 = param_2;
    iStack_8 = param_1;
    FUN_004b6874(param_1,&uStack_80);
    iStack_78 = (uint)bStack_9 << 0x10;
    uStack_7c = 0x30000;
    FUN_004b68e8(iStack_8,&uStack_80);
  }
  return;
}



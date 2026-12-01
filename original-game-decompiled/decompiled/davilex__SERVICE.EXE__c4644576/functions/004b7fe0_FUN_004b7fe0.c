
/* ==== FUN_004b7fe0 @ 004b7fe0 ==== 
 * signature: undefined FUN_004b7fe0(void)
 * body: 004b7fe0-004b8028
 */

void FUN_004b7fe0(int param_1,char param_2)

{
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  char cStack_9;
  int iStack_8;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    cStack_9 = param_2;
    iStack_8 = param_1;
    FUN_004b6874(param_1,&uStack_80);
    uStack_7c = 0x200;
    if (cStack_9 != '\0') {
      uStack_78 = 0x200;
    }
    FUN_004b68e8(iStack_8,&uStack_80);
  }
  return;
}



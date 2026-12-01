
/* ==== FUN_004b7f5c @ 004b7f5c ==== 
 * signature: undefined FUN_004b7f5c(void)
 * body: 004b7f5c-004b7fa4
 */

void FUN_004b7f5c(int param_1,char param_2)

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
    uStack_7c = 0x100;
    if (cStack_9 != '\0') {
      uStack_78 = 0x100;
    }
    FUN_004b68e8(iStack_8,&uStack_80);
  }
  return;
}



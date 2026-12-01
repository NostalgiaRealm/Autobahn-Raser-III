
/* ==== FUN_004b7b38 @ 004b7b38 ==== 
 * signature: undefined FUN_004b7b38(void)
 * body: 004b7b38-004b7b79
 */

void FUN_004b7b38(int param_1,undefined1 param_2)

{
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_f;
  undefined1 uStack_9;
  int iStack_8;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    uStack_9 = param_2;
    iStack_8 = param_1;
    FUN_004b6874(param_1,&uStack_80);
    uStack_7c = 0x40000;
    uStack_f = uStack_9;
    FUN_004b68e8(iStack_8,&uStack_80);
  }
  return;
}



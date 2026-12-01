
/* ==== FUN_004b7a70 @ 004b7a70 ==== 
 * signature: undefined FUN_004b7a70(void)
 * body: 004b7a70-004b7af9
 */

void FUN_004b7a70(int param_1,char param_2)

{
  byte bVar1;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char cStack_10;
  char cStack_9;
  int iStack_8;
  
  cStack_9 = param_2;
  iStack_8 = param_1;
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    FUN_004b6874(param_1,&uStack_80);
    uStack_7c = 0x800000;
    cStack_10 = cStack_9;
    FUN_004b68e8(iStack_8,&uStack_80);
  }
  else if (param_2 == '\0') {
    bVar1 = FUN_004a7104(*(int *)(param_1 + 0xc));
    FUN_004a7154(*(int *)(iStack_8 + 0xc),bVar1 & 0xfb);
  }
  else {
    bVar1 = FUN_004a7104(*(int *)(param_1 + 0xc));
    FUN_004a7154(*(int *)(iStack_8 + 0xc),bVar1 | 4);
  }
  return;
}



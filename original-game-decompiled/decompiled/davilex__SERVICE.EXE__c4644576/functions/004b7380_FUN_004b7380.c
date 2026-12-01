
/* ==== FUN_004b7380 @ 004b7380 ==== 
 * signature: undefined FUN_004b7380(void)
 * body: 004b7380-004b73e1
 */

void FUN_004b7380(int param_1,char param_2)

{
  undefined4 auStack_80 [6];
  undefined1 uStack_67;
  char cStack_9;
  int iStack_8;
  
  cStack_9 = param_2;
  iStack_8 = param_1;
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    FUN_004b6874(param_1,auStack_80);
    if (cStack_9 == '\x01') {
      uStack_67 = 2;
    }
    else if (cStack_9 == '\x02') {
      uStack_67 = 1;
    }
    else {
      uStack_67 = 0;
    }
    FUN_004b68e8(iStack_8,auStack_80);
  }
  else {
    FUN_004a7230(*(int *)(param_1 + 0xc),param_2);
  }
  return;
}



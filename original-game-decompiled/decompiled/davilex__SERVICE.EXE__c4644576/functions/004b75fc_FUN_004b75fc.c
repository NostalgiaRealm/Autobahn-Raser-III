
/* ==== FUN_004b75fc @ 004b75fc ==== 
 * signature: undefined FUN_004b75fc(void)
 * body: 004b75fc-004b763f
 */

void FUN_004b75fc(int param_1,ushort param_2)

{
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_1c;
  ushort uStack_a;
  int iStack_8;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x2ee) == '\0') {
    uStack_a = param_2;
    iStack_8 = param_1;
    FUN_004b6874(param_1,&uStack_80);
    uStack_7c = 0x2000000;
    uStack_1c = (uint)uStack_a;
    FUN_004b68e8(iStack_8,&uStack_80);
  }
  return;
}



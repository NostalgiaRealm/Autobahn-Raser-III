
/* ==== FUN_004e0d83 @ 004e0d83 ==== 
 * signature: uint __stdcall FUN_004e0d83(int * param_1, int param_2)
 * body: 004e0d83-004e0d8f
 */

uint FUN_004e0d83(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uStack_80;
  undefined4 auStack_6c [4];
  uint *puStack_5c;
  undefined4 uStack_2c;
  int iStack_c;
  
  uVar2 = 0xffffffff;
  uStack_80 = 0x4e0da3;
  FUN_004da500(param_1);
  if (param_2 != -1) {
    uStack_80 = 0;
    FUN_004e0d20(param_1);
  }
  puVar3 = auStack_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  uStack_80 = 0;
  auStack_6c[0] = 0x6c;
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,auStack_6c,0);
  while (iVar1 == -0x7789fde4) {
    iVar1 = (**(code **)(*param_1 + 100))(param_1,0,&uStack_80,0,0);
  }
  if (iVar1 == 0) {
    uVar2 = (1 << ((byte)uStack_2c & 0x1f)) - 1U & *puStack_5c;
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  if (iStack_c != -1) {
    FUN_004e0c30(param_1,0);
  }
  return uVar2;
}



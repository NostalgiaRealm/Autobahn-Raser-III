
/* ==== FUN_0050c404 @ 0050c404 ==== 
 * signature: uint __register FUN_0050c404(undefined4 * param_1, byte * param_2)
 * body: 0050c404-0050c4a6
 */

uint FUN_0050c404(undefined4 *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  char acStack_14 [4];
  uint uStack_10;
  
  uVar2 = (**(code **)(*(int *)param_1[1] + 4))((int *)param_1[1],param_2);
  param_1[0xb] = param_1[0xb] + uVar2;
  acStack_14[0] = '\0';
  uVar1 = param_1[0xb];
  uVar3 = uVar1 & 0x800003ff;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffc00) + 1;
  }
  if ((uVar3 == 0) || (uVar1 == param_1[0xc])) {
    iVar4 = FUN_00504464(uVar1,param_1[0xc]);
    (**(code **)*param_1)(param_1,iVar4,acStack_14);
    if (acStack_14[0] != '\0') {
      uVar5 = FUN_00502be8((int *)&DAT_00502428,'\x01',extraout_ECX);
      FUN_00403954(uVar5);
    }
  }
  *(bool *)(param_1 + 0x816) = uVar2 == 0;
  uStack_10 = param_1[3];
  if (*(char *)(param_1 + 0x816) == '\0') {
    FUN_0050457c(&uStack_10,param_2,uVar2);
  }
  param_1[3] = uStack_10;
  return uVar2;
}



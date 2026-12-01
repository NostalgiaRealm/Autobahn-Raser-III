
/* ==== FUN_004f26b8 @ 004f26b8 ==== 
 * signature: uint __register FUN_004f26b8(undefined4 * param_1, byte * param_2)
 * body: 004f26b8-004f275a
 */

uint FUN_004f26b8(undefined4 *param_1,byte *param_2)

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
    iVar4 = FUN_004ebe60(uVar1,param_1[0xc]);
    (**(code **)*param_1)(param_1,iVar4,acStack_14);
    if (acStack_14[0] != '\0') {
      uVar5 = FUN_004eab44((int *)&DAT_004ea384,'\x01',extraout_ECX);
      FUN_0040390c(uVar5);
    }
  }
  *(bool *)((int)param_1 + 0x2056) = uVar2 == 0;
  uStack_10 = param_1[3];
  if (*(char *)((int)param_1 + 0x2056) == '\0') {
    FUN_004ebf78(&uStack_10,param_2,uVar2);
  }
  param_1[3] = uStack_10;
  return uVar2;
}




/* ==== FUN_004f3d64 @ 004f3d64 ==== 
 * signature: undefined __register FUN_004f3d64(void)
 * body: 004f3d64-004f3e53
 */

void FUN_004f3d64(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 *in_stack_00000ff4;
  char acStack_1014 [4];
  uint uStack_1010;
  char cStack_100c;
  byte abStack_100b [4095];
  bool local_c;
  undefined3 uStack_b;
  
  iVar2 = 2;
  do {
    iVar1 = iVar2;
    iVar2 = iVar1 + -1;
  } while (iVar2 != 0);
  _local_c = CONCAT31((int3)((uint)iVar1 >> 8),in_stack_00000ff4[4] != 0);
  FUN_00414524((int *)in_stack_00000ff4[1],0);
  uStack_1010 = 0xffffffff;
  in_stack_00000ff4[0xc] = in_stack_00000ff4[6];
  in_stack_00000ff4[0xb] = 0;
  while (iVar2 = in_stack_00000ff4[0xc], 0 < iVar2) {
    if (0x2000 < iVar2) {
      iVar2 = 0x2000;
    }
    uVar3 = (**(code **)(*(int *)in_stack_00000ff4[1] + 4))
                      ((int *)in_stack_00000ff4[1],abStack_100b,iVar2);
    in_stack_00000ff4[0xb] = in_stack_00000ff4[0xb] + uVar3;
    in_stack_00000ff4[0xc] = in_stack_00000ff4[0xc] - uVar3;
    FUN_004ebf78(&uStack_1010,abStack_100b,uVar3);
    if (cStack_100c != '\0') {
      FUN_004f1510(in_stack_00000ff4[4],abStack_100b,uVar3);
    }
    (**(code **)(**(int **)in_stack_00000ff4[2] + 8))
              (*(int **)in_stack_00000ff4[2],abStack_100b,uVar3);
    acStack_1014[0] = '\0';
    iVar2 = FUN_004ebe60(in_stack_00000ff4[0xb],in_stack_00000ff4[0xc]);
    (**(code **)*in_stack_00000ff4)(in_stack_00000ff4,iVar2,acStack_1014);
    if (acStack_1014[0] != '\0') {
      uVar4 = FUN_004eab44((int *)&DAT_004ea384,'\x01',extraout_ECX);
      FUN_0040390c(uVar4);
    }
  }
  in_stack_00000ff4[3] = uStack_1010;
  in_stack_00000ff4[7] = in_stack_00000ff4[6];
  return;
}



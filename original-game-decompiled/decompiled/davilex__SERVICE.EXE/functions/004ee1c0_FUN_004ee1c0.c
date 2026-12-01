
/* ==== FUN_004ee1c0 @ 004ee1c0 ==== 
 * signature: char * __register FUN_004ee1c0(int * param_1)
 * body: 004ee1c0-004ee2c9
 */

char * FUN_004ee1c0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  byte bVar5;
  int iVar6;
  int iVar7;
  char acStack_30 [32];
  
  iVar6 = 0x1c;
  iVar7 = 0;
  do {
    bVar5 = (byte)iVar6;
    iVar1 = FUN_00414530(param_1);
    if (iVar7 == iVar1 + 0x1c) {
      uVar2 = FUN_004eac54((int *)&DAT_004ea4fc,'\x01',extraout_ECX);
      FUN_0040390c(uVar2);
    }
    iVar7 = iVar7 + 0x1c;
    iVar1 = FUN_00414530(param_1);
    if (iVar7 == iVar1 + 0x1c) {
      uVar2 = FUN_004eac54((int *)&DAT_004ea4fc,'\x01',extraout_ECX_00);
      FUN_0040390c(uVar2);
    }
    iVar1 = FUN_00414530(param_1);
    uVar2 = extraout_ECX_01;
    if (iVar1 < iVar7) {
      iVar7 = FUN_00414530(param_1);
      uVar2 = extraout_ECX_02;
    }
    if (0x800 < iVar7) {
      uVar2 = FUN_004eac54((int *)&DAT_004ea4fc,'\x01',uVar2);
      FUN_0040390c(uVar2);
    }
    (**(code **)(*param_1 + 0xc))(param_1,-iVar7,2);
    iVar1 = FUN_00414514(param_1);
    iVar3 = FUN_00414530(param_1);
    if (iVar3 < iVar6) {
      uVar2 = FUN_00414530(param_1);
      bVar5 = (byte)uVar2;
    }
    (**(code **)(*param_1 + 4))(param_1,acStack_30,bVar5);
    pcVar4 = FUN_004ee17c(acStack_30,(uint)bVar5,(char *)&DAT_0050a310,4);
    iVar6 = 0x20;
  } while (pcVar4 == (char *)0xffffffff);
  (**(code **)(*param_1 + 0xc))(param_1,pcVar4 + iVar1,0);
  return pcVar4 + iVar1;
}




/* ==== F34 @ 1010:3dfe ==== 
 * signature: undefined2 __stdcall16far F34(undefined4 param_1)
 * body: 1010:3dfe-1010:3ebc
 */

undefined2 __stdcall16far F34(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  byte local_108 [258];
  int local_6;
  int local_4;
  
  if (DAT_1018_05b2 != '\x01') {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    iVar4 = *(int *)((int)param_1 + 0x1a);
    local_6 = iVar4;
    pcVar1 = FUN_1010_4606((char *)local_108,unaff_SS,(char *)*(undefined2 *)((int)param_1 + 0x18),
                           iVar4);
    local_6 = iVar4;
    iVar2 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_108));
    local_4 = -(iVar2 + 1);
    pbVar3 = (byte *)FUN_1010_4606((char *)local_108,unaff_SS,pcVar1,local_6);
    local_6 = iVar4;
    FUN_1008_b590(local_108,unaff_SS,local_108,unaff_SS);
    FUN_1008_b5aa((byte *)CONCAT22(DAT_1018_0986,DAT_1018_0984),pbVar3,local_6,0x7800);
    iVar4 = FUN_1010_8bc8();
    if (iVar4 != 0) {
      return 1;
    }
  }
  return 0;
}



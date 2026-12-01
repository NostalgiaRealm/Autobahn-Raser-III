
/* ==== TAbVirtualMemoryStream.vmt_008 @ 004edcd0 ==== 
 * signature: undefined TAbVirtualMemoryStream.vmt_008(void)
 * body: 004edcd0-004edd86
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

uint TAbVirtualMemoryStream_vmt_008(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iStack_1c;
  int iStack_18;
  
  iStack_1c = 0;
  uVar1 = *(uint *)(param_1 + 0x18);
  iStack_18 = uVar1 - (uVar1 & 0xfffff000);
  uVar3 = 0x1000 - iStack_18;
  for (uVar5 = param_3; uVar5 != 0; uVar5 = uVar5 - uVar4) {
    uVar4 = uVar3;
    if ((int)uVar5 < (int)uVar3) {
      uVar4 = uVar5;
    }
    puVar2 = *(uint **)(param_1 + 4);
    if ((uVar1 & 0xfffff000) != *puVar2) {
      puVar2 = (uint *)FUN_004ed968(param_1,uVar1 & 0xfffff000);
    }
    FUN_00402a98((undefined4 *)(param_2 + iStack_1c),(undefined4 *)((int)puVar2 + iStack_18 + 0xc),
                 uVar4);
    puVar2[2] = 1;
    uVar1 = uVar1 + uVar4;
    iStack_1c = iStack_1c + uVar4;
    iStack_18 = 0;
    uVar3 = 0x1000;
  }
  *(uint *)(param_1 + 0x18) = uVar1;
  if (*(int *)(param_1 + 0x1c) < (int)uVar1) {
    *(uint *)(param_1 + 0x1c) = uVar1;
  }
  return param_3;
}



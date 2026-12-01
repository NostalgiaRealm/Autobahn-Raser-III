
/* ==== TAbVirtualMemoryStream.vmt_004 @ 005073e8 ==== 
 * signature: uint __register TAbVirtualMemoryStream.vmt_004(int param_1, int param_2, uint param_3)
 * body: 005073e8-005074a0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

uint TAbVirtualMemoryStream_vmt_004(int param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int local_18;
  int local_14;
  
  local_18 = 0;
  uVar4 = *(uint *)(param_1 + 0x18);
  local_14 = uVar4 - (uVar4 & 0xfffff000);
  uVar2 = 0x1000 - local_14;
  if (*(int *)(param_1 + 0x1c) < (int)(uVar4 + param_3)) {
    param_3 = *(int *)(param_1 + 0x1c) - uVar4;
  }
  uVar5 = param_3;
  if ((int)param_3 < 0) {
    param_3 = 0;
    uVar5 = param_3;
  }
  for (; param_3 != 0; param_3 = param_3 - uVar3) {
    uVar3 = uVar2;
    if ((int)param_3 < (int)uVar2) {
      uVar3 = param_3;
    }
    puVar1 = *(uint **)(param_1 + 4);
    if ((uVar4 & 0xfffff000) != *puVar1) {
      puVar1 = (uint *)FUN_00507678(param_1,uVar4 & 0xfffff000);
    }
    FUN_00402a70((undefined4 *)((int)puVar1 + local_14 + 0xc),(undefined4 *)(param_2 + local_18),
                 uVar3);
    uVar4 = uVar4 + uVar3;
    local_18 = local_18 + uVar3;
    local_14 = 0;
    uVar2 = 0x1000;
  }
  *(uint *)(param_1 + 0x18) = uVar4;
  return uVar5;
}



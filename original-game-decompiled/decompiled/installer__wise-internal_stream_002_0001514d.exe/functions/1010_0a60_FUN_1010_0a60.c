
/* ==== FUN_1010_0a60 @ 1010:0a60 ==== 
 * signature: undefined2 __stdcall16near FUN_1010_0a60(uint param_1, undefined2 param_2, uint param_3, undefined2 param_4, uint param_5, undefined2 param_6, uint param_7, undefined2 param_8, uint param_9, undefined2 param_10, uint param_11, undefined2 param_12, undefined2 param_13, undefined2 param_14, undefined2 param_15)
 * body: 1010:0a60-1010:0d77
 */

undefined2
FUN_1010_0a60(uint param_1,undefined2 param_2,uint param_3,undefined2 param_4,uint param_5,
             undefined2 param_6,uint param_7,undefined2 param_8,uint param_9,undefined2 param_10,
             uint param_11,undefined2 param_12,undefined2 param_13,undefined2 param_14,
             undefined2 param_15)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint *puVar6;
  uint uVar7;
  undefined2 unaff_CS;
  int *piVar8;
  undefined4 local_a;
  
  uVar5 = param_15;
  uVar1 = FINDRESOURCE(unaff_CS,2,0,param_13,param_14);
  uVar1 = LOADRESOURCE(0x1030,uVar1);
  piVar8 = (int *)LOCKRESOURCE(0x1030,uVar1,param_15,uVar5);
  uVar5 = (undefined2)((ulong)piVar8 >> 0x10);
  if (piVar8 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    puVar6 = (uint *)((int)(int *)piVar8 + *piVar8);
    local_a = (uint *)CONCAT22(uVar5,puVar6);
    uVar7 = 0;
    uVar2 = FUN_1008_3eac();
    uVar3 = FUN_1008_3eb8();
    *local_a = uVar3 & 0xff | param_11 & 0xff00 | uVar2;
    puVar6[1] = uVar7;
    uVar7 = 0;
    uVar2 = FUN_1008_3eac();
    uVar3 = FUN_1008_3eb8();
    puVar6[0xe] = uVar3 & 0xff | param_7 & 0xff00 | uVar2;
    puVar6[0xf] = uVar7;
    uVar7 = 0;
    uVar2 = FUN_1008_3eac();
    uVar3 = FUN_1008_3eb8();
    puVar6[0x10] = uVar3 & 0xff | param_9 & 0xff00 | uVar2;
    puVar6[0x11] = uVar7;
    uVar7 = 0;
    uVar2 = FUN_1008_3eac();
    uVar3 = FUN_1008_3eb8();
    puVar6[0x1e] = uVar3 & 0xff | param_5 & 0xff00 | uVar2;
    puVar6[0x1f] = uVar7;
    uVar7 = 0;
    uVar2 = FUN_1008_3eac();
    uVar3 = FUN_1008_3eb8();
    puVar6[0x16] = uVar3 & 0xff | param_3 & 0xff00 | uVar2;
    puVar6[0x17] = uVar7;
    uVar7 = 0;
    uVar2 = FUN_1008_3eac();
    uVar3 = FUN_1008_3eb8();
    puVar6[0x14] = uVar3 & 0xff | param_1 & 0xff00 | uVar2;
    puVar6[0x15] = uVar7;
    uVar4 = GETDC(0x1008,0);
    uVar5 = CREATEDIBITMAP(0x1030,0,piVar8,puVar6 + 0x20,uVar5,4,0,piVar8);
    RELEASEDC(0x1030,uVar4);
    GLOBALUNLOCK(0x1030,uVar1);
    FREERESOURCE(0x1030,uVar1);
  }
  return uVar5;
}




/* ==== FUN_0050d384 @ 0050d384 ==== 
 * signature: uint __register FUN_0050d384(int param_1, ushort param_2)
 * body: 0050d384-0050d4c1
 */

uint FUN_0050d384(int param_1,ushort param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  short *psVar7;
  int *piVar8;
  short local_18;
  uint local_14;
  uint local_10;
  uint local_8;
  
  *(undefined2 *)(param_1 + 0x2036) = 0;
  local_8 = 0;
  uVar2 = (uint)*(ushort *)(param_1 + 0x203c);
  if (0x7efa < uVar2) {
    local_8 = uVar2 - 0x7efa;
  }
  local_10 = *(uint *)(param_1 + 0x2038);
  local_14 = *(uint *)(param_1 + 0x2044);
  if (*(uint *)(param_1 + 0x2040) <= local_10) {
    local_14 = local_14 >> 2;
  }
  psVar7 = (short *)(*(int *)(param_1 + 0x2048) + uVar2);
  sVar1 = *psVar7;
  local_18 = *(short *)((int)psVar7 + (local_10 - 1));
LAB_0050d3ee:
  uVar5 = (uint)param_2;
  psVar7 = (short *)(*(int *)(param_1 + 0x2048) + uVar5);
  if ((*psVar7 == sVar1) && (*(short *)((int)psVar7 + (local_10 - 1)) == local_18)) {
    piVar8 = (int *)(*(int *)(param_1 + 0x2048) + uVar2);
    piVar6 = (int *)(*(int *)(param_1 + 0x2048) + uVar5);
    uVar4 = 0x102;
    uVar3 = 0;
    do {
      if ((uVar4 < 4) || (*piVar6 != *piVar8)) goto LAB_0050d44b;
      piVar6 = piVar6 + 1;
      piVar8 = piVar8 + 1;
      uVar3 = uVar3 + 4;
      uVar4 = uVar4 - 4;
    } while (uVar4 != 0);
    goto LAB_0050d457;
  }
  goto LAB_0050d486;
  while( true ) {
    piVar6 = (int *)((int)piVar6 + 1);
    piVar8 = (int *)((int)piVar8 + 1);
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 - 1;
    if (uVar4 == 0) break;
LAB_0050d44b:
    if ((char)*piVar6 != (char)*piVar8) break;
  }
LAB_0050d457:
  if (local_10 < uVar3) {
    *(ushort *)(param_1 + 0x2036) = param_2;
    if (0x101 < uVar3) {
      return uVar3;
    }
    local_18 = *(short *)(*(int *)(param_1 + 0x2048) + uVar2 + -1 + uVar3);
    local_10 = uVar3;
  }
LAB_0050d486:
  local_14 = local_14 - 1;
  uVar5 = *(uint *)(*(int *)(param_1 + 0x204c) + (uVar5 & 0x7fff) * 2);
  param_2 = (ushort)uVar5;
  if (local_14 == 0) {
    return local_10;
  }
  if ((uVar5 & 0xffff) <= local_8) {
    return local_10;
  }
  goto LAB_0050d3ee;
}



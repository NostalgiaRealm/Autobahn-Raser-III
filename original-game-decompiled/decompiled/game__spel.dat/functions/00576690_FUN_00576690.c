
/* ==== FUN_00576690 @ 00576690 ==== 
 * signature: int __cdecl FUN_00576690(int param_1, int param_2)
 * body: 00576690-0057683b
 */

int __cdecl FUN_00576690(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int local_8;
  int local_4;
  
  local_8 = FUN_0055aaa0(DAT_007a73ac);
  local_4 = 1;
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 4);
    piVar4 = (int *)(iVar2 + 8);
    while (iVar3 != 0) {
      *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) & 0xffffbfff;
      iVar3 = *piVar4;
      piVar4 = piVar4 + 1;
    }
  }
  iVar2 = *(int *)(param_2 + 0xc);
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 4);
    piVar4 = (int *)(iVar2 + 8);
    while (iVar3 != 0) {
      if ((*(uint *)(iVar3 + 0x50) & 0x4000) == 0) goto joined_r0x00576719;
      iVar3 = *piVar4;
      piVar4 = piVar4 + 1;
    }
  }
  goto LAB_005767a7;
joined_r0x00576719:
  if (iVar3 != 0) {
    uVar1 = *(uint *)(iVar3 + 0x50);
    *(uint *)(iVar3 + 0x50) = uVar1 | 0x4000;
    if ((uVar1 & 0x2000) != 0) {
      if (*(int *)(iVar3 + 0x48) == 0) {
        if (local_4 == 0) goto LAB_0057675c;
        local_4 = 0;
      }
      FUN_00559eb0(&local_8,iVar3);
    }
LAB_0057675c:
    iVar2 = *(int *)(iVar3 + 0x3c);
    iVar3 = 0;
    if (iVar2 != 0) {
      piVar4 = (int *)(iVar2 + 4);
      iVar3 = *(int *)(iVar2 + 4);
      while (iVar3 != 0) {
        piVar4 = piVar4 + 1;
        if ((*(uint *)(iVar3 + 0x50) & 0x4000) == 0) {
          iVar2 = FUN_0055a5d0(*(int *)(param_2 + 0xc),iVar3);
          if (iVar2 != 0) break;
          *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) | 0x4000;
        }
        iVar3 = *piVar4;
      }
    }
    goto joined_r0x00576719;
  }
LAB_005767a7:
  if ((DAT_007a6bdc != 0) && (iVar2 = *(int *)(param_2 + 0xc), iVar2 != 0)) {
    puVar5 = (undefined4 *)(iVar2 + 4);
    piVar4 = *(int **)(iVar2 + 4);
    while (piVar4 != (int *)0x0) {
      puVar5 = puVar5 + 1;
      if ((piVar4[0x14] & 0x4000U) == 0) {
        FUN_0055c410(*(uint *)(param_2 + 8));
        FUN_005a8032((int *)&DAT_006229c8,(byte *)s_qh_detvridge3__neigbors_of_verte_0061d270);
        FUN_005654a0(5,piVar4);
      }
      piVar4 = (int *)*puVar5;
    }
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 4);
    piVar4 = (int *)(iVar2 + 8);
    while (iVar3 != 0) {
      *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) | 0x4000;
      iVar3 = *piVar4;
      piVar4 = piVar4 + 1;
    }
  }
  return local_8;
}




/* ==== FUN_0055ffb0 @ 0055ffb0 ==== 
 * signature: int * __cdecl FUN_0055ffb0(uint param_1)
 * body: 0055ffb0-0056010a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __cdecl FUN_0055ffb0(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint unaff_ESI;
  undefined4 unaff_EDI;
  int local_8;
  undefined4 *local_4;
  
  puVar6 = (undefined4 *)0x0;
  local_4 = (undefined4 *)0x0;
  local_8 = 0;
  DAT_007a73bc = DAT_007a73b4;
  DAT_007a73e0 = DAT_007a73dc;
  piVar5 = FUN_00560740(param_1,unaff_EDI,unaff_ESI);
  FUN_0055ae20(piVar5);
  DAT_007a7480 = DAT_007a7480 + 1;
  iVar3 = DAT_007a73c0;
  if (DAT_007a6c78 == 0) {
    DAT_007a7440 = 1;
  }
  for (; (iVar3 != 0 && ((*(uint *)(iVar3 + 0x50) & 0x400) != 0)); iVar3 = *(int *)(iVar3 + 0x30)) {
    iVar1 = *(int *)(iVar3 + 0x3c);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 4);
      piVar4 = (int *)(iVar1 + 8);
      while (iVar2 != 0) {
        *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) & 0xffffdfff;
        iVar2 = *piVar4;
        piVar4 = piVar4 + 1;
      }
    }
    if (*(int *)(iVar3 + 0x38) != 0) {
      *(int *)(iVar3 + 0x48) = DAT_007a7480;
      local_4 = FUN_0055b7d0(iVar3,(int)piVar5,&local_8);
    }
    if ((*(uint *)(iVar3 + 0x50) & 0x1000) != 0) {
      puVar6 = FUN_0055ba30(iVar3,piVar5,&local_8);
    }
    if (DAT_007a6c78 == 0) {
      if (local_4 != (undefined4 *)0x0) {
        puVar6 = local_4;
      }
      if (puVar6 == (undefined4 *)0x0) {
        _DAT_007a7830 = _DAT_007a7830 + 1;
      }
      else {
        *(undefined4 **)(iVar3 + 0x20) = puVar6;
      }
      *(undefined4 *)(*(int *)(iVar3 + 0x3c) + 4) = 0;
    }
  }
  if (0 < DAT_007a6c18) {
    FUN_0055c410(param_1);
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_makenewfacets__created__d_new_00615d6c);
  }
  if (3 < DAT_007a6c18) {
    FUN_00565870(DAT_007a73bc,0,1);
  }
  return piVar5;
}



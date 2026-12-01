
/* ==== FUN_004741bc @ 004741bc ==== 
 * signature: undefined __register FUN_004741bc(int param_1)
 * body: 004741bc-00474276
 */

void FUN_004741bc(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int extraout_ECX;
  undefined4 extraout_EDX;
  int iVar4;
  int *in_FS_OFFSET;
  int iVar5;
  int local_18;
  int local_14;
  int local_10;
  undefined1 local_c;
  int local_8;
  
  local_14 = 0;
  local_18 = 0;
  iVar5 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffffd0;
  local_8 = param_1;
  iVar2 = FUN_00469c18(*(int *)(param_1 + 0x24));
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    do {
      piVar3 = (int *)FUN_00469b98(*(int *)(local_8 + 0x24),iVar4);
      if (((*(char *)((int)piVar3 + 0x39) != '\0') && (*(char *)((int)piVar3 + 0x35) == '\0')) &&
         (*(char *)((int)piVar3 + 0x36) == '\0')) {
        cVar1 = (**(code **)(*piVar3 + 0x7c))();
        if (cVar1 != '\0') {
          FUN_0046a34c((int)piVar3,extraout_EDX,extraout_ECX);
          iVar5 = 0;
          FUN_0046a760((int)piVar3,&local_14);
          local_10 = local_14;
          local_c = 0xb;
          FUN_004065fc((undefined4 *)PTR_PTR_005243b0,&local_18);
          FUN_00468298(local_18,&local_10,0,iVar5);
        }
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = iVar5;
  FUN_00403efc(&local_18,2);
  return;
}



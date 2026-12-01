
/* ==== FUN_004ccf38 @ 004ccf38 ==== 
 * signature: undefined __register FUN_004ccf38(int * param_1)
 * body: 004ccf38-004cd00b
 */

void FUN_004ccf38(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar4;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined *local_14;
  int local_10;
  undefined1 local_9;
  int *local_8;
  
  local_14 = (undefined *)0x0;
  local_20 = 0;
  local_10 = 0;
  pcStack_24 = (code *)0x4ccf54;
  local_8 = param_1;
  FUN_004066b4(param_1);
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_9 = 1;
  pcStack_24 = (code *)&stack0xfffffffc;
  piVar2 = (int *)(**(code **)(*local_8 + 0x3c))();
  cVar1 = (**(code **)(*piVar2 + 0x4c))();
  if (cVar1 != '\0') {
    piVar2 = (int *)(**(code **)(*local_8 + 0x3c))();
    cVar1 = (**(code **)(*piVar2 + 0x50))();
    if (cVar1 == '\0') {
      piVar2 = (int *)(**(code **)(*local_8 + 0x3c))();
      FUN_00498194(piVar2,&local_10);
      if (local_10 != 0) goto LAB_004ccfe1;
    }
  }
  local_9 = 0;
  ppuVar4 = &local_14;
  iVar3 = (**(code **)(*local_8 + 0x3c))();
  iVar3 = FUN_00498790(iVar3);
  local_1c = *(undefined4 *)(iVar3 + 0x24);
  local_18 = 0xb;
  FUN_004065fc(&PTR_DAT_004ccf30,&local_20);
  FUN_0040a7a0(local_20,&local_1c,0,ppuVar4);
  FUN_004cc974(local_14);
LAB_004ccfe1:
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004cd013;
  pcStack_28 = (code *)0x4ccff6;
  FUN_00403ed8(&local_20);
  pcStack_28 = (code *)0x4cd003;
  FUN_00403efc((int *)&local_14,2);
  pcStack_28 = (code *)0x4cd00b;
  FUN_00406654((int *)&local_8);
  return;
}



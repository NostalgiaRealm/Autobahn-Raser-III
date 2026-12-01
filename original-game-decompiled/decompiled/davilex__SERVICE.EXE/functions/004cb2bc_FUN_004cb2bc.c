
/* ==== FUN_004cb2bc @ 004cb2bc ==== 
 * signature: undefined __register FUN_004cb2bc(int * param_1)
 * body: 004cb2bc-004cb387
 */

void FUN_004cb2bc(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar4;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  byte *local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_10 = (undefined *)0x0;
  local_1c = (byte *)0x0;
  pcStack_20 = (code *)0x4cb2d5;
  local_8 = param_1;
  FUN_004063c8(param_1);
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_9 = 1;
  pcStack_20 = (code *)&stack0xfffffffc;
  piVar2 = (int *)(**(code **)(*local_8 + 0x3c))();
  cVar1 = (**(code **)(*piVar2 + 0x4c))();
  if (cVar1 != '\0') {
    piVar2 = (int *)(**(code **)(*local_8 + 0x3c))();
    cVar1 = (**(code **)(*piVar2 + 0x50))();
    if (cVar1 == '\0') {
      piVar2 = (int *)(**(code **)(*local_8 + 0x3c))();
      FUN_0048e1a8(piVar2,&local_10);
      if (local_10 != (undefined *)0x0) goto LAB_004cb362;
    }
  }
  local_9 = 0;
  ppuVar4 = &local_10;
  iVar3 = (**(code **)(*local_8 + 0x3c))();
  iVar3 = FUN_0048e788(iVar3);
  local_18 = *(undefined4 *)(iVar3 + 0x24);
  local_14 = 0xb;
  FUN_00406310(&PTR_DAT_004cb2b4,(int *)&local_1c);
  FUN_0040a2bc(local_1c,&local_18,0,(int *)ppuVar4);
  FUN_004cad10(local_10);
LAB_004cb362:
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004cb38f;
  pcStack_24 = (code *)0x4cb377;
  FUN_00403e30((int *)&local_1c);
  pcStack_24 = (code *)0x4cb37f;
  FUN_00403e30((int *)&local_10);
  pcStack_24 = (code *)0x4cb387;
  FUN_00406368((int *)&local_8);
  return;
}



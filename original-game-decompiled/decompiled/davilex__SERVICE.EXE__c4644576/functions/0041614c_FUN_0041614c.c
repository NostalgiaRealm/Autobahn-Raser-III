
/* ==== FUN_0041614c @ 0041614c ==== 
 * signature: undefined __register FUN_0041614c(int * param_1, int * param_2, uint param_3)
 * body: 0041614c-0041620d
 */

void FUN_0041614c(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint uVar5;
  int *extraout_EDX;
  undefined4 extraout_EDX_00;
  int *extraout_EDX_01;
  int *extraout_EDX_02;
  int *piVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  piVar6 = param_2;
  while( true ) {
    puStack_20 = (undefined1 *)0x41616e;
    bVar3 = FUN_00415798((int)param_1,piVar6,param_3);
    if (bVar3) break;
    puStack_20 = (undefined1 *)0x416166;
    FUN_00416644(param_1,param_2);
    param_3 = extraout_ECX;
    piVar6 = extraout_EDX;
  }
  puStack_20 = (undefined1 *)0x41617a;
  FUN_004164e0(param_1);
  iVar1 = param_1[0xb];
  iVar2 = param_1[10];
  puStack_20 = (undefined1 *)0x416197;
  iVar4 = FUN_00403398(param_2,extraout_EDX_00,extraout_ECX_00);
  param_1[0xb] = iVar4;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  iVar4 = FUN_00403398(param_2,param_1,extraout_ECX_01);
  param_1[10] = iVar4;
  uVar5 = extraout_ECX_02;
  piVar6 = extraout_EDX_01;
  if (iVar4 == 0) {
    param_1[10] = param_1[6];
    piVar6 = param_1;
  }
  while( true ) {
    bVar3 = FUN_00415798((int)param_1,piVar6,uVar5);
    if (bVar3) break;
    FUN_00415f04(param_1,(int *)0x0);
    uVar5 = extraout_ECX_03;
    piVar6 = extraout_EDX_02;
  }
  FUN_004164e0(param_1);
  *in_FS_OFFSET = uStack_28;
  param_1[0xb] = iVar1;
  param_1[10] = iVar2;
  return;
}



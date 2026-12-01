
/* ==== FUN_00413cdc @ 00413cdc ==== 
 * signature: undefined FUN_00413cdc(void)
 * body: 00413cdc-00413d55
 */

void FUN_00413cdc(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined4 *puStack_c;
  int iStack_8;
  int *piStack_4;
  
  puStack_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iStack_8 = param_2;
  piStack_4 = param_1;
  FUN_00417ae8(param_2,param_2,0);
  iVar1 = (**(code **)(*piStack_4 + 0x14))();
  uVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      (**(code **)(*piStack_4 + 0xc))(piStack_4,iVar4,&puStack_c);
      FUN_00418a68(iStack_8,puStack_c,extraout_ECX_00);
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
      uVar2 = extraout_ECX_01;
      uVar3 = extraout_EDX_00;
    } while (iVar1 != 0);
  }
  FUN_00417af0(iStack_8,uVar3,uVar2);
  *in_FS_OFFSET = uStack_24;
  pcStack_20 = (code *)0x413d55;
  FUN_00403e30((int *)&puStack_c);
  return;
}



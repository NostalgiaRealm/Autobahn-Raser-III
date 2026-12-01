
/* ==== FUN_0040c714 @ 0040c714 ==== 
 * signature: undefined FUN_0040c714(void)
 * body: 0040c714-0040c792
 */

void FUN_0040c714(int *param_1,int param_2)

{
  bool bVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar2;
  uint extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iStack_10 = 0;
  pcStack_18 = thunk_FUN_00402e18;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x40c73b;
  iStack_c = param_2;
  piStack_8 = param_1;
  FUN_0040d750(param_2,param_2,0);
  pcStack_20 = (code *)0x40c743;
  FUN_0040bfd8(piStack_8);
  pcStack_24 = thunk_FUN_00402e18;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_8 + 0x40))();
  uVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  while( true ) {
    bVar1 = FUN_0040d668(iStack_c,uVar3,uVar2);
    if (bVar1) break;
    FUN_0040d79c(iStack_c,&iStack_10,extraout_ECX_01);
    (**(code **)(*piStack_8 + 0x34))(piStack_8,iStack_10);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040c79a;
  pcStack_24 = (code *)0x40c792;
  FUN_0040c094(piStack_8);
  return;
}




/* ==== FUN_0040aa9c @ 0040aa9c ==== 
 * signature: undefined FUN_0040aa9c(void)
 * body: 0040aa9c-0040ab1a
 */

void FUN_0040aa9c(int *param_1,int param_2)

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
  pcStack_18 = thunk_FUN_00402cf8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x40aac3;
  iStack_c = param_2;
  piStack_8 = param_1;
  FUN_0040b73c(param_2,param_2,0);
  pcStack_20 = (code *)0x40aacb;
  FUN_0040a3cc(piStack_8);
  pcStack_24 = thunk_FUN_00402cf8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_8 + 0x40))();
  uVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  while( true ) {
    bVar1 = FUN_0040b690(iStack_c,uVar3,uVar2);
    if (bVar1) break;
    FUN_0040b788(iStack_c,&iStack_10,extraout_ECX_01);
    (**(code **)(*piStack_8 + 0x34))(piStack_8,iStack_10);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040ab22;
  pcStack_24 = (code *)0x40ab1a;
  FUN_0040a488(piStack_8);
  return;
}



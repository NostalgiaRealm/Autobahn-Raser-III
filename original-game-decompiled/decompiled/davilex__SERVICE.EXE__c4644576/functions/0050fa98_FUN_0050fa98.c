
/* ==== FUN_0050fa98 @ 0050fa98 ==== 
 * signature: undefined FUN_0050fa98(void)
 * body: 0050fa98-0050fc81
 */

void FUN_0050fa98(int *param_1,int *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int *in_FS_OFFSET;
  undefined4 *puVar4;
  int in_stack_fffffea8;
  int iStack_14c;
  undefined *puStack_148;
  undefined1 *puStack_144;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 uStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  byte abStack_118 [256];
  int iStack_18;
  int iStack_14;
  WPARAM WStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_144 = &stack0xfffffffc;
  iStack_124 = 0;
  iStack_128 = 0;
  iStack_12c = 0;
  uStack_138 = 0;
  iStack_13c = 0;
  uStack_120 = 0;
  iStack_14 = 0;
  iStack_18 = 0;
  iStack_11c = 0;
  puStack_148 = &UNK_0050fc82;
  iStack_14c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_14c;
  puVar2 = &stack0xfffffffc;
  piStack_c = param_2;
  piStack_8 = param_1;
  if (param_2 == (int *)0x0) {
    FUN_00403108(*param_1,abStack_118);
    FUN_004040fc(&iStack_18,abStack_118);
    FUN_004065fc((undefined4 *)&UNK_0050edd8,&iStack_11c);
    in_stack_fffffea8 = iStack_11c;
    FUN_00404234(&iStack_14,3);
    FUN_00403ebc(iStack_14);
    puVar2 = puStack_144;
  }
  puStack_144 = puVar2;
  piVar3 = (int *)FUN_0050f7b0(piStack_8);
  if (piVar3 != piStack_c) {
    (**(code **)(*piStack_c + 0x48))(piStack_c,&uStack_120);
    WStack_10 = (**(code **)(*(int *)piStack_8[0x7c] + 0x50))((int *)piStack_8[0x7c],uStack_120);
    if ((int)WStack_10 < 0) {
      FUN_00403108(*piStack_8,abStack_118);
      FUN_004040fc(&iStack_128,abStack_118);
      iVar1 = *(int *)piStack_c[8];
      (**(code **)(iVar1 + 0x6c))
                ((int *)piStack_c[8],&uStack_138,iVar1,&iStack_12c,".SetCurrentServiceItem: ",
                 iStack_128);
      uStack_134 = uStack_138;
      uStack_130 = 0xb;
      puVar4 = &uStack_134;
      FUN_004065fc((undefined4 *)&UNK_0050ede0,&iStack_13c);
      FUN_0040a7a0(iStack_13c,puVar4,0,in_stack_fffffea8);
      in_stack_fffffea8 = iStack_12c;
      FUN_00404234(&iStack_124,3);
      FUN_00403ebc(iStack_124);
    }
    FUN_0042b744(piStack_8,WStack_10);
    FUN_00403398(piStack_8,extraout_EDX,extraout_ECX);
  }
  *in_FS_OFFSET = in_stack_fffffea8;
  FUN_00403efc(&iStack_13c,2);
  FUN_00403efc(&iStack_12c,5);
  FUN_00403efc(&iStack_18,2);
  return;
}



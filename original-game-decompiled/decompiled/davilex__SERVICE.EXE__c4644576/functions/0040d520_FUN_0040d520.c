
/* ==== FUN_0040d520 @ 0040d520 ==== 
 * signature: undefined FUN_0040d520(void)
 * body: 0040d520-0040d5f2
 */

void FUN_0040d520(int *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int iStack_14;
  int iStack_10;
  undefined1 uStack_c;
  int *piStack_8;
  
  puStack_1c = &stack0xfffffffc;
  iStack_14 = 0;
  pcStack_20 = thunk_FUN_0040391c;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  piStack_8 = param_1;
  uVar1 = FUN_0040d2c0(param_1);
  uVar1 = uVar1 & 0xff;
  if (7 < uVar1 - 3) {
    if (uVar1 == 0xb) {
      in_stack_ffffffd4 = 0x40d579;
      piVar2 = (int *)FUN_0040d354();
      goto LAB_0040d5ae;
    }
    if (9 < uVar1 - 0xc) {
      iStack_10 = *piStack_8;
      uStack_c = 0;
      piVar2 = &iStack_10;
      in_stack_ffffffd4 = 0;
      FUN_004065fc((undefined4 *)PTR_PTR_00524180,&iStack_14);
      piVar2 = (int *)FUN_0040ce28((int)&DAT_00408884,'\x01',iStack_14,in_stack_ffffffd4,piVar2);
      goto LAB_0040d5ae;
    }
  }
  piVar2 = FUN_0040cdec(*(int **)(&DAT_00520284 + uVar1 * 8),'\x01',
                        *(undefined4 **)(&DAT_00520288 + uVar1 * 8));
LAB_0040d5ae:
  uVar3 = FUN_00403334(piVar2,(int)&DAT_0040882c);
  if (((char)uVar3 != '\0') && (piVar2[3] = (int)piStack_8, *piStack_8 == 0xeefface)) {
    FUN_00403f2c(piVar2 + 1,(undefined4 *)"C++ Exception");
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_0040d5fa;
  FUN_00403ed8(&iStack_14);
  return;
}



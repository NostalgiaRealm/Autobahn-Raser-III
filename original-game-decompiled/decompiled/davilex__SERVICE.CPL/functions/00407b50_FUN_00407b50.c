
/* ==== FUN_00407b50 @ 00407b50 ==== 
 * signature: undefined FUN_00407b50(void)
 * body: 00407b50-00407c22
 */

void FUN_00407b50(int *param_1)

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
  pcStack_20 = thunk_FUN_00402cf8;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  piStack_8 = param_1;
  uVar1 = FUN_004078f0(param_1);
  uVar1 = uVar1 & 0xff;
  if (7 < uVar1 - 3) {
    if (uVar1 == 0xb) {
      in_stack_ffffffd4 = 0x407ba9;
      piVar2 = (int *)FUN_00407984();
      goto LAB_00407bde;
    }
    if (9 < uVar1 - 0xc) {
      iStack_10 = *piStack_8;
      uStack_c = 0;
      piVar2 = &iStack_10;
      in_stack_ffffffd4 = 0;
      FUN_00404784((undefined4 *)PTR_PTR_0040d2f0,&iStack_14);
      piVar2 = (int *)FUN_004075ac((int)&DAT_00405b8c,'\x01',iStack_14,in_stack_ffffffd4,piVar2);
      goto LAB_00407bde;
    }
  }
  piVar2 = FUN_00407570(*(int **)(&DAT_0040d1e8 + uVar1 * 8),'\x01',
                        *(undefined4 **)(&DAT_0040d1ec + uVar1 * 8));
LAB_00407bde:
  uVar3 = FUN_004029d8(piVar2,(int)&DAT_00405b34);
  if (((char)uVar3 != '\0') && (piVar2[3] = (int)piStack_8, *piStack_8 == 0xeefface)) {
    FUN_00403328(piVar2 + 1,(undefined4 *)"C++ Exception");
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_00407c2a;
  FUN_004032d4(&iStack_14);
  return;
}



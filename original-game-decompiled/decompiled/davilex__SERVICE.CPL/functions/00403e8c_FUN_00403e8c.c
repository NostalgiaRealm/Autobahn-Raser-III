
/* ==== FUN_00403e8c @ 00403e8c ==== 
 * signature: undefined __register FUN_00403e8c(VARIANT * param_1, VARIANTARG * param_2, undefined4 param_3)
 * body: 00403e8c-00403f04;00403f0c-00403f69;00403f71-00403f7f
 */

void FUN_00403e8c(VARIANT *param_1,VARIANTARG *param_2,undefined4 param_3)

{
  VARTYPE VVar1;
  VARTYPE VVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  _union_2683 local_14;
  
  VVar1 = (param_2->n1).n2.vt;
  VVar2 = (VARTYPE)param_3;
  if (VVar2 == VVar1) {
    puStack_20 = (undefined1 *)0x403ea8;
    FUN_00403c78(param_1,param_2);
  }
  else if (VVar1 == 0x100) {
    if (VVar2 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x403ed4;
      FUN_00403e6c((VARIANTARG *)&local_14.n2,(int)param_2);
      pcStack_24 = thunk_FUN_00402cf8;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00403d98(param_1,(VARIANTARG *)&local_14.n2,param_3);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x403f7b;
      pcStack_24 = (code *)0x403f04;
      FUN_00403c34((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x403ec1;
    FUN_00403e6c(param_1,(int)param_2);
  }
  else if ((VVar2 == 0x100) && (VVar1 != 0x101)) {
    if (VVar1 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x403f3b;
      FUN_00403d98((VARIANTARG *)&local_14.n2,param_2,CONCAT22((short)((uint)param_3 >> 0x10),8));
      pcStack_24 = thunk_FUN_00402cf8;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00403e3c(param_1,(int)&local_14);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x403f7b;
      pcStack_24 = (code *)0x403f69;
      FUN_00403c34((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x403f27;
    FUN_00403e3c(param_1,(int)param_2);
  }
  else {
    puStack_20 = (undefined1 *)0x403f7b;
    FUN_00403d98(param_1,param_2,param_3);
  }
  return;
}



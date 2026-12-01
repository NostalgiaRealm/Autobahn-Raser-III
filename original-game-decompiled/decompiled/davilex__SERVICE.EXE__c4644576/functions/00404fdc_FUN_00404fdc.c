
/* ==== FUN_00404fdc @ 00404fdc ==== 
 * signature: undefined __register FUN_00404fdc(VARIANT * param_1, VARIANTARG * param_2, undefined4 param_3)
 * body: 00404fdc-00405054;0040505c-004050b9;004050c1-004050cf
 */

void FUN_00404fdc(VARIANT *param_1,VARIANTARG *param_2,undefined4 param_3)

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
    puStack_20 = (undefined1 *)0x404ff8;
    FUN_00404dc8(param_1,param_2);
  }
  else if (VVar1 == 0x100) {
    if (VVar2 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x405024;
      FUN_00404fbc((VARIANTARG *)&local_14.n2,(int)param_2);
      pcStack_24 = thunk_FUN_0040391c;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00404ee8(param_1,(VARIANTARG *)&local_14.n2,param_3);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x4050cb;
      pcStack_24 = (code *)0x405054;
      FUN_00404d84((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x405011;
    FUN_00404fbc(param_1,(int)param_2);
  }
  else if ((VVar2 == 0x100) && (VVar1 != 0x101)) {
    if (VVar1 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x40508b;
      FUN_00404ee8((VARIANTARG *)&local_14.n2,param_2,CONCAT22((short)((uint)param_3 >> 0x10),8));
      pcStack_24 = thunk_FUN_0040391c;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00404f8c(param_1,(int)&local_14);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x4050cb;
      pcStack_24 = (code *)0x4050b9;
      FUN_00404d84((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x405077;
    FUN_00404f8c(param_1,(int)param_2);
  }
  else {
    puStack_20 = (undefined1 *)0x4050cb;
    FUN_00404ee8(param_1,param_2,param_3);
  }
  return;
}



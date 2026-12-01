
/* ==== FUN_00404e88 @ 00404e88 ==== 
 * signature: undefined __register FUN_00404e88(VARIANT * param_1, VARIANTARG * param_2, undefined4 param_3)
 * body: 00404e88-00404f00;00404f08-00404f65;00404f6d-00404f7b
 */

void FUN_00404e88(VARIANT *param_1,VARIANTARG *param_2,undefined4 param_3)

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
    puStack_20 = (undefined1 *)0x404ea4;
    FUN_00404c78(param_1,param_2);
  }
  else if (VVar1 == 0x100) {
    if (VVar2 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x404ed0;
      FUN_00404e68((VARIANTARG *)&local_14.n2,(int)param_2);
      pcStack_24 = thunk_FUN_004038d4;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00404d94(param_1,(VARIANTARG *)&local_14.n2,param_3);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x404f77;
      pcStack_24 = (code *)0x404f00;
      FUN_00404c34((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x404ebd;
    FUN_00404e68(param_1,(int)param_2);
  }
  else if ((VVar2 == 0x100) && (VVar1 != 0x101)) {
    if (VVar1 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x404f37;
      FUN_00404d94((VARIANTARG *)&local_14.n2,param_2,CONCAT22((short)((uint)param_3 >> 0x10),8));
      pcStack_24 = thunk_FUN_004038d4;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00404e38(param_1,(int)&local_14);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x404f77;
      pcStack_24 = (code *)0x404f65;
      FUN_00404c34((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x404f23;
    FUN_00404e38(param_1,(int)param_2);
  }
  else {
    puStack_20 = (undefined1 *)0x404f77;
    FUN_00404d94(param_1,param_2,param_3);
  }
  return;
}



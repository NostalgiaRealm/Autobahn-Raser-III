
/* ==== FUN_004e244c @ 004e244c ==== 
 * signature: undefined FUN_004e244c(void)
 * body: 004e244c-004e25cc
 */

void FUN_004e244c(int *param_1,int *param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_11c;
  undefined *puStack_118;
  undefined1 *puStack_114;
  byte abStack_110 [256];
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_114 = &stack0xfffffffc;
  iStack_10 = 0;
  puStack_118 = &UNK_004e25cd;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  puVar2 = &stack0xfffffffc;
  piStack_c = param_2;
  piStack_8 = param_1;
  if (param_2 != (int *)0x0) {
    uVar3 = FUN_00403398(param_2,(int)&PTR_TAppObjBase_vmt_000_00495ab4);
    puVar2 = puStack_114;
    if ((char)uVar3 == '\0') {
      FUN_00403168(*piStack_8,abStack_110);
      FUN_00402d08(abStack_110,(byte *)"\r.SetAppProp: ");
      FUN_00402d08(abStack_110,(byte *)"%AppProp-type not supported by control");
      FUN_00404050(&iStack_10,abStack_110);
      FUN_00403e14(iStack_10);
      puVar2 = puStack_114;
    }
  }
  puStack_114 = puVar2;
  FUN_0048fdd8((undefined4 *)piStack_8[0x7d],(int)piStack_c);
  if (piStack_c == (int *)0x0) {
    if ((char)piStack_8[0x7f] != '\0') {
      TLabel_set_Caption((int)piStack_8,(uint *)0x0);
    }
  }
  else {
    cVar1 = (char)piStack_8[0x7f];
    if (cVar1 != '\0') {
      if (cVar1 == '\x01') {
        iVar4 = FUN_004e2748((int)piStack_8);
        iVar4 = FUN_0048e788(iVar4);
        TLabel_set_Caption((int)piStack_8,*(uint **)(iVar4 + 0x20));
      }
      else if (cVar1 == '\x02') {
        iVar4 = FUN_004e2748((int)piStack_8);
        iVar4 = FUN_0048e788(iVar4);
        TLabel_set_Caption((int)piStack_8,*(uint **)(iVar4 + 0x24));
      }
      else if (cVar1 == '\x03') {
        iVar4 = FUN_004e2748((int)piStack_8);
        iVar4 = FUN_0048e788(iVar4);
        TLabel_set_Caption((int)piStack_8,*(uint **)(iVar4 + 0x28));
      }
      else {
        FUN_00403168(*piStack_8,abStack_110);
        FUN_00402d08(abStack_110,(byte *)"&.SetAppProp: Wrong CheckBoxDisplayKind");
        FUN_00404050(&iStack_10,abStack_110);
        FUN_00403e14(iStack_10);
      }
    }
  }
  *in_FS_OFFSET = uStack_11c;
  puStack_114 = &UNK_004e25d4;
  puStack_118 = (undefined *)0x4e25cc;
  FUN_00403e30(&iStack_10);
  return;
}



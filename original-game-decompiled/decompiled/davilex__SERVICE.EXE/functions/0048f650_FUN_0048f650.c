
/* ==== FUN_0048f650 @ 0048f650 ==== 
 * signature: undefined FUN_0048f650(void)
 * body: 0048f650-0048f6c9;0048f709-0048f71e
 */

void FUN_0048f650(int *param_1)

{
  undefined1 *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  int *piStack_c;
  int *piStack_8;
  
  puStack_20 = &stack0xfffffffc;
  piStack_c = (int *)0x0;
  puStack_24 = &UNK_0048f71f;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puVar1 = &stack0xfffffffc;
  piStack_8 = param_1;
  if (param_1 == (int *)0x0) {
    puStack_2c = (undefined1 *)0x48f689;
    FUN_00403e14("CopyValueToAppProp:  Parameter kan niet nil zijn");
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  puStack_30 = &UNK_0048f6ca;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_2c = &stack0xfffffffc;
  if (piStack_8 != (int *)0x0) {
    puStack_2c = &stack0xfffffffc;
    piVar3 = FUN_00406368((int *)&piStack_c);
    cVar2 = FUN_004032b4(piStack_8,(int *)&UNK_0048f794,piVar3);
    if (cVar2 != '\0') {
      (**(code **)(*piStack_c + 0x74))();
    }
  }
  *in_FS_OFFSET = uStack_34;
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_0048f726;
  puStack_24 = (undefined *)0x48f71e;
  FUN_00406368((int *)&piStack_c);
  return;
}



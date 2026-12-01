
/* ==== FUN_00499acc @ 00499acc ==== 
 * signature: undefined FUN_00499acc(void)
 * body: 00499acc-00499b45;00499b85-00499b9a
 */

void FUN_00499acc(int *param_1)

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
  puStack_24 = &UNK_00499b9b;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puVar1 = &stack0xfffffffc;
  piStack_8 = param_1;
  if (param_1 == (int *)0x0) {
    puStack_2c = (undefined1 *)0x499b05;
    FUN_00403ebc("CopyValueToAppProp:  Parameter cannot be nil");
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  puStack_30 = &UNK_00499b46;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_2c = &stack0xfffffffc;
  if (piStack_8 != (int *)0x0) {
    puStack_2c = &stack0xfffffffc;
    piVar3 = FUN_00406654((int *)&piStack_c);
    cVar2 = FUN_00403250(piStack_8,(int *)&UNK_00499c0c,piVar3);
    if (cVar2 != '\0') {
      (**(code **)(*piStack_c + 0x74))();
    }
  }
  *in_FS_OFFSET = uStack_34;
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_00499ba2;
  puStack_24 = (undefined *)0x499b9a;
  FUN_00406654((int *)&piStack_c);
  return;
}




/* ==== FUN_004ecb5c @ 004ecb5c ==== 
 * signature: undefined FUN_004ecb5c(void)
 * body: 004ecb5c-004ecc23;004ecc2b-004ecc40
 */

void FUN_004ecb5c(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  undefined *puStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  char *pcStack_10;
  char cStack_9;
  int *piStack_8;
  
  puStack_1c = &stack0xfffffffc;
  pcStack_10 = (char *)0x0;
  puStack_20 = &UNK_004ecc41;
  puStack_24 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_24;
  puStack_28 = (undefined1 *)0x4ecb84;
  piStack_8 = param_1;
  FUN_004ecf08((int)param_1,param_2,0);
  puStack_28 = (undefined1 *)0x4ecb8e;
  (**(code **)(*param_2 + 4))(param_2,&pcStack_10);
  puStack_28 = (undefined1 *)0x4ecb9c;
  cVar1 = FUN_004ec96c(piStack_8[6],pcStack_10);
  if (cVar1 == '\0') {
    puStack_28 = (undefined1 *)0x4ecbba;
    FUN_004ed190((int)piStack_8);
    puStack_2c = &UNK_004ecc24;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    (**(code **)(*piStack_8 + 0x10))(piStack_8,param_2,0,&cStack_9);
    if (cStack_9 != '\0') {
      *(undefined1 *)(param_2 + 2) = 2;
      FUN_004ec77c(piStack_8[6],param_2);
      *(undefined1 *)((int)piStack_8 + 0x16) = 1;
      if ((char)piStack_8[2] != '\0') {
        FUN_004ed330(piStack_8);
      }
      *in_FS_OFFSET = 0x4ecbd8;
      uStack_30 = 0x4ecc2b;
      FUN_004ed468((int)piStack_8);
      return;
    }
    FUN_004039ac();
  }
  else {
    puStack_28 = (undefined1 *)0x0;
    puStack_2c = (undefined *)0x7;
    uStack_30 = 0x4ecbb0;
    (**(code **)(*piStack_8 + 4))(piStack_8,param_2,0);
  }
  *in_FS_OFFSET = puStack_2c;
  puStack_24 = &UNK_004ecc48;
  puStack_28 = (undefined1 *)0x4ecc40;
  FUN_00403e30((int *)&pcStack_10);
  return;
}



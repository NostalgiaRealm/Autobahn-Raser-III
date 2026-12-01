
/* ==== TCustomForm.Destroy @ 00449bdc ==== 
 * signature: undefined __register TCustomForm.Destroy(int * param_1, char param_2)
 * body: 00449bdc-00449ca5
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomForm_Destroy(int *param_1,char param_2)

{
  bool bVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte local_9;
  int *local_8;
  
  pcStack_10 = (code *)0x449be7;
  local_8 = FUN_0040355c(param_1,param_2);
  local_9 = extraout_DL;
  if ((*(byte *)(local_8 + 8) & 8) == 0) {
    pcStack_10 = (code *)0x449c02;
    FUN_0040e4f8(*(int *)PTR_DAT_005246e0);
  }
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  if ((char)local_8[0x87] != '\0') {
    pcStack_10 = (code *)&stack0xfffffffc;
    (**(code **)(*local_8 + 0xc4))();
  }
  FUN_0044c288((int)local_8,'\0');
  bVar1 = FUN_004389b0((int)local_8);
  if (bVar1) {
    (**(code **)(*local_8 + 0x9c))();
  }
  FUN_0044e790(DAT_005257d8,(int)local_8);
  FUN_004031bc((int *)local_8[0x88]);
  FUN_004031bc((int *)local_8[0x8a]);
  FUN_0040e568(local_8 + 0xb2);
  TScrollingWinControl_Destroy(local_8,local_9 & 0xfc);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00449cad;
  pcStack_14 = (code *)0x449ca5;
  FUN_0040e544(*(int *)PTR_DAT_005246e0);
  return;
}




/* ==== TUniqueStringList.vmt_034 @ 0046fbdc ==== 
 * signature: undefined TUniqueStringList.vmt_034(void)
 * body: 0046fbdc-0046fcc7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TUniqueStringList_vmt_034(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  code *pcStack_118;
  byte abStack_114 [256];
  undefined4 *puStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  pcStack_118 = (code *)&stack0xfffffffc;
  puStack_14 = (undefined4 *)0x0;
  pcStack_11c = thunk_FUN_004038d4;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  puStack_c = param_2;
  piStack_8 = param_1;
  if (((char)param_1[6] == '\0') && (*(char *)((int)param_1 + 0x19) != '\x01')) {
    pcStack_118 = (code *)&stack0xfffffffc;
    iStack_10 = (**(code **)(*param_1 + 0x50))(param_1,param_2);
    if (iStack_10 == -1) {
      iStack_10 = TStringList_vmt_034(piStack_8,puStack_c);
    }
    else if (*(char *)((int)piStack_8 + 0x19) == '\x02') {
      FUN_00403168(*piStack_8,abStack_114);
      FUN_00402d08(abStack_114,&DAT_0046fcd8);
      FUN_00402d08(abStack_114,(byte *)" List cannot contain duplicates: ");
      FUN_00404050((int *)&puStack_14,abStack_114);
      FUN_004040b4((int *)&puStack_14,puStack_c);
      piVar1 = FUN_0040c920((int *)&DAT_00410164,'\x01',puStack_14);
      FUN_0040390c(piVar1);
    }
  }
  else {
    iStack_10 = TStringList_vmt_034(param_1,param_2);
  }
  *in_FS_OFFSET = uStack_120;
  pcStack_118 = FUN_0046fccf;
  pcStack_11c = (code *)0x46fcc7;
  FUN_00403e30((int *)&puStack_14);
  return;
}



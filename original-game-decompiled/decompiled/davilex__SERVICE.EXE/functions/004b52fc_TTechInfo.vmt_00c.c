
/* ==== TTechInfo.vmt_00c @ 004b52fc ==== 
 * signature: undefined TTechInfo.vmt_00c(void)
 * body: 004b52fc-004b53b5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTechInfo_vmt_00c(int *param_1)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  code *pcStack_118;
  undefined4 *puStack_114;
  byte abStack_110 [256];
  int iStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  
  pcStack_118 = (code *)&stack0xfffffffc;
  iStack_10 = 0;
  puStack_114 = (undefined4 *)0x0;
  pcStack_11c = thunk_FUN_004038d4;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  pcVar1 = (code *)&stack0xfffffffc;
  piStack_8 = param_1;
  if ((char)param_1[4] == '\0') {
    FUN_00403168(*param_1,abStack_110);
    FUN_00402d08(abStack_110,&DAT_004b53c4);
    FUN_00404050(&iStack_10,abStack_110);
    FUN_00406310(&PTR_DAT_004b52f4,(int *)&puStack_114);
    FUN_004040b4(&iStack_10,puStack_114);
    FUN_00403e14(iStack_10);
    pcVar1 = pcStack_118;
  }
  pcStack_118 = pcVar1;
  uStack_c = (**(code **)(*piStack_8 + 4))();
  *in_FS_OFFSET = uStack_120;
  pcStack_118 = FUN_004b53bd;
  pcStack_11c = (code *)0x4b53ad;
  FUN_00403e30((int *)&puStack_114);
  pcStack_11c = (code *)0x4b53b5;
  FUN_00403e30(&iStack_10);
  return;
}



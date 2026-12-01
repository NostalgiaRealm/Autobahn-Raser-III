
/* ==== FUN_004fbfac @ 004fbfac ==== 
 * signature: undefined FUN_004fbfac(void)
 * body: 004fbfac-004fc0db
 */

void FUN_004fbfac(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 **ppuVar4;
  undefined *puStack_1c;
  undefined4 *puStack_18;
  uint *puStack_14;
  int iStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  
  puStack_18 = (undefined4 *)0x0;
  puStack_1c = (undefined *)0x0;
  puStack_14 = (uint *)0x0;
  piStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404260((int)param_1);
  *in_FS_OFFSET = &stack0xffffffd8;
  FUN_0044e0c0(*(undefined4 *)PTR_DAT_0050a880,(int *)&puStack_1c);
  FUN_004097c4(puStack_1c,(int *)&puStack_18);
  FUN_004040f8((int *)&puStack_14,puStack_18,puStack_8);
  FUN_004a56a4(puStack_14);
  FUN_00402910((undefined *)puStack_14);
  FUN_004028d4();
  iStack_10 = 1;
  do {
    ppuVar4 = &puStack_18;
    FUN_004cc57c(iStack_10,2,0x30,(int *)ppuVar4);
    uVar1 = FUN_004040f8(piStack_c,(undefined4 *)"\\Report",puStack_18);
    bVar3 = SCARRY4(iStack_10,1);
    iStack_10 = iStack_10 + 1;
    if (bVar3) {
      thunk_FUN_00402890(uVar1);
    }
    FUN_004040f8((int *)&puStack_18,puStack_14,(undefined4 *)*piStack_c);
    uVar2 = FUN_004a5680((undefined *)puStack_18);
  } while (((char)uVar2 != '\0') && (iStack_10 < 100));
  FUN_004040f8((int *)&puStack_18,puStack_14,(undefined4 *)*piStack_c);
  uVar2 = FUN_004a5680((undefined *)puStack_18);
  if ((char)uVar2 != '\0') {
    FUN_004fbe5c(puStack_14,&puStack_18);
    FUN_004040f8(piStack_c,(undefined4 *)&UNK_004fc100,puStack_18);
    FUN_004040f8((int *)&puStack_18,puStack_14,(undefined4 *)*piStack_c);
    FUN_004cb070(puStack_18);
  }
  *in_FS_OFFSET = ppuVar4;
  FUN_00403e54((int *)&puStack_1c,3);
  FUN_00403e30((int *)&puStack_8);
  return;
}



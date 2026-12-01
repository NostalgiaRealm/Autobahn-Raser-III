
/* ==== FUN_00505fcc @ 00505fcc ==== 
 * signature: undefined __register FUN_00505fcc(int param_1, undefined4 param_2)
 * body: 00505fcc-00506010;005062e1-00506319
 */

void FUN_00505fcc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  int local_158 [18];
  int iStack_110;
  int iStack_10c;
  undefined *puStack_108;
  char local_104 [204];
  undefined *puStack_38;
  undefined8 uStack_34;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  iVar1 = 0x2a;
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  LOCK();
  UNLOCK();
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (*(int *)(param_1 + 0x30) != 0) {
    puStack_2c = &UNK_00506043;
    uStack_28 = param_2;
    FUN_00501d94(DAT_00525d00,0x136,&iStack_10c);
    puStack_2c = (undefined *)iStack_10c;
    uStack_34 = (double)CONCAT44(&UNK_0050604e,(undefined4)uStack_34);
    FUN_0040b010();
    uStack_34 = (double)in_ST0;
    puStack_38 = &UNK_00506060;
    FUN_0040bc3c(&iStack_110,extraout_EDX,extraout_ECX);
    uStack_34 = (double)CONCAT44(iStack_110,&UNK_00506330);
    puStack_38 = &UNK_0050607b;
    FUN_00404234((int *)&puStack_108,4);
    puStack_38 = &UNK_0050608c;
    FUN_0040a0d8(local_104,puStack_108);
    puStack_38 = (undefined *)0x5062ec;
    iVar1 = FUN_00409fe8(local_104);
    puStack_38 = (undefined *)0x5062fc;
    (**(code **)(**(int **)(param_1 + 0x30) + 8))(*(int **)(param_1 + 0x30),local_104,iVar1);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00506321;
  pcStack_20 = (code *)0x506319;
  FUN_00403efc(local_158,0x15);
  return;
}



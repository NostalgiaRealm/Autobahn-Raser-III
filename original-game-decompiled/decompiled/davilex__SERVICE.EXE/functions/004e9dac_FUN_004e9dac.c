
/* ==== FUN_004e9dac @ 004e9dac ==== 
 * signature: undefined __register FUN_004e9dac(void)
 * body: 004e9dac-004e9de7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e9dac(void)

{
  double dVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 in_ST0;
  undefined1 local_10 [2];
  short local_e;
  ushort local_c [2];
  undefined8 local_8;
  
  FUN_0040ab6c();
  dVar1 = (double)in_ST0;
  local_8._4_4_ = (undefined4)((ulonglong)dVar1 >> 0x20);
  uVar2 = local_8._4_4_;
  local_8._0_4_ = SUB84(dVar1,0);
  uVar3 = (undefined4)local_8;
  local_8 = dVar1;
  FUN_0040a9f4((short *)local_c,(ushort *)local_10,&local_e,uVar3,uVar2);
  _DAT_0050bc30 = (uint)local_c[0];
  DAT_0050bc34 = local_10[0];
  return;
}



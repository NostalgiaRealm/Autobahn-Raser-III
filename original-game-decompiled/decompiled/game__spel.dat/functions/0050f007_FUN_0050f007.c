
/* ==== FUN_0050f007 @ 0050f007 ==== 
 * signature: undefined __stdcall FUN_0050f007(void)
 * body: 0050f007-0050f028
 */

void FUN_0050f007(void)

{
  double dVar1;
  undefined4 *this;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_EBP;
  float10 fVar4;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  
  fVar4 = (float10)FUN_005a91c0();
  dVar1 = (double)fVar4;
  uStack00000028 = (undefined4)((ulonglong)dVar1 >> 0x20);
  uVar2 = uStack00000028;
  uStack00000024 = SUB84(dVar1,0);
  this = *(undefined4 **)(unaff_EBP + 8);
  uVar3 = uStack00000024;
  _uStack00000024 = dVar1;
  FUN_00509b10(this,uVar3,uVar2);
  *this = &PTR_FUN_005caa08;
  FUN_0050ece3();
  return;
}




/* ==== FUN_00534a00 @ 00534a00 ==== 
 * signature: undefined __thiscall FUN_00534a00(void * this, double param_1)
 * body: 00534a00-00534baf
 */

void __thiscall FUN_00534a00(void *this,double param_1)

{
  byte *pbVar1;
  int iVar2;
  double *pdVar3;
  uint uVar4;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  double dStack_c0;
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  double dStack_98;
  double dStack_90;
  double dStack_88;
  double dStack_78;
  double dStack_70;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  
  iVar2 = (**(code **)(*(int *)this + 8))();
  uVar4 = (uint)*(ushort *)(iVar2 + 2);
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    pbVar1 = *(byte **)(*(int *)(iVar2 + 4) + uVar4 * 4);
    if ((*pbVar1 & 0xc) == 0) {
      FUN_00526290(**(int **)(pbVar1 + 0x50));
    }
  }
  pdVar3 = (double *)FUN_00533b20(this,&dStack_78,&dStack_70,&dStack_c0,(undefined8 *)&uStack_c8);
  iVar2 = *(int *)(*(int *)((int)this + 0x44) + 0xa4);
  FUN_005324d0((void *)(*(int *)(*(int *)((int)this + 0x14) + 0xa4) + 0x128),
               (float *)((int)this + 0x28),&dStack_b8);
  FUN_005324d0((void *)(iVar2 + 0x128),(float *)((int)this + 0x58),&dStack_48);
  dStack_98 = dStack_b8 - dStack_48;
  dStack_90 = dStack_b0 - dStack_40;
  dStack_88 = dStack_a8 - dStack_38;
  FUN_0052f930(&dStack_98);
  dStack_90 = 0.0;
  dStack_28 = dStack_98 * dStack_c0 + dStack_b8;
  dStack_18 = dStack_88 * dStack_c0 + dStack_a8;
  dStack_20 = dStack_b0 - dStack_78;
  FUN_0052f2c0((void *)((int)this + 0xb8),pdVar3,&dStack_28,
               (double)CONCAT44(uStack_c4,uStack_c8) * param_1);
  dStack_68 = dStack_b8;
  dStack_58 = dStack_a8;
  dStack_60 = dStack_b0 - dStack_70;
  if (*(int *)((int)this + 0xf8) == 0) {
    *(undefined4 *)((int)this + 0xf8) = 1;
    *(double *)((int)this + 0xd8) = dStack_b8;
    *(double *)((int)this + 0xe0) = dStack_60;
    *(double *)((int)this + 0xe8) = dStack_a8;
    return;
  }
  FUN_0052f2c0((void *)((int)this + 0xd8),(void *)((int)this + 0xd8),&dStack_68,
               (double)CONCAT44(uStack_c4,uStack_c8));
  return;
}



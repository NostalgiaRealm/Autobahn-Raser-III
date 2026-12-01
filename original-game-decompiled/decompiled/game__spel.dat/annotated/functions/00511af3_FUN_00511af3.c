
/* ==== FUN_00511af3 @ 00511af3 ==== 
 * signature: undefined1 * __thiscall FUN_00511af3(void * this, undefined1 * param_1)
 * body: 00511af3-00511aff
 */

undefined1 * __thiscall FUN_00511af3(void *this,undefined1 *param_1)

{
  undefined1 *puVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c39ff;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined1 *)this = *param_1;
  FUN_00402930(this,'\0');
  FUN_00409410(this,param_1,0,0xffffffff);
  puVar1 = (undefined1 *)((int)this + 0x14);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  uStack_4 = 0;
  *puVar1 = param_1[0x14];
  FUN_00402930(puVar1,'\0');
  FUN_00409410(puVar1,param_1 + 0x14,0,0xffffffff);
  uStack_4._0_1_ = 1;
  *(undefined1 *)((int)this + 0x24) = param_1[0x24];
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  FUN_00409410((undefined1 *)((int)this + 0x24),param_1 + 0x24,0,0xffffffff);
  puVar1 = (undefined1 *)((int)this + 0x34);
  uStack_4._0_1_ = 2;
  *puVar1 = param_1[0x34];
  FUN_00402930(puVar1,'\0');
  FUN_00409410(puVar1,param_1 + 0x34,0,0xffffffff);
  uStack_4._0_1_ = 3;
  *(undefined1 *)((int)this + 0x44) = param_1[0x44];
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  FUN_00409410((undefined1 *)((int)this + 0x44),param_1 + 0x44,0,0xffffffff);
  uStack_4._0_1_ = 4;
  puVar1 = (undefined1 *)((int)this + 0x54);
  *puVar1 = param_1[0x54];
  FUN_00402930(puVar1,'\0');
  FUN_00409410(puVar1,param_1 + 0x54,0,0xffffffff);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  uStack_4 = CONCAT31(uStack_4._1_3_,5);
  *(undefined1 *)((int)this + 0x68) = param_1[0x68];
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  FUN_00409410((undefined1 *)((int)this + 0x68),param_1 + 0x68,0,0xffffffff);
  ExceptionList = pvStack_c;
  return this;
}



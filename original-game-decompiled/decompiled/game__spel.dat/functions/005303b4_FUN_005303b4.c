
/* ==== FUN_005303b4 @ 005303b4 ==== 
 * signature: undefined __fastcall FUN_005303b4(void * param_1)
 * body: 005303b4-005303bf
 */

void __fastcall FUN_005303b4(void *param_1)

{
  double dStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  double dStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  double adStack_40 [4];
  undefined8 auStack_20 [4];
  
  dStack_80 = *(double *)((int)param_1 + 0x10);
  uStack_78 = *(undefined8 *)((int)param_1 + 0x30);
  uStack_70 = *(undefined8 *)((int)param_1 + 0x50);
  dStack_60 = *(double *)((int)param_1 + 8);
  uStack_58 = *(undefined8 *)((int)param_1 + 0x28);
  uStack_50 = *(undefined8 *)((int)param_1 + 0x48);
  FUN_0052fb90(adStack_40,&dStack_60,&dStack_80);
  FUN_0052fb90(auStack_20,&dStack_80,adStack_40);
  FUN_005318c0(param_1,adStack_40,auStack_20,&dStack_80);
  return;
}



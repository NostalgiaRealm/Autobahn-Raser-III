
/* ==== FUN_005303c0 @ 005303c0 ==== 
 * signature: undefined __fastcall FUN_005303c0(void * param_1)
 * body: 005303c0-00530436
 */

void __fastcall FUN_005303c0(void *param_1)

{
  double local_80;
  undefined8 local_78;
  undefined8 local_70;
  double local_60;
  undefined8 local_58;
  undefined8 local_50;
  double local_40 [4];
  undefined8 local_20 [4];
  
  local_80 = *(double *)((int)param_1 + 0x10);
  local_78 = *(undefined8 *)((int)param_1 + 0x30);
  local_70 = *(undefined8 *)((int)param_1 + 0x50);
  local_60 = *(double *)((int)param_1 + 8);
  local_58 = *(undefined8 *)((int)param_1 + 0x28);
  local_50 = *(undefined8 *)((int)param_1 + 0x48);
  FUN_0052fb90(local_40,&local_60,&local_80);
  FUN_0052fb90(local_20,&local_80,local_40);
  FUN_005318c0(param_1,local_40,local_20,&local_80);
  return;
}



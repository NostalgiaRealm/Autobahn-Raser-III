
/* ==== FUN_00534930 @ 00534930 ==== 
 * signature: undefined __thiscall FUN_00534930(void * this, void * param_1)
 * body: 00534930-005349fc
 */

void __thiscall FUN_00534930(void *this,void *param_1)

{
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  double local_68;
  double local_60;
  double local_58;
  double local_48 [4];
  double local_28 [4];
  
  local_68 = *(double *)((int)this + 0xd8) - *(double *)((int)this + 0xb8);
  local_60 = *(double *)((int)this + 0xe0) - *(double *)((int)this + 0xc0);
  local_58 = *(double *)((int)this + 0xe8) - *(double *)((int)this + 200);
  FUN_0052f930(&local_68);
  local_88 = 0xa0000000;
  local_84 = 0x3fa99999;
  local_80 = 0;
  local_7c = 0xbff00000;
  local_78 = 0xa0000000;
  local_74 = 0x3fa99999;
  FUN_0052fb90(local_48,&local_68,(double *)&local_88);
  FUN_0052f930(local_48);
  FUN_0052fb90(local_28,&local_68,local_48);
  FUN_0052f930(local_28);
  FUN_00531910(param_1,local_48,local_28,&local_68,(undefined8 *)((int)this + 0xb8));
  return;
}



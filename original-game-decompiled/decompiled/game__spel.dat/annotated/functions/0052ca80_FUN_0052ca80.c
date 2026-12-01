
/* ==== FUN_0052ca80 @ 0052ca80 ==== 
 * signature: undefined __fastcall FUN_0052ca80(void * param_1)
 * body: 0052ca80-0052cb19
 */

void __fastcall FUN_0052ca80(void *param_1)

{
  double dVar1;
  undefined4 local_8;
  undefined4 uStack_4;
  
  FUN_00548710(*(void **)((int)param_1 + 4),*(undefined4 *)((int)param_1 + 0x130),
               *(undefined4 *)((int)param_1 + 0x134));
  FUN_0053a760(*(void **)((int)param_1 + 8),*(undefined4 *)((int)param_1 + 0x130),
               *(undefined4 *)((int)param_1 + 0x134));
  dVar1 = *(double *)((int)param_1 + 0x120) - *(double *)((int)param_1 + 0x130);
  uStack_4 = (undefined4)((ulonglong)dVar1 >> 0x20);
  local_8 = SUB84(dVar1,0);
  FUN_0052cb90(param_1,local_8,uStack_4);
  local_8 = (undefined4)*(undefined8 *)((int)param_1 + 0xc0);
  *(undefined4 *)((int)param_1 + 0x130) = 0;
  uStack_4 = (undefined4)((ulonglong)*(undefined8 *)((int)param_1 + 0xc0) >> 0x20);
  *(undefined4 *)((int)param_1 + 0x128) = local_8;
  *(undefined4 *)((int)param_1 + 0x134) = 0;
  *(undefined4 *)((int)param_1 + 300) = uStack_4;
  return;
}



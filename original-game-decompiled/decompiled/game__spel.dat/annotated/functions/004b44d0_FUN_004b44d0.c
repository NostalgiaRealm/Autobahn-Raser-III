
/* ==== FUN_004b44d0 @ 004b44d0 ==== 
 * signature: undefined __thiscall FUN_004b44d0(void * this, int param_1, int param_2)
 * body: 004b44d0-004b4540
 */

void __thiscall FUN_004b44d0(void *this,int param_1,int param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  int local_8;
  int local_4;
  
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  bVar1 = calc_start_and_end_chunk(param_1,param_2,&param_1,&param_2,&local_4,&local_8);
  FUN_004b4550(this,param_1,param_2);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_004b4550(this,local_4,local_8);
  }
  return;
}




/* ==== FUN_0054b500 @ 0054b500 ==== 
 * signature: undefined __thiscall FUN_0054b500(void * this, int param_1, void * param_2, double * param_3)
 * body: 0054b500-0054b5aa
 */

void __thiscall FUN_0054b500(void *this,int param_1,void *param_2,double *param_3)

{
  float local_b0;
  float local_ac;
  float local_a8;
  double local_98;
  double local_90;
  double local_80;
  double local_78;
  double local_70;
  double local_60 [12];
  
  if ((*(uint *)(*(int *)((int)this + 0x7c) + 0x80) & 0xc00) == 0) {
    FUN_0052e530(param_2,local_60);
    FUN_00532570(local_60,(float *)(param_1 + 0x30),&local_b0);
    local_98 = (double)local_ac;
    local_90 = (double)local_a8;
    local_80 = (double)((float)*param_3 - local_b0);
    local_78 = param_3[1] - local_98;
    local_70 = param_3[2] - local_90;
    FUN_0054b4a0(this,&local_80);
    return;
  }
  FUN_0054b4a0(this,param_3);
  return;
}




/* ==== FUN_004a45e6 @ 004a45e6 ==== 
 * signature: undefined __thiscall FUN_004a45e6(void * this, float * param_1, float * param_2)
 * body: 004a45e6-004a45ef
 */

void __thiscall FUN_004a45e6(void *this,float *param_1,float *param_2)

{
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  double dStack_c0;
  double dStack_b8;
  double dStack_b0;
  double adStack_a0 [4];
  double adStack_80 [16];
  
  FUN_00525590(*(void **)((int)this + 8),adStack_80);
  fStack_e8 = *param_1;
  fStack_e4 = param_1[1];
  fStack_dc = *param_2;
  fStack_e0 = param_1[2];
  fStack_d8 = param_2[1];
  fStack_d4 = param_2[2];
  FUN_004a6ec0(&fStack_e8);
  FUN_004a6ec0(&fStack_dc);
  dStack_c0 = (double)fStack_e8;
  dStack_b8 = (double)fStack_e4;
  dStack_b0 = (double)fStack_e0;
  fStack_d0 = fStack_dc;
  fStack_cc = fStack_d8;
  fStack_c8 = fStack_d4;
  FUN_00532430(adStack_80,&dStack_c0,adStack_a0);
  FUN_00526210(*(void **)((int)this + 8),adStack_a0,&fStack_d0);
  return;
}



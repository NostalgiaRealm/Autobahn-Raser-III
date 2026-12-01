
/* ==== FUN_00551980 @ 00551980 ==== 
 * signature: undefined __thiscall FUN_00551980(void * this, int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 00551980-00551a40
 */

void __thiscall
FUN_00551980(void *this,int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(int *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x18) = *param_3;
  *(undefined4 *)this = param_3[5];
  fVar1 = (float)param_3[1];
  *(float *)((int)this + 0x1c) = fVar1;
  *(float *)((int)this + 0x20) = fVar1 * (float)param_3[2] * 0.5;
  *(float *)((int)this + 0x24) = (float)param_3[3] * *(float *)((int)this + 0x1c) * 0.5;
  *(undefined4 *)((int)this + 0x4c) = param_3[4];
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 0x54) = param_3[6];
  *(undefined4 *)((int)this + 0x50) = param_3[8];
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x28) = param_3[7];
  uVar2 = param_4[1];
  uVar3 = param_4[2];
  *(undefined4 *)((int)this + 0x2c) = *param_4;
  *(undefined4 *)((int)this + 0x30) = uVar2;
  *(undefined4 *)((int)this + 0x34) = uVar3;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  return;
}



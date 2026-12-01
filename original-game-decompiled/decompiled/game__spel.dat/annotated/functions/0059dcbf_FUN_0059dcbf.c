
/* ==== FUN_0059dcbf @ 0059dcbf ==== 
 * signature: undefined __thiscall FUN_0059dcbf(void * this, size_t param_1, char * param_2, char * param_3, uint param_4)
 * body: 0059dcbf-0059dd6e
 */

void __thiscall FUN_0059dcbf(void *this,size_t param_1,char *param_2,char *param_3,uint param_4)

{
  char *pcVar1;
  char *pcVar2;
  
  FUN_004f2e70((int)this);
  *(uint *)((int)this + 0x44) = param_4;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  if (param_2 == (char *)0x0) {
    if ((int)param_1 < 0x20) {
      param_1 = 0x200;
    }
    *(size_t *)((int)this + 0x40) = param_1;
    *(uint *)((int)this + 0x44) = param_4 | 4;
  }
  else {
    if ((int)param_1 < 0) {
      param_1 = 0x7fffffff;
    }
    else if (param_1 == 0) {
      param_1 = _strlen(param_2);
    }
    pcVar1 = param_2 + param_1;
    *(undefined4 *)((int)this + 0x40) = 0;
    *(char **)((int)this + 0x3c) = pcVar1;
    if (param_3 == (char *)0x0) {
      **(undefined4 **)((int)this + 0xc) = param_2;
      **(undefined4 **)((int)this + 0x1c) = param_2;
      **(size_t **)((int)this + 0x2c) = param_1;
    }
    else {
      pcVar2 = param_2;
      if ((param_2 <= param_3) && (pcVar2 = param_3, pcVar1 < param_3)) {
        pcVar2 = pcVar1;
      }
      **(uint **)((int)this + 0x10) = (uint)pcVar2;
      **(uint **)((int)this + 0x20) = (uint)pcVar2;
      **(int **)((int)this + 0x30) = (int)(param_2 + (param_1 - (int)pcVar2));
      **(undefined4 **)((int)this + 0xc) = param_2;
      **(undefined4 **)((int)this + 0x1c) = param_2;
      **(int **)((int)this + 0x2c) = (int)pcVar2 - (int)param_2;
    }
  }
  return;
}



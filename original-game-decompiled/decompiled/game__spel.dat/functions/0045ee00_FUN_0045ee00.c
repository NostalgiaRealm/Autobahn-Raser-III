
/* ==== FUN_0045ee00 @ 0045ee00 ==== 
 * signature: undefined4 __thiscall FUN_0045ee00(void * this, char * param_1)
 * body: 0045ee00-0045ee4b
 */

undefined4 __thiscall FUN_0045ee00(void *this,char *param_1)

{
  if (param_1 == (char *)0x0) {
    param_1 = s_CEmitter_Add__Can_not_add_NULL_s_005fb500;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&param_1,&DAT_005d0de8);
  }
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)((int)this + 0xa4);
  *(char **)((int)this + 0xa4) = param_1;
  *(void **)(param_1 + 0xa8) = this;
  if (*(int *)(param_1 + 0xa4) != 0) {
    *(char **)(*(int *)(param_1 + 0xa4) + 0xa8) = param_1;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}



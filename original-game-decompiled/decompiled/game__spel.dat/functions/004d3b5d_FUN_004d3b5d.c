
/* ==== FUN_004d3b5d @ 004d3b5d ==== 
 * signature: undefined __thiscall FUN_004d3b5d(void * this, undefined4 param_1)
 * body: 004d3b5d-004d3b5f
 */

void __thiscall FUN_004d3b5d(void *this,undefined4 param_1)

{
  int iVar1;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iStack_10 = *(int *)((int)this + 4);
  iStack_c = *(int *)((int)this + 8);
  iStack_8 = *(int *)((int)this + 0xc) + iStack_10;
  iStack_4 = *(int *)((int)this + 0x10) + iStack_c;
  iVar1 = (**(code **)(**(int **)((int)this + 0x2c) + 0x30))
                    (*(int **)((int)this + 0x2c),1,&iStack_10,param_1);
  if (iVar1 != 0) {
    FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d___D3DError_Clearing_z_buff_006089e8);
  }
  return;
}




/* ==== FUN_0059a6da @ 0059a6da ==== 
 * signature: void * __thiscall FUN_0059a6da(void * this, void * param_1)
 * body: 0059a6da-0059a76a
 */

void * __thiscall FUN_0059a6da(void *this,void *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (this != param_1) {
    FUN_0059a9e9(this);
    FUN_0059a76b((void *)((int)this + 0x20),(int *)((int)param_1 + 0x20));
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)param_1 + 0xc);
    *(undefined4 *)((int)this + 0x10) = *(undefined4 *)((int)param_1 + 0x10);
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)param_1 + 0x14);
    puVar2 = *(undefined4 **)((int)param_1 + 0x18);
    *(undefined4 *)((int)this + 0x18) = 0;
    for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
      if ((puVar2[2] != 0) || (puVar2[3] != 0)) {
        piVar1 = FUN_0059a8ab();
        piVar1[2] = puVar2[2];
        piVar1 = FUN_0059a8ab();
        piVar1[3] = puVar2[3];
      }
    }
    FUN_0059a889(this,2);
    *(uint *)((int)this + 8) = *(uint *)((int)param_1 + 8) & 7;
    FUN_0059a46c();
  }
  return this;
}



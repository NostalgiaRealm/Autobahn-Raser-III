
/* ==== FUN_0057df4a @ 0057df4a ==== 
 * signature: undefined __thiscall FUN_0057df4a(void * this, char * param_1)
 * body: 0057df4a-0057df4f
 */

void __thiscall FUN_0057df4a(void *this,char *param_1)

{
  while( true ) {
    if ((param_1 != (char *)0x0) && ((int)this < *(int *)((int)this + 0x34))) {
      return;
    }
    FUN_00566e70(*(int *)((int)this + 0x2c));
    FUN_00566e70(*(int *)((int)this + 0x28));
    FUN_005aa490((byte *)s__s__s_Intersection_pnt__i____i_0061ff88);
    FUN_005670b0(*(int **)((int)this + 0x30));
    if (*(int *)((int)this + 0x38) != 0) {
      FUN_0057df10(*(int *)((int)this + 0x38));
    }
    this = *(void **)((int)this + 0x34);
    if (this == (void *)0x0) break;
    param_1 = s_Pairing_Intersection__0061ff50;
  }
  return;
}



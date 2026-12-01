
/* ==== FUN_00447280 @ 00447280 ==== 
 * signature: undefined __stdcall FUN_00447280(void)
 * body: 00447280-004472e5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00447280(void)

{
  int iVar1;
  float10 fVar2;
  
  FUN_004d9360((byte *)s_Entry_init_clouds_005f35bc);
  if (DAT_00756680 != 0) {
    iVar1 = FUN_00447250();
    if (iVar1 == 0) {
      FUN_004d9360((byte *)s_Clouds_disabled__Hardware_doesn__005f35d0);
      DAT_007566b4 = 0;
      return;
    }
  }
  FUN_004470f0();
  FUN_004471d0();
  DAT_0074fe38 = FUN_004c3be0(&DAT_0076cee0,s_S_SFX_PCX_005f360c);
  fVar2 = FUN_004aa1c0(0x76d660);
  _DAT_0075517c = (float)fVar2;
  return;
}



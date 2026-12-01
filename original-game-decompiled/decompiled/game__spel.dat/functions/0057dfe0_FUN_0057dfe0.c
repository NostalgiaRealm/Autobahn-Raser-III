
/* ==== FUN_0057dfe0 @ 0057dfe0 ==== 
 * signature: undefined __fastcall FUN_0057dfe0(undefined4 * param_1)
 * body: 0057dfe0-0057e035
 */

void __fastcall FUN_0057dfe0(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *this;
  
  FUN_005aa490((byte *)s__s_Intrusion_Status_0061ffb8);
  for (puVar1 = (undefined4 *)*param_1; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1)
  {
    FUN_0057df10((int)puVar1);
  }
  for (this = (void *)param_1[1]; this != (void *)0x0; this = *(void **)((int)this + 4)) {
    FUN_0057df50(this,&DAT_0061ff38);
  }
  return;
}



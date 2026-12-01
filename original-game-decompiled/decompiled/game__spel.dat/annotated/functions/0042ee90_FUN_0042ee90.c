
/* ==== FUN_0042ee90 @ 0042ee90 ==== 
 * signature: undefined __thiscall FUN_0042ee90(void * this, LPCSTR param_1)
 * body: 0042ee90-0042eee8
 */

void __thiscall FUN_0042ee90(void *this,LPCSTR param_1)

{
  LPCSTR pCVar1;
  int iVar2;
  CHAR local_20 [32];
  
  pCVar1 = param_1;
  iVar2 = 0;
  if (0 < *(int *)this) {
    do {
      FUN_005a7df9(local_20,PTR_s_MaxSpeedGear_d_005ed3bc);
      param_1 = (LPCSTR)read_ini_value_setting(pCVar1,local_20);
      FUN_0042f640(*(void **)((int)this + 0x5c),
                   *(undefined4 **)((int)*(void **)((int)this + 0x5c) + 8),1,&param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)this);
  }
  return;
}



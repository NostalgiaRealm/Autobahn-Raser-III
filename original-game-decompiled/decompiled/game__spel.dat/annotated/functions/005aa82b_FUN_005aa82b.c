
/* ==== FUN_005aa82b @ 005aa82b ==== 
 * signature: uint __thiscall FUN_005aa82b(void * this, int param_1)
 * body: 005aa82b-005aa858
 */

uint __thiscall FUN_005aa82b(void *this,int param_1)

{
  uint uVar1;
  
  if (1 < DAT_00623128) {
    uVar1 = FUN_005abff4(this,param_1,0x117);
    return uVar1;
  }
  return *(ushort *)(PTR_DAT_00623134 + param_1 * 2) & 0x117;
}



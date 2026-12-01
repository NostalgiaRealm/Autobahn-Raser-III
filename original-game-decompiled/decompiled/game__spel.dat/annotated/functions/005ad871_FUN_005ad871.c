
/* ==== FUN_005ad871 @ 005ad871 ==== 
 * signature: undefined __thiscall FUN_005ad871(void * this, char * param_1)
 * body: 005ad871-005ad8ca
 */

void __thiscall FUN_005ad871(void *this,char *param_1)

{
  char cVar1;
  char cVar2;
  undefined1 *this_00;
  uint uVar3;
  undefined1 *puVar4;
  
  this_00 = (undefined1 *)(int)*param_1;
  uVar3 = FUN_005b5bc7(this,(uint)this_00);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_00623128 < 2) {
        uVar3 = (byte)PTR_DAT_00623134[*param_1 * 2] & 4;
        this_00 = PTR_DAT_00623134;
      }
      else {
        puVar4 = &DAT_00000004;
        uVar3 = FUN_005abff4(this_00,(int)*param_1,4);
        this_00 = puVar4;
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_0062312c;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}




/* ==== FUN_00546941 @ 00546941 ==== 
 * signature: undefined4 * __thiscall FUN_00546941(void * this, undefined4 param_1)
 * body: 00546941-00546990
 */

undefined4 * __thiscall FUN_00546941(void *this,undefined4 param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)this = 1;
  *(undefined4 *)((int)this + 4) = param_1;
  pcVar1 = FUN_0053b3d0(s_Value__00612a6c);
  *(char **)((int)this + 0x38) = pcVar1;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  switch(*(undefined4 *)((int)this + 4)) {
  case 1:
    *(undefined4 *)((int)this + 8) = 0;
    return this;
  case 2:
    *(undefined4 *)((int)this + 8) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    return this;
  case 3:
    *(undefined4 *)((int)this + 8) = 10;
    puVar2 = FUN_00529b50(0xb,4);
    *(undefined4 **)((int)this + 0xc) = puVar2;
    *(undefined4 *)((int)this + 0x10) = 10;
    *(undefined4 *)((int)this + 0x1c) = 10;
    *(undefined4 *)((int)this + 0x20) = 10;
    *(undefined4 *)((int)this + 0x14) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    break;
  case 4:
    *(undefined4 *)((int)this + 8) = 10;
    puVar2 = FUN_00529b50(0xb,8);
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined4 **)((int)this + 0xc) = puVar2;
    *(undefined4 *)((int)this + 0x14) = 0x40240000;
    *(undefined4 *)((int)this + 0x20) = 10;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x1c) = 0;
    break;
  default:
    goto switchD_0054698a_default;
  }
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 1;
  *(undefined4 *)((int)this + 0x2c) = 2;
switchD_0054698a_default:
  return this;
}



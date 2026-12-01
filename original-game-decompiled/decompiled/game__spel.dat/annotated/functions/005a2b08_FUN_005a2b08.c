
/* ==== FUN_005a2b08 @ 005a2b08 ==== 
 * signature: undefined4 __thiscall FUN_005a2b08(void * this, uint param_1, char param_2)
 * body: 005a2b08-005a2b90
 */

uint __thiscall FUN_005a2b08(void *this,uint param_1,char param_2)

{
  char cVar1;
  undefined2 *puVar2;
  uint in_EAX;
  char cVar3;
  
  if (0x7ffffffd < param_1) {
    in_EAX = FUN_00598ef4();
  }
  puVar2 = *(undefined2 **)((int)this + 4);
  if (puVar2 == (undefined2 *)0x0) {
LAB_005a2b46:
    if (param_1 != 0) {
      if (param_2 == '\0') {
        if (param_1 <= *(uint *)((int)this + 0xc)) goto LAB_005a2b8a;
      }
      else {
        in_EAX = *(uint *)((int)this + 0xc);
        if ((in_EAX < 0x20) && (param_1 <= in_EAX)) goto LAB_005a2b8a;
        FUN_005a2b91(this,'\x01');
      }
LAB_005a2b82:
      in_EAX = FUN_005a2da7();
LAB_005a2b8a:
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
    if (param_2 == '\0') {
      if (puVar2 != (undefined2 *)0x0) {
        *(undefined4 *)((int)this + 8) = 0;
        *puVar2 = 0;
      }
      goto LAB_005a2b42;
    }
    cVar3 = '\x01';
  }
  else {
    cVar1 = *(char *)((int)puVar2 + -1);
    in_EAX = CONCAT31((int3)(in_EAX >> 8),cVar1);
    if ((cVar1 == '\0') || (cVar1 == -1)) goto LAB_005a2b46;
    if (param_1 != 0) goto LAB_005a2b82;
    cVar3 = '\0';
    *(char *)((int)puVar2 + -1) = cVar1 + -1;
  }
  in_EAX = FUN_005a2b91(this,cVar3);
LAB_005a2b42:
  return in_EAX & 0xffffff00;
}



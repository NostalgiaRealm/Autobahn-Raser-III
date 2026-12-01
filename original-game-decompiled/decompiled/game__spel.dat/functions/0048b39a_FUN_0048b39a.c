
/* ==== FUN_0048b39a @ 0048b39a ==== 
 * signature: undefined __fastcall FUN_0048b39a(void * param_1, undefined4 param_2)
 * body: 0048b39a-0048b39b
 */

void __fastcall FUN_0048b39a(void *param_1,undefined4 param_2)

{
  char cVar1;
  int in_EAX;
  char *pcVar2;
  undefined4 unaff_EBX;
  
  pcVar2 = (char *)CONCAT31((int3)((uint)param_2 >> 8),0x48);
  *pcVar2 = *pcVar2 + (char)unaff_EBX;
  cVar1 = (char)((uint)unaff_EBX >> 8);
  *pcVar2 = *pcVar2 + cVar1;
  pcVar2[-0x4d] = pcVar2[-0x4d] + 'H';
  pcVar2[-0x4d] = pcVar2[-0x4d] + cVar1;
  *(char *)(in_EAX + -0x6f6f6f72) = *(char *)(in_EAX + -0x6f6f6f72) + 'H';
  *(undefined4 *)((int)param_1 + 0x37c) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x398) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x3b4) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x278) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x27c) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x370) = 1;
  *(undefined4 *)((int)param_1 + 0x374) = 0;
  *(undefined4 *)((int)param_1 + 0x378) = 0;
  *(undefined1 *)((int)param_1 + 0x38c) = 1;
  *(undefined4 *)((int)param_1 + 0x390) = 0;
  *(undefined4 *)((int)param_1 + 0x394) = 0;
  *(undefined1 *)((int)param_1 + 0x3a8) = 1;
  *(undefined4 *)((int)param_1 + 0x3ac) = 0;
  *(undefined4 *)((int)param_1 + 0x3b0) = 0;
  *(undefined4 *)((int)param_1 + 0x274) = 0;
  FUN_0048b6f0((undefined4 *)((int)param_1 + 0x364),'\0');
  FUN_0048b6f0((undefined4 *)((int)param_1 + 0x380),'\0');
  FUN_0048b6f0((undefined4 *)((int)param_1 + 0x39c),'\0');
  *(undefined1 *)((int)param_1 + 0x238) = 1;
  FUN_00490990(param_1,0);
  return;
}



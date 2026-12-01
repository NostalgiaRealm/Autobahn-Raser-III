
/* ==== FUN_0050357c @ 0050357c ==== 
 * signature: undefined FUN_0050357c(void)
 * body: 0050357c-00503587
 */

/* WARNING: This function may have set the stack pointer */

int * FUN_0050357c(void)

{
  ushort *puVar1;
  short sVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_00000000;
  byte bVar3;
  undefined3 uStack00000004;
  undefined1 uStack00000007;
  undefined3 in_stack_00000008;
  int in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  int *in_stack_00000018;
  
  out(*in_stack_00000000,(short)in_stack_00000010);
  puVar1 = (ushort *)(in_stack_0000000c + -0x70);
  sVar2 = ((ushort)_uStack00000004 & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar2) * sVar2;
  if ((char)in_stack_00000010 != '\0') {
    bVar3 = (byte)((uint)in_stack_00000000 >> 0x18);
    in_stack_00000000 = (undefined4 *)((uint)bVar3 << 0x18);
    in_stack_00000018 =
         (int *)FUN_004034fc((int)in_stack_00000018,(char)in_stack_00000010,in_stack_00000014,
                             CONCAT31(uStack00000004,bVar3),
                             CONCAT31(in_stack_00000008,uStack00000007));
    in_stack_00000014 = extraout_ECX;
    in_stack_00000010 = extraout_EDX;
  }
  FUN_0040318c(in_stack_00000018,'\0',in_stack_00000014);
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_stack_00000018 + 2));
  if ((char)in_stack_00000010 != '\0') {
    FUN_00403554(in_stack_00000018);
    *in_FS_OFFSET = CONCAT31(uStack00000004,(char)((uint)in_stack_00000000 >> 0x18));
  }
  return in_stack_00000018;
}



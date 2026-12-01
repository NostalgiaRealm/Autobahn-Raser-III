
/* ==== FUN_0044550c @ 0044550c ==== 
 * signature: undefined1 * __register FUN_0044550c(void)
 * body: 0044550c-004455a3
 */

undefined1 * FUN_0044550c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  
  puVar1 = DAT_0050b7dc;
  if (DAT_0050b7e0 == (undefined1 *)0x0) {
    puVar1 = VirtualAlloc((LPVOID)0x0,0x1000,0x1000,0x40);
    *puVar1 = DAT_0050b7dc;
    FUN_00402a98((undefined4 *)&DAT_0050799c,puVar1 + 1,2);
    iVar2 = FUN_00445504((int)puVar1 + 5,0x4454e4);
    *(int *)((int)puVar1 + 6) = iVar2;
    puVar3 = (undefined1 *)((int)puVar1 + 10);
    do {
      puVar4 = puVar3;
      *puVar4 = 0xe8;
      iVar2 = FUN_00445504((int)puVar4,(int)(puVar1 + 1));
      *(int *)(puVar4 + 1) = iVar2;
      *(undefined1 **)(puVar4 + 5) = DAT_0050b7e0;
      puVar3 = puVar4 + 0xd;
      DAT_0050b7e0 = puVar4;
    } while ((int)(puVar4 + 0xd) - (int)puVar1 < 0xffc);
  }
  DAT_0050b7dc = puVar1;
  puVar3 = DAT_0050b7e0;
  puVar1 = (undefined4 *)(DAT_0050b7e0 + 5);
  DAT_0050b7e0 = (undefined1 *)*(undefined4 *)(DAT_0050b7e0 + 5);
  *puVar1 = in_stack_00000004;
  *(undefined4 *)(puVar3 + 9) = in_stack_00000008;
  return puVar3;
}



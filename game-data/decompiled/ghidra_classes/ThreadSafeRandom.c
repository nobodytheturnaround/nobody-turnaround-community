// ==== MemoryCheck.ThreadSafeRandom$$Next @ 1808609b0

/* WARNING: Removing unreachable block (ram,0x000180860cc3) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MemoryCheck_ThreadSafeRandom__Next
                  (int32_t minInclusive,int32_t maxExclusive,MethodInfo *method)

{
  int iVar1;
  System_Random_o *pSVar2;
  System_Random_o *pSVar3;
  char cVar4;
  undefined4 uVar5;
  int32_t iVar6;
  LPVOID pvVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c49c0 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b8a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b8a4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49c0 = '\x01';
  }
  if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(MemoryCheck_ThreadSafeRandom_TypeInfo);
  }
  iVar1 = (MemoryCheck_ThreadSafeRandom_TypeInfo->_2).thread_static_fields_offset;
  pvVar7 = TlsGetValue(*DAT_1826beb18);
  if (pvVar7 == (LPVOID)0x0) {
    GetLastError();
  }
  plVar8 = (longlong *)
           **(longlong **)
             (*(longlong *)(*(longlong *)((longlong)pvVar7 + 0x10) + 0x60) + (longlong)iVar1 * 8);
  if (plVar8 == (longlong *)0x0) {
    if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(MemoryCheck_ThreadSafeRandom_TypeInfo);
    }
    pSVar2 = MemoryCheck_ThreadSafeRandom_TypeInfo->static_fields->Global;
    if (DAT_1826cd02f == '\0') {
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33480 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33484 + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826cd02f = '\x01';
    }
    if (pSVar2 == (System_Random_o *)0x0) {
      uVar11 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
      System_ArgumentNullException___ctor(uVar11,STR_obj_271eb88,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,Method_System_Threading_Monitor_ReliableEnterTimeout__);
    }
    cVar4 = FUN_18011d4b0(pSVar2,0xffffffff);
    if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(MemoryCheck_ThreadSafeRandom_TypeInfo);
    }
    pSVar3 = MemoryCheck_ThreadSafeRandom_TypeInfo->static_fields->Global;
    if (pSVar3 == (System_Random_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar5 = (*(pSVar3->klass->vtable)._5_Next.methodPtr)
                      (pSVar3,(pSVar3->klass->vtable)._5_Next.method);
    if (cVar4 != '\0') {
      if (pSVar2 == (System_Random_o *)0x0) {
        uVar11 = il2cpp_get_exception_argument_null(&DAT_181f5fdf4);
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      FUN_18011d730(pSVar2);
    }
    plVar8 = (longlong *)FUN_18011e230(System_Random_TypeInfo);
    System_Random___ctor(plVar8,uVar5,0);
    if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar9 = (undefined8 *)FUN_18015bb90(MemoryCheck_ThreadSafeRandom_TypeInfo);
    *puVar9 = plVar8;
    if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar10 = *plVar8;
  }
  else {
    lVar10 = *plVar8;
  }
  iVar6 = (**(code **)(lVar10 + 400))
                    (plVar8,minInclusive,maxExclusive,*(undefined8 *)(lVar10 + 0x198));
  return iVar6;
}


// ==== MemoryCheck.ThreadSafeRandom$$NextLong @ 180860ce0

/* WARNING: Removing unreachable block (ram,0x00018086103f) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int64_t MemoryCheck_ThreadSafeRandom__NextLong
                  (int64_t minInclusive,int64_t maxExclusive,MethodInfo *method)

{
  int iVar1;
  System_Random_o *pSVar2;
  System_Random_o *pSVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  LPVOID pvVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c4a19 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b890 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b894 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a19 = '\x01';
  }
  if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(MemoryCheck_ThreadSafeRandom_TypeInfo);
  }
  iVar1 = (MemoryCheck_ThreadSafeRandom_TypeInfo->_2).thread_static_fields_offset;
  pvVar7 = TlsGetValue(*DAT_1826beb18);
  if (pvVar7 == (LPVOID)0x0) {
    GetLastError();
  }
  plVar8 = (longlong *)
           **(longlong **)
             (*(longlong *)(*(longlong *)((longlong)pvVar7 + 0x10) + 0x60) + (longlong)iVar1 * 8);
  if (plVar8 == (longlong *)0x0) {
    if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(MemoryCheck_ThreadSafeRandom_TypeInfo);
    }
    pSVar2 = MemoryCheck_ThreadSafeRandom_TypeInfo->static_fields->Global;
    if (DAT_1826cd02f == '\0') {
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33480 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33484 + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826cd02f = '\x01';
    }
    if (pSVar2 == (System_Random_o *)0x0) {
      uVar10 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
      System_ArgumentNullException___ctor(uVar10,STR_obj_271eb88,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,Method_System_Threading_Monitor_ReliableEnterTimeout__);
    }
    cVar4 = FUN_18011d4b0(pSVar2,0xffffffff);
    if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(MemoryCheck_ThreadSafeRandom_TypeInfo);
    }
    pSVar3 = MemoryCheck_ThreadSafeRandom_TypeInfo->static_fields->Global;
    if (pSVar3 == (System_Random_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar5 = (*(pSVar3->klass->vtable)._5_Next.methodPtr)
                      (pSVar3,(pSVar3->klass->vtable)._5_Next.method);
    if (cVar4 != '\0') {
      if (pSVar2 == (System_Random_o *)0x0) {
        uVar10 = il2cpp_get_exception_argument_null(&DAT_181f5fdf4);
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      FUN_18011d730(pSVar2);
    }
    plVar8 = (longlong *)FUN_18011e230(System_Random_TypeInfo);
    System_Random___ctor(plVar8,uVar5,0);
    if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar9 = (undefined8 *)FUN_18015bb90(MemoryCheck_ThreadSafeRandom_TypeInfo);
    *puVar9 = plVar8;
    if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  else if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
          ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar5 = (**(code **)(*plVar8 + 400))
                    (plVar8,minInclusive >> 0x20,maxExclusive >> 0x20,
                     *(undefined8 *)(*plVar8 + 0x198));
  uVar6 = (**(code **)(*plVar8 + 400))
                    (plVar8,minInclusive & 0xffffffff,maxExclusive & 0xffffffff,
                     *(undefined8 *)(*plVar8 + 0x198));
  return CONCAT44(uVar5,uVar6);
}


// ==== MemoryCheck.ThreadSafeRandom$$NextBytes @ 180861050

/* WARNING: Removing unreachable block (ram,0x000180861347) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MemoryCheck_ThreadSafeRandom__NextBytes(System_Byte_array *buffer,MethodInfo *method)

{
  int iVar1;
  System_Random_o *pSVar2;
  System_Random_o *pSVar3;
  char cVar4;
  undefined4 uVar5;
  LPVOID pvVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 in_R9;
  undefined4 uVar11;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (DAT_1826c4a3c == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b880 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b884 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a3c = '\x01';
  }
  if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(MemoryCheck_ThreadSafeRandom_TypeInfo);
  }
  iVar1 = (MemoryCheck_ThreadSafeRandom_TypeInfo->_2).thread_static_fields_offset;
  pvVar6 = TlsGetValue(*DAT_1826beb18);
  if (pvVar6 == (LPVOID)0x0) {
    GetLastError();
  }
  plVar7 = (longlong *)
           **(longlong **)
             (*(longlong *)(*(longlong *)((longlong)pvVar6 + 0x10) + 0x60) + (longlong)iVar1 * 8);
  if (plVar7 == (longlong *)0x0) {
    if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(MemoryCheck_ThreadSafeRandom_TypeInfo);
    }
    pSVar2 = MemoryCheck_ThreadSafeRandom_TypeInfo->static_fields->Global;
    if (DAT_1826cd02f == '\0') {
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33480 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33484 + DAT_1826bf490),&local_50)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826cd02f = '\x01';
    }
    if (pSVar2 == (System_Random_o *)0x0) {
      uVar10 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
      System_ArgumentNullException___ctor(uVar10,STR_obj_271eb88,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,Method_System_Threading_Monitor_ReliableEnterTimeout__);
    }
    cVar4 = FUN_18011d4b0(pSVar2,0xffffffff);
    if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(MemoryCheck_ThreadSafeRandom_TypeInfo);
    }
    pSVar3 = MemoryCheck_ThreadSafeRandom_TypeInfo->static_fields->Global;
    if (pSVar3 == (System_Random_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar5 = (*(pSVar3->klass->vtable)._5_Next.methodPtr)
                      (pSVar3,(pSVar3->klass->vtable)._5_Next.method);
    uVar11 = 0x38;
    if (cVar4 != '\0') {
      if (pSVar2 == (System_Random_o *)0x0) {
        uVar10 = il2cpp_get_exception_argument_null(&DAT_181f5fdf4);
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      FUN_18011d730(pSVar2);
    }
    plVar7 = (longlong *)FUN_18011e230(System_Random_TypeInfo);
    System_Random___ctor(plVar7,uVar5,0,in_R9,uVar11);
    if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar8 = (undefined8 *)FUN_18015bb90(MemoryCheck_ThreadSafeRandom_TypeInfo);
    *puVar8 = plVar7;
    if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar9 = *plVar7;
  }
  else {
    lVar9 = *plVar7;
  }
  (**(code **)(lVar9 + 0x1c0))(plVar7,buffer,*(undefined8 *)(lVar9 + 0x1c8));
  return;
}


// ==== MemoryCheck.ThreadSafeRandom$$NextChars @ 180861360

/* WARNING: Removing unreachable block (ram,0x000180861706) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MemoryCheck_ThreadSafeRandom__NextChars(System_Char_array *buffer,MethodInfo *method)

{
  int iVar1;
  System_Random_o *pSVar2;
  System_Random_o *pSVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  LPVOID pvVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined8 in_R9;
  undefined4 uVar12;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  uVar11 = 0;
  if (DAT_1826c4a07 == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b888 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b88c + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a07 = '\x01';
  }
  if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(MemoryCheck_ThreadSafeRandom_TypeInfo);
  }
  iVar1 = (MemoryCheck_ThreadSafeRandom_TypeInfo->_2).thread_static_fields_offset;
  pvVar7 = TlsGetValue(*DAT_1826beb18);
  if (pvVar7 == (LPVOID)0x0) {
    GetLastError();
  }
  plVar8 = (longlong *)
           **(longlong **)
             (*(longlong *)(*(longlong *)((longlong)pvVar7 + 0x10) + 0x60) + (longlong)iVar1 * 8);
  if (plVar8 == (longlong *)0x0) {
    if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(MemoryCheck_ThreadSafeRandom_TypeInfo);
    }
    pSVar2 = MemoryCheck_ThreadSafeRandom_TypeInfo->static_fields->Global;
    if (DAT_1826cd02f == '\0') {
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33480 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33484 + DAT_1826bf490),&local_50)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826cd02f = '\x01';
    }
    if (pSVar2 == (System_Random_o *)0x0) {
      uVar10 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
      System_ArgumentNullException___ctor(uVar10,STR_obj_271eb88,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,Method_System_Threading_Monitor_ReliableEnterTimeout__);
    }
    cVar4 = FUN_18011d4b0(pSVar2,0xffffffff);
    if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(MemoryCheck_ThreadSafeRandom_TypeInfo);
    }
    pSVar3 = MemoryCheck_ThreadSafeRandom_TypeInfo->static_fields->Global;
    if (pSVar3 == (System_Random_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar5 = (*(pSVar3->klass->vtable)._5_Next.methodPtr)
                      (pSVar3,(pSVar3->klass->vtable)._5_Next.method);
    uVar12 = 0x38;
    if (cVar4 != '\0') {
      if (pSVar2 == (System_Random_o *)0x0) {
        uVar10 = il2cpp_get_exception_argument_null(&DAT_181f5fdf4);
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      FUN_18011d730(pSVar2);
    }
    plVar8 = (longlong *)FUN_18011e230(System_Random_TypeInfo);
    System_Random___ctor(plVar8,uVar5,0,in_R9,uVar12);
    if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar9 = (undefined8 *)FUN_18015bb90(MemoryCheck_ThreadSafeRandom_TypeInfo);
    *puVar9 = plVar8;
    if (buffer != (System_Char_array *)0x0) {
      while( true ) {
        if ((int)buffer->max_length <= (int)uVar11) {
          return;
        }
        if (plVar8 == (longlong *)0x0) break;
        uVar6 = (**(code **)(*plVar8 + 0x180))(plVar8,*(undefined8 *)(*plVar8 + 0x188));
        if ((uint)buffer->max_length <= uVar11) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        uVar6 = uVar6 & 0x800000ff;
        if ((int)uVar6 < 0) {
          uVar6 = (uVar6 - 1 | 0xffffff00) + 1;
        }
        buffer->m_Items[(int)uVar11] = (uint16_t)uVar6;
        uVar11 = uVar11 + 1;
      }
    }
  }
  else {
    if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (buffer != (System_Char_array *)0x0) {
      while( true ) {
        if ((int)buffer->max_length <= (int)uVar11) {
          return;
        }
        uVar6 = (**(code **)(*plVar8 + 0x180))(plVar8,*(undefined8 *)(*plVar8 + 0x188));
        if ((uint)buffer->max_length <= uVar11) break;
        uVar6 = uVar6 & 0x800000ff;
        if ((int)uVar6 < 0) {
          uVar6 = (uVar6 - 1 | 0xffffff00) + 1;
        }
        buffer->m_Items[(int)uVar11] = (uint16_t)uVar6;
        uVar11 = uVar11 + 1;
      }
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MemoryCheck.ThreadSafeRandom$$Next @ 180861740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MemoryCheck_ThreadSafeRandom__Next(MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_1826c49e1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b8a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b8ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49e1 = '\x01';
  }
  if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar1 = MemoryCheck_ThreadSafeRandom__Next(1,0x7fffffff,(MethodInfo *)0x0);
  return iVar1;
}


// ==== MemoryCheck.ThreadSafeRandom$$Next @ 1808617d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MemoryCheck_ThreadSafeRandom__Next(int32_t maxExclusive,MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_1826c4a03 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b898 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b89c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a03 = '\x01';
  }
  if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar1 = MemoryCheck_ThreadSafeRandom__Next(1,maxExclusive,(MethodInfo *)0x0);
  return iVar1;
}


// ==== MemoryCheck.ThreadSafeRandom$$NextLong @ 180861870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int64_t MemoryCheck_ThreadSafeRandom__NextLong
                  (System_Random_o *random,int64_t minInclusive,int64_t maxExclusive,
                  MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (random == (System_Random_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (*(random->klass->vtable)._6_Next.methodPtr)
                    (random,minInclusive >> 0x20,maxExclusive >> 0x20,
                     (random->klass->vtable)._6_Next.method);
  uVar2 = (*(random->klass->vtable)._6_Next.methodPtr)
                    (random,minInclusive & 0xffffffff,maxExclusive & 0xffffffff,
                     (random->klass->vtable)._6_Next.method);
  return CONCAT44(uVar1,uVar2);
}


// ==== MemoryCheck.ThreadSafeRandom$$NextChars @ 1808618f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MemoryCheck_ThreadSafeRandom__NextChars
               (System_Random_o *random,System_Char_array *buffer,MethodInfo *method)

{
  uint uVar1;
  undefined8 uVar2;
  longlong lVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (buffer != (System_Char_array *)0x0) {
    while( true ) {
      if ((int)buffer->max_length <= (int)uVar4) {
        return;
      }
      if (random == (System_Random_o *)0x0) break;
      uVar1 = (*(random->klass->vtable)._5_Next.methodPtr)
                        (random,(random->klass->vtable)._5_Next.method);
      if ((uint)buffer->max_length <= uVar4) {
        uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
      uVar1 = uVar1 & 0x800000ff;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xffffff00) + 1;
      }
      lVar3 = (longlong)(int)uVar4;
      uVar4 = uVar4 + 1;
      buffer->m_Items[lVar3] = (uint16_t)uVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MemoryCheck.ThreadSafeRandom$$.cctor @ 180861980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MemoryCheck_ThreadSafeRandom___cctor(MethodInfo *method)

{
  System_Random_o *pSVar1;
  LARGE_INTEGER local_res10 [3];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a2d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b8b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b8b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a2d = '\x01';
  }
  pSVar1 = (System_Random_o *)FUN_18011e230(System_Random_TypeInfo);
  if (DAT_1826bf410 == 0) {
    QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_1826bf410);
  }
  QueryPerformanceCounter(local_res10);
  System_Random___ctor(pSVar1,(local_res10[0].QuadPart * 1000) / DAT_1826bf410,0);
  MemoryCheck_ThreadSafeRandom_TypeInfo->static_fields->Global = pSVar1;
  return;
}



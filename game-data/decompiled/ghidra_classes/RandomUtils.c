// ==== MemoryCheck.RandomUtils$$GenerateUIntKey @ 18085f9a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t MemoryCheck_RandomUtils__GenerateUIntKey(MethodInfo *method)

{
  uint32_t uVar1;
  
  uVar1 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
  return uVar1;
}


// ==== MemoryCheck.RandomUtils$$GenerateRandomString @ 1808603c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * MemoryCheck_RandomUtils__GenerateRandomString(int32_t length,MethodInfo *method)

{
  System_Char_array *buffer;
  System_String_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49f7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c608 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c60c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49f7 = '\x01';
  }
  buffer = (System_Char_array *)FUN_18010dcc0(char___TypeInfo);
  if (DAT_1826c4a1c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c5e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c5ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a1c = '\x01';
  }
  if ((buffer == (System_Char_array *)0x0) || ((int)buffer->max_length < 7)) {
    buffer = (System_Char_array *)FUN_18010dcc0(char___TypeInfo);
  }
  if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  MemoryCheck_ThreadSafeRandom__NextChars(buffer,(MethodInfo *)0x0);
  pSVar1 = (System_String_o *)System_String__CreateString(0,buffer,0);
  return pSVar1;
}


// ==== MemoryCheck.RandomUtils$$GenerateByteKey @ 1808604f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t MemoryCheck_RandomUtils__GenerateByteKey(MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_1826c4a06 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c5e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c5e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a06 = '\x01';
  }
  if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar1 = MemoryCheck_ThreadSafeRandom__Next(100,0xff,(MethodInfo *)0x0);
  return (uint8_t)iVar1;
}


// ==== MemoryCheck.RandomUtils$$GenerateSByteKey @ 180860580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int8_t MemoryCheck_RandomUtils__GenerateSByteKey(MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_1826c49c3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c610 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c614 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49c3 = '\x01';
  }
  if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar1 = MemoryCheck_ThreadSafeRandom__Next(100,0x7f,(MethodInfo *)0x0);
  return (int8_t)iVar1;
}


// ==== MemoryCheck.RandomUtils$$GenerateCharKey @ 180860610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t MemoryCheck_RandomUtils__GenerateCharKey(MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_1826c49ea == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c5f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c5f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49ea = '\x01';
  }
  if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar1 = MemoryCheck_ThreadSafeRandom__Next(10000,60000,(MethodInfo *)0x0);
  return (uint16_t)iVar1;
}


// ==== MemoryCheck.RandomUtils$$GenerateShortKey @ 1808606a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int16_t MemoryCheck_RandomUtils__GenerateShortKey(MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_1826c49b1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c618 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c61c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49b1 = '\x01';
  }
  if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar1 = MemoryCheck_ThreadSafeRandom__Next(10000,0x7fff,(MethodInfo *)0x0);
  return (int16_t)iVar1;
}


// ==== MemoryCheck.RandomUtils$$GenerateUShortKey @ 180860730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint16_t MemoryCheck_RandomUtils__GenerateUShortKey(MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_1826c49f1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c620 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c624 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49f1 = '\x01';
  }
  if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar1 = MemoryCheck_ThreadSafeRandom__Next(10000,0xffff,(MethodInfo *)0x0);
  return (uint16_t)iVar1;
}


// ==== MemoryCheck.RandomUtils$$GenerateIntKey @ 1808607c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MemoryCheck_RandomUtils__GenerateIntKey(MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_1826c4a32 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c5f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c5fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a32 = '\x01';
  }
  if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar1 = MemoryCheck_ThreadSafeRandom__Next(1000000000,0x7fffffff,(MethodInfo *)0x0);
  return iVar1;
}


// ==== MemoryCheck.RandomUtils$$GenerateULongKey @ 180860850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint64_t MemoryCheck_RandomUtils__GenerateULongKey(MethodInfo *method)

{
  uint64_t uVar1;
  
  if (DAT_1826c4a2e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c600 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c604 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a2e = '\x01';
  }
  if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = MemoryCheck_ThreadSafeRandom__NextLong
                    (1000000000000000000,0x7fffffffffffffff,(MethodInfo *)0x0);
  return uVar1;
}


// ==== MemoryCheck.RandomUtils$$GenerateCharArrayKey @ 1808608f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MemoryCheck_RandomUtils__GenerateCharArrayKey
               (System_Char_array **arrayToFill,MethodInfo *method)

{
  System_Char_array *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a1c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c5e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c5ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a1c = '\x01';
  }
  if ((*arrayToFill == (System_Char_array *)0x0) || ((int)(*arrayToFill)->max_length < 7)) {
    pSVar1 = (System_Char_array *)FUN_18010dcc0(char___TypeInfo);
    *arrayToFill = pSVar1;
  }
  pSVar1 = *arrayToFill;
  if ((((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MemoryCheck_ThreadSafeRandom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  MemoryCheck_ThreadSafeRandom__NextChars(pSVar1,(MethodInfo *)0x0);
  return;
}



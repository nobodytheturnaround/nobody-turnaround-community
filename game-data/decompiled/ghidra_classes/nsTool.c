// ==== nsTool$$ns @ 18177deb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool nsTool__ns(System_Int16_array *pData,int32_t nLen,int32_t nMinS,MethodInfo *method)

{
  int iVar1;
  int16_t *piVar2;
  wchar_t *local_38;
  undefined8 local_30;
  undefined *local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  if (DAT_1826cf420 == (code *)0x0) {
    local_30 = 9;
    local_38 = L"CNsbyHHPP";
    local_20 = 2;
    local_28 = &DAT_181eae988;
    local_18 = 0;
    local_14 = 2;
    local_10 = 0x10;
    local_c = 0;
    DAT_1826cf420 = (code *)FUN_18011e510(&local_38);
  }
  piVar2 = pData->m_Items;
  if (pData == (System_Int16_array *)0x0) {
    piVar2 = (int16_t *)0x0;
  }
  iVar1 = (*DAT_1826cf420)(piVar2,nLen,nMinS);
  return iVar1 != 0;
}


// ==== nsTool$$initNC @ 18177df60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool nsTool__initNC(int32_t sampleRate,int32_t nChannels,int32_t nLv,MethodInfo *method)

{
  int iVar1;
  wchar_t *local_38;
  undefined8 local_30;
  char *local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  if (DAT_1826cf400 == (code *)0x0) {
    local_30 = 9;
    local_38 = L"CNsbyHHPP";
    local_20 = 6;
    local_28 = "initNC";
    local_18 = 0;
    local_14 = 2;
    local_10 = 0xc;
    local_c = 0;
    DAT_1826cf400 = (code *)FUN_18011e510(&local_38);
  }
  iVar1 = (*DAT_1826cf400)(sampleRate,nChannels,nLv);
  return iVar1 != 0;
}


// ==== nsTool$$releaseNC @ 18177e000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void nsTool__releaseNC(MethodInfo *method)

{
  wchar_t *local_38;
  undefined8 local_30;
  char *local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_14;
  undefined1 local_c;
  
  if (DAT_1826cf430 == (code *)0x0) {
    local_30 = 9;
    local_38 = L"CNsbyHHPP";
    local_20 = 9;
    local_28 = "releaseNC";
    local_18 = 0;
    local_c = 0;
    local_14 = 2;
    DAT_1826cf430 = (code *)FUN_18011e510(&local_38);
  }
                    /* WARNING: Could not recover jumptable at 0x00018177e062. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cf430)();
  return;
}


// ==== nsTool$$s2b @ 18177e070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void nsTool__s2b(System_Int16_array *s,int32_t len,System_Byte_array *b,MethodInfo *method)

{
  int16_t *piVar1;
  uint8_t *puVar2;
  wchar_t *local_38;
  undefined8 local_30;
  undefined *local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  if (DAT_1826cf440 == (code *)0x0) {
    local_30 = 9;
    local_38 = L"CNsbyHHPP";
    local_20 = 3;
    local_28 = &DAT_181eae9ac;
    local_18 = 0;
    local_14 = 2;
    local_10 = 0x14;
    local_c = 0;
    DAT_1826cf440 = (code *)FUN_18011e510(&local_38);
  }
  puVar2 = b->m_Items;
  piVar1 = s->m_Items;
  if (b == (System_Byte_array *)0x0) {
    puVar2 = (uint8_t *)0x0;
  }
  if (s == (System_Int16_array *)0x0) {
    piVar1 = (int16_t *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x00018177e115. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cf440)(piVar1,len,puVar2);
  return;
}


// ==== nsTool$$b2s @ 18177e120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void nsTool__b2s(System_Byte_array *b,int32_t len,System_Int16_array *s,MethodInfo *method)

{
  uint8_t *puVar1;
  int16_t *piVar2;
  wchar_t *local_38;
  undefined8 local_30;
  undefined *local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  if (DAT_1826cf460 == (code *)0x0) {
    local_30 = 9;
    local_38 = L"CNsbyHHPP";
    local_20 = 3;
    local_28 = &DAT_181eae9bc;
    local_18 = 0;
    local_14 = 2;
    local_10 = 0x14;
    local_c = 0;
    DAT_1826cf460 = (code *)FUN_18011e510(&local_38);
  }
  piVar2 = s->m_Items;
  puVar1 = b->m_Items;
  if (s == (System_Int16_array *)0x0) {
    piVar2 = (int16_t *)0x0;
  }
  if (b == (System_Byte_array *)0x0) {
    puVar1 = (uint8_t *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x00018177e1c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cf460)(puVar1,len,piVar2);
  return;
}


// ==== nsTool$$initNSDLL @ 18177e1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void nsTool__initNSDLL(nsTool_o *__this,MethodInfo *method)

{
  nsTool__initNC(8000,1,3,(MethodInfo *)0x0);
  return;
}


// ==== nsTool$$zip @ 18177e1f0

/* WARNING: Removing unreachable block (ram,0x00018177e34c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Byte_array * nsTool__zip(System_Byte_array *data,MethodInfo *method)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  System_Byte_array *pSVar4;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826cf42a == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e128 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e12c + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf42a = '\x01';
  }
  plVar1 = (longlong *)FUN_18011e230(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(plVar1,data,0);
  plVar2 = (longlong *)FUN_18011e230(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(plVar2,0,0);
  lVar3 = FUN_18011e230(Ionic_Zlib_GZipStream_TypeInfo);
  Ionic_Zlib_GZipStream___ctor(lVar3,plVar2,0,0);
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar1 + 0x350))(plVar1,lVar3,*(undefined8 *)(*plVar1 + 0x358));
  if (lVar3 != 0) {
    FUN_1800022d0(0,System_IDisposable_TypeInfo,lVar3);
  }
  if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar4 = (System_Byte_array *)
           (**(code **)(*plVar2 + 0x340))(plVar2,*(undefined8 *)(*plVar2 + 0x348));
  return pSVar4;
}


// ==== nsTool$$unzip @ 18177e360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Byte_array * nsTool__unzip(System_Byte_array *data,MethodInfo *method)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  System_Byte_array *pSVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf458 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e120 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e124 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf458 = '\x01';
  }
  uVar2 = FUN_18011e230(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(uVar2,data,0);
  plVar3 = (longlong *)FUN_18011e230(Ionic_Zlib_GZipStream_TypeInfo);
  Ionic_Zlib_GZipStream___ctor(plVar3,uVar2,1);
  plVar4 = (longlong *)FUN_18011e230(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(plVar4,0,0);
  if (DAT_1826cf453 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e118 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e11c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf453 = '\x01';
  }
  lVar5 = FUN_18010dcc0(byte___TypeInfo,0x8000);
  if ((lVar5 != 0) && (plVar3 != (longlong *)0x0)) {
    while( true ) {
      iVar1 = (**(code **)(*plVar3 + 0x2d0))
                        (plVar3,lVar5,0,*(undefined4 *)(lVar5 + 0x18),
                         *(undefined8 *)(*plVar3 + 0x2d8));
      if (plVar4 == (longlong *)0x0) break;
      if (iVar1 < 1) {
                    /* WARNING: Could not recover jumptable at 0x00018177e50e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pSVar6 = (System_Byte_array *)
                 (**(code **)(*plVar4 + 0x340))(plVar4,*(undefined8 *)(*plVar4 + 0x348));
        return pSVar6;
      }
      (**(code **)(*plVar4 + 0x2f0))(plVar4,lVar5,0,iVar1,*(undefined8 *)(*plVar4 + 0x2f8));
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== nsTool$$CopyStream @ 18177e520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void nsTool__CopyStream(System_IO_Stream_o *input,System_IO_Stream_o *output,MethodInfo *method)

{
  uint uVar1;
  longlong lVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf453 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e118 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e11c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf453 = '\x01';
  }
  lVar2 = FUN_18010dcc0(byte___TypeInfo,0x8000);
  if ((lVar2 != 0) && (input != (System_IO_Stream_o *)0x0)) {
    while( true ) {
      uVar1 = (*(input->klass->vtable)._26_unknown.methodPtr)
                        (input,lVar2,0,(ulonglong)*(uint *)(lVar2 + 0x18),
                         (input->klass->vtable)._26_unknown.method);
      if ((int)uVar1 < 1) {
        return;
      }
      if (output == (System_IO_Stream_o *)0x0) break;
      (*(output->klass->vtable)._28_unknown.methodPtr)
                (output,lVar2,0,(ulonglong)uVar1,(output->klass->vtable)._28_unknown.method);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



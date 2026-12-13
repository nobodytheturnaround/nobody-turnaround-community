// ==== IOHelper$$DeserializeJsonToList<object> @ 18038fd60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_T__o *
IOHelper__DeserializeJsonToList<object>(System_String_o *json,MethodInfo_38FD60 *method)

{
  Il2CppType *pIVar1;
  Il2CppClass *pIVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  System_Collections_Generic_List_T__o *pSVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2e4c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x280d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x280d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2e4c = '\x01';
  }
  plVar3 = (longlong *)FUN_18011e230(Newtonsoft_Json_JsonSerializer_TypeInfo);
  Newtonsoft_Json_JsonSerializer___ctor(plVar3,0);
  uVar4 = FUN_18011e230(System_IO_StringReader_TypeInfo);
  System_IO_StringReader___ctor(uVar4,json,0);
  pIVar1 = method->rgctx_data->_0_System_Collections_Generic_List_T_;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar5 = System_Type__GetTypeFromHandle(pIVar1,0);
  uVar6 = FUN_18011e230(Newtonsoft_Json_JsonTextReader_TypeInfo);
  Newtonsoft_Json_JsonTextReader___ctor(uVar6,uVar4,0);
  if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar3 + 0x240))(plVar3,1,*(undefined8 *)(*plVar3 + 0x248));
  uVar4 = (**(code **)(*plVar3 + 0x340))(plVar3,uVar6,uVar5,*(undefined8 *)(*plVar3 + 0x348));
  pIVar2 = method->rgctx_data->_1_System_Collections_Generic_List_T_;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar2);
  }
  pSVar7 = (System_Collections_Generic_List_T__o *)FUN_18011e180(uVar4,pIVar2);
  return pSVar7;
}


// ==== IOHelper$$IsFileExists @ 18064c940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool IOHelper__IsFileExists(System_String_o *fileName,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = (bool)System_IO_File__Exists(fileName,0);
  return bVar1;
}


// ==== IOHelper$$IsDirectoryExists @ 18064c950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool IOHelper__IsDirectoryExists(System_String_o *fileName,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = (bool)System_IO_Directory__Exists(fileName,0);
  return bVar1;
}


// ==== IOHelper$$CreateFile @ 18064c960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IOHelper__CreateFile(System_String_o *fileName,System_String_o *content,MethodInfo *method)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)System_IO_File__CreateText(fileName,0);
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar1 + 0x230))(plVar1,content,*(undefined8 *)(*plVar1 + 0x238));
                    /* WARNING: Could not recover jumptable at 0x00018064c9aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x1b0))(plVar1,*(undefined8 *)(*plVar1 + 0x1b8));
  return;
}


// ==== IOHelper$$CreateDirectory @ 18064c9c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IOHelper__CreateDirectory(System_String_o *fileName,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = System_IO_Directory__Exists(fileName,0);
  if (cVar1 == '\0') {
    System_IO_Directory__CreateDirectory(fileName,0);
    return;
  }
  return;
}


// ==== IOHelper$$SetData @ 18064c9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IOHelper__SetData(System_String_o *fileName,Il2CppObject *pObject,MethodInfo *method)

{
  System_String_o *pSVar1;
  longlong *plVar2;
  
  if (DAT_1826c3f40 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28100 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f40 = '\x01';
  }
  pSVar1 = IOHelper__SerializeObject(pObject,(MethodInfo *)0x0);
  pSVar1 = IOHelper__RijndaelEncrypt
                     (pSVar1,STR_xxxxxxxxxxxxxxxxxxxxxxxxxxxx8888_26ea978,(MethodInfo *)0x0);
  plVar2 = (longlong *)System_IO_File__CreateText(fileName,0);
  if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar2 + 0x230))(plVar2,pSVar1,*(undefined8 *)(*plVar2 + 0x238));
                    /* WARNING: Could not recover jumptable at 0x00018064cac3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x1b0))(plVar2,*(undefined8 *)(*plVar2 + 0x1b8));
  return;
}


// ==== IOHelper$$GetData @ 18064cad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject * IOHelper__GetData(System_String_o *fileName,System_Type_o *pType,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  longlong *plVar6;
  Il2CppObject *pIVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3f00 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x280e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x280e4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f00 = '\x01';
  }
  if (fileName != (System_String_o *)0x0) {
    iVar2 = (fileName->fields).m_stringLength;
    iVar2 = System_String__LastIndexOf(fileName,0x2f,iVar2 + -1,iVar2,0);
    pSVar3 = (System_String_o *)
             System_String__Substring
                       (fileName,iVar2 + 1,(fileName->fields).m_stringLength - (iVar2 + 1),0);
    pSVar3 = IOHelper__StrToEncrypt(pSVar3,(MethodInfo *)0x0);
    iVar2 = (fileName->fields).m_stringLength;
    iVar2 = System_String__LastIndexOf(fileName,0x2f,iVar2 + -1,iVar2,0);
    pSVar4 = (System_String_o *)System_String__Substring(fileName,0,iVar2 + 1,0);
    if (DAT_1826c7a10 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    if ((pSVar4 == (System_String_o *)0x0) || (iVar2 = (pSVar4->fields).m_stringLength, iVar2 == 0))
    {
      if ((pSVar3 == (System_String_o *)0x0) || ((pSVar3->fields).m_stringLength == 0)) {
        pSVar3 = string_TypeInfo->static_fields->Empty;
      }
    }
    else if ((pSVar3 == (System_String_o *)0x0) ||
            (iVar1 = (pSVar3->fields).m_stringLength, iVar1 == 0)) {
      pSVar3 = pSVar4;
    }
    else {
      pSVar5 = (System_String_o *)FUN_180125890(iVar1 + iVar2);
      System_String__FillStringChecked(pSVar5,0,pSVar4,0);
      System_String__FillStringChecked(pSVar5,iVar2,pSVar3,0);
      pSVar3 = pSVar5;
    }
    plVar6 = (longlong *)System_IO_File__OpenText(pSVar3,0);
    if (plVar6 != (longlong *)0x0) {
      pSVar3 = (System_String_o *)
               (**(code **)(*plVar6 + 0x1f0))(plVar6,*(undefined8 *)(*plVar6 + 0x1f8));
      pSVar3 = IOHelper__RijndaelDecrypt
                         (pSVar3,STR_xxxxxxxxxxxxxxxxxxxxxxxxxxxx8888_26ea978,(MethodInfo *)0x0);
      (**(code **)(*plVar6 + 0x1a0))(plVar6,*(undefined8 *)(*plVar6 + 0x1a8));
      if (DAT_1826c3eaf == '\0') {
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x280d8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x280dc + DAT_1826bf490),
                      &local_38);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3eaf = '\x01';
      }
      if ((((Newtonsoft_Json_JsonConvert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((Newtonsoft_Json_JsonConvert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar7 = (Il2CppObject *)Newtonsoft_Json_JsonConvert__DeserializeObject(pSVar3,pType,0);
      return pIVar7;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== IOHelper$$StrToEncrypt @ 18064cd80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * IOHelper__StrToEncrypt(System_String_o *pString,MethodInfo *method)

{
  System_String_o *pSVar1;
  longlong lVar2;
  
  if (DAT_1826c3eea == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x28108 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2810c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3eea = '\x01';
  }
  pSVar1 = IOHelper__RijndaelEncrypt
                     (pString,STR_xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_26eb400,(MethodInfo *)0x0);
  if (pSVar1 != (System_String_o *)0x0) {
    lVar2 = System_String__Replace(pSVar1,0x2f,0x41,0);
    if (lVar2 != 0) {
      lVar2 = System_String__Replace(lVar2,0x3d,0x42,0);
      if (lVar2 != 0) {
        pSVar1 = (System_String_o *)System_String__Replace(lVar2,0x2b,0x43,0);
        return pSVar1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== IOHelper$$RijndaelEncrypt @ 18064ce50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
IOHelper__RijndaelEncrypt(System_String_o *pString,System_String_o *pKey,MethodInfo *method)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  System_String_o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3eb5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x280f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x280f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3eb5 = '\x01';
  }
  plVar1 = (longlong *)System_Text_Encoding__get_UTF8(0);
  if (plVar1 != (longlong *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 0x250))(plVar1,pKey,*(undefined8 *)(*plVar1 + 600));
    plVar1 = (longlong *)System_Text_Encoding__get_UTF8(0);
    if (plVar1 != (longlong *)0x0) {
      lVar3 = (**(code **)(*plVar1 + 0x250))(plVar1,pString,*(undefined8 *)(*plVar1 + 600));
      plVar1 = (longlong *)FUN_18011e230(System_Security_Cryptography_RijndaelManaged_TypeInfo);
      System_Security_Cryptography_RijndaelManaged___ctor(plVar1,0);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x1f0))(plVar1,uVar2,*(undefined8 *)(*plVar1 + 0x1f8));
        (**(code **)(*plVar1 + 0x240))(plVar1,2,*(undefined8 *)(*plVar1 + 0x248));
        (**(code **)(*plVar1 + 0x260))(plVar1,2,*(undefined8 *)(*plVar1 + 0x268));
        lVar4 = (**(code **)(*plVar1 + 0x270))(plVar1,*(undefined8 *)(*plVar1 + 0x278));
        if ((lVar3 != 0) && (lVar4 != 0)) {
          lVar3 = FUN_180016300();
          if (lVar3 != 0) {
            if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pSVar5 = (System_String_o *)
                     System_Convert__ToBase64String(lVar3,0,*(undefined4 *)(lVar3 + 0x18),0);
            return pSVar5;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== IOHelper$$RijndaelDecrypt @ 18064d000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
IOHelper__RijndaelDecrypt(System_String_o *pString,System_String_o *pKey,MethodInfo *method)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  System_String_o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ec9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x280e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x280ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ec9 = '\x01';
  }
  plVar1 = (longlong *)System_Text_Encoding__get_UTF8(0);
  if (plVar1 != (longlong *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 0x250))(plVar1,pKey,*(undefined8 *)(*plVar1 + 600));
    if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar3 = System_Convert__FromBase64String(pString,0);
    plVar1 = (longlong *)FUN_18011e230(System_Security_Cryptography_RijndaelManaged_TypeInfo);
    System_Security_Cryptography_RijndaelManaged___ctor(plVar1,0);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x1f0))(plVar1,uVar2,*(undefined8 *)(*plVar1 + 0x1f8));
      (**(code **)(*plVar1 + 0x240))(plVar1,2,*(undefined8 *)(*plVar1 + 0x248));
      (**(code **)(*plVar1 + 0x260))(plVar1,2,*(undefined8 *)(*plVar1 + 0x268));
      lVar4 = (**(code **)(*plVar1 + 0x290))(plVar1,*(undefined8 *)(*plVar1 + 0x298));
      if ((lVar3 != 0) && (lVar4 != 0)) {
        uVar2 = FUN_180016300();
        plVar1 = (longlong *)System_Text_Encoding__get_UTF8(0);
        if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018064d18b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pSVar5 = (System_String_o *)
                   (**(code **)(*plVar1 + 0x350))(plVar1,uVar2,*(undefined8 *)(*plVar1 + 0x358));
          return pSVar5;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== IOHelper$$SerializeObject @ 18064d1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * IOHelper__SerializeObject(Il2CppObject *pObject,MethodInfo *method)

{
  undefined8 uVar1;
  System_String_o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ef3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x280f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x280fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ef3 = '\x01';
  }
  if ((((Newtonsoft_Json_JsonConvert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((Newtonsoft_Json_JsonConvert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826c60be == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ba10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ba14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c60be = '\x01';
  }
  if ((((Newtonsoft_Json_JsonConvert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((Newtonsoft_Json_JsonConvert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826c6197 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ba28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ba2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c6197 = '\x01';
  }
  uVar1 = Newtonsoft_Json_JsonSerializer__CreateDefault(0);
  if ((((Newtonsoft_Json_JsonConvert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((Newtonsoft_Json_JsonConvert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar2 = (System_String_o *)
           Newtonsoft_Json_JsonConvert__SerializeObjectInternal(pObject,0,uVar1,0);
  return pSVar2;
}


// ==== IOHelper$$DeserializeObject @ 18064d340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
IOHelper__DeserializeObject(System_String_o *pString,System_Type_o *pType,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3eaf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x280d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x280dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3eaf = '\x01';
  }
  if ((((Newtonsoft_Json_JsonConvert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((Newtonsoft_Json_JsonConvert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pIVar1 = (Il2CppObject *)Newtonsoft_Json_JsonConvert__DeserializeObject(pString,pType,0);
  return pIVar1;
}



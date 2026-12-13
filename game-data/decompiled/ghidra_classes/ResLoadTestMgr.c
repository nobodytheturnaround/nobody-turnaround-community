// ==== ResLoadTestMgr$$get_Instance @ 18056da50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ResLoadTestMgr_o * ResLoadTestMgr__get_Instance(MethodInfo *method)

{
  ResLoadTestMgr_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c389a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eb20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eb24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c389a = '\x01';
  }
  if ((((ResLoadTestMgr_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((ResLoadTestMgr_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (ResLoadTestMgr_TypeInfo->static_fields->instance == (ResLoadTestMgr_o *)0x0) {
    pRVar1 = (ResLoadTestMgr_o *)FUN_18011e230();
    if ((((ResLoadTestMgr_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((ResLoadTestMgr_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    ResLoadTestMgr_TypeInfo->static_fields->instance = pRVar1;
  }
  if ((((ResLoadTestMgr_TypeInfo->_2).bitflags2 & 2) == 0) ||
     ((ResLoadTestMgr_TypeInfo->_2).cctor_finished != 0)) {
    return ResLoadTestMgr_TypeInfo->static_fields->instance;
  }
  FUN_180125050();
  return ResLoadTestMgr_TypeInfo->static_fields->instance;
}


// ==== ResLoadTestMgr$$UnityWebRequestLoad @ 18056db60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
ResLoadTestMgr__UnityWebRequestLoad
          (System_String_o *url,System_Action_UnityWebRequest__o *callback,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38f4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eb18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eb1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38f4 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(ResLoadTestMgr_<UnityWebRequestLoad>d__3_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)url;
  pSVar1[2].monitor = callback;
  return pSVar1;
}


// ==== ResLoadTestMgr$$unityWebRequestcallback @ 18056dc00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ResLoadTestMgr__unityWebRequestcallback
               (ResLoadTestMgr_o *__this,Il2CppObject *obj,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  longlong lVar3;
  Il2CppObject *pIVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3898 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eb30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eb34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3898 = '\x01';
  }
  if (obj == (Il2CppObject *)0x0) {
    pIVar4 = (Il2CppObject *)0x0;
  }
  else {
    bVar1 = (UnityEngine_Networking_UnityWebRequest_TypeInfo->_2).typeHierarchyDepth;
    if (((obj->klass->_2).typeHierarchyDepth < bVar1) ||
       ((obj->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)UnityEngine_Networking_UnityWebRequest_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    pIVar4 = (Il2CppObject *)0x0;
    if (bVar2) {
      pIVar4 = obj;
    }
  }
  if (DAT_1826d4ec0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bed8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bedc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d4ec0 = '\x01';
  }
  lVar3 = UnityEngine_Networking_DownloadHandler__GetCheckedDownloader<object>
                    (pIVar4,
                     Method_UnityEngine_Networking_DownloadHandler_GetCheckedDownloader<DownloadHandlerTexture>__
                    );
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Networking_DownloadHandlerTexture__InternalGetTexture(lVar3,0);
  return;
}


// ==== ResLoadTestMgr.<UnityWebRequestLoad>d__3$$MoveNext @ 18056dd40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ResLoadTestMgr_<UnityWebRequestLoad>d__3__MoveNext
               (ResLoadTestMgr__UnityWebRequestLoad_d__3_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this_00;
  System_String_o *pSVar2;
  bool bVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  UnityEngine_Networking_UnityWebRequest_o *pUVar7;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38b0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53900 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53904 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38b0 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pSVar2 = (__this->fields).url;
    if (DAT_1826d4ead == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55410 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55414 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d4ead = '\x01';
    }
    lVar6 = FUN_18011e230(UnityEngine_Networking_DownloadHandlerTexture_TypeInfo);
    if (DAT_1826d4eb8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Networking.DownloadHandlerTexture::Create(UnityEngine.Networking.DownloadHandlerTexture,System.Boolean)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240(
                             "UnityEngine.Networking.DownloadHandlerTexture::Create(UnityEngine.Networking.DownloadHandlerTexture,System.Boolean)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826d4eb8 = pcVar5;
    }
    uVar9 = (*DAT_1826d4eb8)(lVar6,1);
    *(undefined8 *)(lVar6 + 0x10) = uVar9;
    *(undefined1 *)(lVar6 + 0x21) = 0;
    pUVar7 = (UnityEngine_Networking_UnityWebRequest_o *)
             FUN_18011e230(UnityEngine_Networking_UnityWebRequest_TypeInfo);
    UnityEngine_Networking_UnityWebRequest___ctor(pUVar7,pSVar2,STR_GET_26eb9a0,lVar6,0,0);
    (__this->fields)._webRequest_5__2 = pUVar7;
    if (pUVar7 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) goto LAB_18056df88;
    pIVar8 = (Il2CppObject *)UnityEngine_Networking_UnityWebRequest__SendWebRequest(pUVar7,0);
    (__this->fields).__2__current = pIVar8;
    (__this->fields).__1__state = 1;
LAB_18056de60:
    bVar3 = true;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      pUVar7 = (__this->fields)._webRequest_5__2;
      if (pUVar7 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
LAB_18056df88:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826d3b50 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Networking.UnityWebRequest::get_isNetworkError()"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Networking.UnityWebRequest::get_isNetworkError()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826d3b50 = pcVar5;
      }
      cVar4 = (*DAT_1826d3b50)(pUVar7);
      if (cVar4 == '\0') {
        pUVar7 = (__this->fields)._webRequest_5__2;
        if (pUVar7 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) goto LAB_18056df88;
        cVar4 = UnityEngine_Networking_UnityWebRequest__get_isHttpError(pUVar7,0);
        if (cVar4 == '\0') {
          __this_00 = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)
                      (__this->fields).callback;
          if (__this_00 == (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0)
          goto LAB_18056df88;
          System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
                    (__this_00,(Il2CppObject *)(__this->fields)._webRequest_5__2,
                     Method_System_Action<UnityWebRequest>_Invoke__);
          (__this->fields).__2__current = (Il2CppObject *)0x0;
          (__this->fields).__1__state = 2;
          goto LAB_18056de60;
        }
      }
    }
    else if (iVar1 == 2) {
      (__this->fields).__1__state = -1;
      return false;
    }
    bVar3 = false;
  }
  return bVar3;
}


// ==== ResLoadTestMgr.<UnityWebRequestLoad>d__3$$System.Collections.IEnumerator.Reset @ 18056dfb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ResLoadTestMgr_<UnityWebRequestLoad>d__3__System_Collections_IEnumerator_Reset
               (ResLoadTestMgr__UnityWebRequestLoad_d__3_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c38a8 == '\0') {
    FUN_18011c880(0xa721);
    DAT_1826c38a8 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_ResLoadTestMgr_<UnityWebRequestLoad>d__3_System_Collections_IEnumerator_Reset__
               );
}



// ==== NetTimeComponent$$Awake @ 180510a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetTimeComponent__Awake(NetTimeComponent_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36b9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x349a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x349ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36b9 = '\x01';
  }
  if ((((NetTimeComponent_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((NetTimeComponent_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(NetTimeComponent_TypeInfo);
  }
  NetTimeComponent_TypeInfo->static_fields->Inst = __this;
  return;
}


// ==== NetTimeComponent$$Start @ 180510ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetTimeComponent__Start(NetTimeComponent_o *__this,MethodInfo *method)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3680 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x349d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x349d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3680 = '\x01';
  }
  if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(System_DateTime_TypeInfo);
  }
  (__this->fields).Systemtime.fields.dateData =
       (System_DateTime_TypeInfo->static_fields->MinValue).fields.dateData;
  if (DAT_1826c3701 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x349c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x349c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3701 = '\x01';
  }
  lVar1 = FUN_18011e230(NetTimeComponent_<GetTime>d__4_TypeInfo);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  *(NetTimeComponent_o **)(lVar1 + 0x20) = __this;
  UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar1,0);
  return;
}


// ==== NetTimeComponent$$GetTime @ 180510c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
NetTimeComponent__GetTime(NetTimeComponent_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3701 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x349c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x349c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3701 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(NetTimeComponent_<GetTime>d__4_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== NetTimeComponent$$GetServerTime @ 180510c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
NetTimeComponent__GetServerTime(NetTimeComponent_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36e2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x349b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x349bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36e2 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(NetTimeComponent_<GetServerTime>d__5_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== NetTimeComponent$$GetWebRequest @ 180510d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Networking_UnityWebRequest_o *
NetTimeComponent__GetWebRequest(System_Uri_o *uri,int32_t DefaultTimeoutSeconds,MethodInfo *method)

{
  char cVar1;
  UnityEngine_Networking_UnityWebRequest_o *pUVar2;
  code *pcVar3;
  intptr_t iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c36ad == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x349c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x349cc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36ad = '\x01';
  }
  pUVar2 = (UnityEngine_Networking_UnityWebRequest_o *)
           FUN_18011e230(UnityEngine_Networking_UnityWebRequest_TypeInfo);
  uVar6 = STR_HEAD_27108a0;
  if (DAT_1826d3ae0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Networking.UnityWebRequest::Create()");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Networking.UnityWebRequest::Create()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d3ae0 = pcVar3;
  }
  iVar4 = (*DAT_1826d3ae0)();
  (pUVar2->fields).m_Ptr = iVar4;
  (pUVar2->fields)._disposeDownloadHandlerOnDispose_k__BackingField = true;
  (pUVar2->fields)._disposeUploadHandlerOnDispose_k__BackingField = true;
  (pUVar2->fields)._disposeCertificateHandlerOnDispose_k__BackingField = true;
  if (DAT_1826d3ac1 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55478 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5547c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d3ac1 = '\x01';
  }
  if (uri == (System_Uri_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uri->fields).m_Syntax == (System_UriParser_o *)0x0) {
    uVar6 = thunk_FUN_18011e230(System_ArgumentException_TypeInfo);
    System_ComponentModel_InvalidEnumArgumentException___ctor
              (uVar6,STR_URI_must_be_absolute_2720788,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,Method_UnityEngine_Networking_UnityWebRequest_set_uri__);
  }
  uVar5 = System_Uri__get_OriginalString(uri,0);
  if ((((UnityEngineInternal_WebRequestUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngineInternal_WebRequestUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar5 = UnityEngineInternal_WebRequestUtils__MakeUriString(uri,uVar5,0,0);
  UnityEngine_Networking_UnityWebRequest__InternalSetUrl(pUVar2,uVar5,0);
  (pUVar2->fields).m_Uri = uri;
  UnityEngine_Networking_UnityWebRequest__set_method(pUVar2,uVar6,0);
  if (DAT_1826d3aa1 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55488 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5548c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d3aa1 = '\x01';
  }
  if (DAT_1826d3b00 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Networking.UnityWebRequest::get_isModifiable()");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Networking.UnityWebRequest::get_isModifiable()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d3b00 = pcVar3;
  }
  cVar1 = (*DAT_1826d3b00)(pUVar2);
  if (cVar1 == '\0') {
    uVar6 = thunk_FUN_18011e230(System_InvalidOperationException_TypeInfo);
    System_Net_ProtocolViolationException___ctor
              (uVar6,STR_UnityWebRequest_has_already_been_sen_27207a0,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,Method_UnityEngine_Networking_UnityWebRequest_set_useHttpContinue__);
  }
  if (DAT_1826d3b20 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.Networking.UnityWebRequest::set_use100Continue(System.Boolean)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240(
                           "UnityEngine.Networking.UnityWebRequest::set_use100Continue(System.Boolean)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d3b20 = pcVar3;
  }
  (*DAT_1826d3b20)(pUVar2,0);
  UnityEngine_Networking_UnityWebRequest__set_timeout(pUVar2,DefaultTimeoutSeconds,0);
  UnityEngine_Networking_UnityWebRequest__set_certificateHandler(pUVar2,0,0);
  return pUVar2;
}


// ==== NetTimeComponent$$FillRequestResult @ 180511050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetTimeComponent__FillRequestResult
               (NetTimeComponent_o *__this,UnityEngine_Networking_UnityWebRequest_o *request,
               MethodInfo *method)

{
  bool bVar1;
  longlong lVar2;
  code *pcVar3;
  System_String_o *source;
  uint64_t uVar4;
  undefined8 uVar5;
  
  if (DAT_1826c36c9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x349b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x349b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36c9 = '\x01';
  }
  if (request == (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = UnityEngine_Networking_UnityWebRequest__get_error(request,0);
  uVar5 = STR_Date_2711248;
  if ((lVar2 == 0) || (*(int *)(lVar2 + 0x10) == 0)) {
    if (DAT_1826d3bd8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Networking.UnityWebRequest::GetResponseHeader(System.String)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240(
                             "UnityEngine.Networking.UnityWebRequest::GetResponseHeader(System.String)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d3bd8 = pcVar3;
    }
    source = (System_String_o *)(*DAT_1826d3bd8)(request,uVar5);
    if ((source != (System_String_o *)0x0) && ((source->fields).m_stringLength != 0)) {
      if ((((NetTimeComponent_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((NetTimeComponent_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      bVar1 = NetTimeComponent__TryGetDate(source,&(__this->fields).Systemtime,(MethodInfo *)0x0);
      if (bVar1) {
        uVar4 = FUN_181499300(&(__this->fields).Systemtime,DAT_182366100,3600000);
        (__this->fields).Systemtime.fields.dateData = uVar4;
      }
    }
  }
  return;
}


// ==== NetTimeComponent$$TryGetDate @ 1805111a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetTimeComponent__TryGetDate
               (System_String_o *source,System_DateTime_o *date,MethodInfo *method)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 uVar5;
  System_DateTime_Fields local_res8;
  System_DateTime_o *local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_res10 = date;
  if (DAT_1826c36f1 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x349d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x349dc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36f1 = '\x01';
  }
  if (source == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar5 = 5;
  lVar2 = System_String__ToCharArray(source,5,0x14);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = *(uint *)(lVar2 + 0x18);
  if (uVar1 == 0) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if (uVar1 < 2) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if (uVar1 < 5) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if (uVar1 < 6) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  uVar4 = (uint)*(ushort *)(lVar2 + 0x2a) + (uint)*(ushort *)(lVar2 + 0x28);
  if (uVar4 < 0xd0) {
    if (uVar4 == 199) {
      uVar5 = 2;
      goto LAB_18051135b;
    }
    uVar5 = 0xc;
    if (uVar4 == 200) goto LAB_18051135b;
  }
  else if (uVar4 < 0xdb) {
    if (uVar4 == 0xd3) {
      uVar5 = 3;
      goto LAB_18051135b;
    }
    if (uVar4 != 0xd4) {
      if (uVar4 == 0xd5) {
        uVar5 = 9;
        goto LAB_18051135b;
      }
      if (uVar4 != 0xd6) {
        if (uVar4 == 0xd7) {
          uVar5 = 10;
          goto LAB_18051135b;
        }
        if (uVar4 == 0xda) goto LAB_18051135b;
      }
    }
  }
  else {
    if (uVar4 == 0xdc) {
      uVar5 = 8;
      goto LAB_18051135b;
    }
    if (uVar4 == 0xe1) {
      uVar5 = 7;
      goto LAB_18051135b;
    }
    if (uVar4 == 0xe2) {
      uVar5 = 4;
      goto LAB_18051135b;
    }
    if (uVar4 == 0xe3) {
      uVar5 = 6;
      goto LAB_18051135b;
    }
    if ((uVar4 != 0xe4) && (uVar4 == 0xe5)) {
      uVar5 = 0xb;
      goto LAB_18051135b;
    }
  }
  uVar5 = 1;
LAB_18051135b:
  if (uVar1 < 8) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if (uVar1 < 9) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if (uVar1 < 10) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if (uVar1 < 0xb) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if (uVar1 < 0xd) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if (uVar1 < 0xe) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if (uVar1 < 0x10) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if (uVar1 < 0x11) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if (uVar1 < 0x13) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if (uVar1 < 0x14) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  local_res8.dateData = 0;
  FUN_181498260(&local_res8,
                (*(ushort *)(lVar2 + 0x34) & 0xf) +
                ((*(ushort *)(lVar2 + 0x32) & 0xf) +
                ((*(ushort *)(lVar2 + 0x30) & 0xf) + (*(ushort *)(lVar2 + 0x2e) & 0xf) * 10) * 10) *
                10,uVar5,(*(ushort *)(lVar2 + 0x22) & 0xf) + (*(ushort *)(lVar2 + 0x20) & 0xf) * 10,
                (*(ushort *)(lVar2 + 0x3a) & 0xf) + (*(ushort *)(lVar2 + 0x38) & 0xf) * 10,
                (*(ushort *)(lVar2 + 0x40) & 0xf) + (*(ushort *)(lVar2 + 0x3e) & 0xf) * 10,
                (*(ushort *)(lVar2 + 0x46) & 0xf) + (*(ushort *)(lVar2 + 0x44) & 0xf) * 10,1);
  (date->fields).dateData = local_res8.dateData;
  return true;
}


// ==== NetTimeComponent.<GetServerTime>d__5$$System.IDisposable.Dispose @ 180511570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetTimeComponent_<GetServerTime>d__5__System_IDisposable_Dispose
               (NetTimeComponent__GetServerTime_d__5_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).__1__state;
  if ((iVar1 == -3) || (iVar1 == 1)) {
    NetTimeComponent_<GetServerTime>d__5__<>m__Finally1(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== NetTimeComponent.<GetServerTime>d__5$$MoveNext @ 1805115b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetTimeComponent_<GetServerTime>d__5__MoveNext
               (NetTimeComponent__GetServerTime_d__5_o *__this,MethodInfo *method)

{
  int iVar1;
  NetTimeComponent_o *pNVar2;
  char cVar3;
  bool bVar4;
  UnityEngine_Networking_UnityWebRequest_o *pUVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  longlong lVar8;
  code *pcVar9;
  System_String_o *source;
  uint64_t uVar10;
  
  if (DAT_1826c36c1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fb20 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36c1 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pNVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    uVar7 = STR_https___www_baidu_com__2710a88;
    if ((((System_Uri_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Uri_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = System_Uri__TryCreate(uVar7,1);
    if (cVar3 == '\0') {
      uVar7 = System_String__Concat(STR_Could_not_create_URI_from_URL___27110d8,uVar7,0);
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__LogError(uVar7,0);
      bVar4 = false;
    }
    else {
      if ((((NetTimeComponent_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((NetTimeComponent_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar5 = NetTimeComponent__GetWebRequest((System_Uri_o *)0x0,10,(MethodInfo *)0x0);
      (__this->fields)._wr_5__2 = pUVar5;
      (__this->fields).__1__state = -3;
      if (pUVar5 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar6 = (Il2CppObject *)UnityEngine_Networking_UnityWebRequest__SendWebRequest(pUVar5,0);
      (__this->fields).__2__current = pIVar6;
      (__this->fields).__1__state = 1;
      bVar4 = true;
    }
  }
  else if (iVar1 == 1) {
    (__this->fields).__1__state = -3;
    pUVar5 = (__this->fields)._wr_5__2;
    if (pNVar2 == (NetTimeComponent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c36c9 == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x349b0 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c36c9 = '\x01';
    }
    if (pUVar5 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = UnityEngine_Networking_UnityWebRequest__get_error(pUVar5);
    if ((lVar8 == 0) || (*(int *)(lVar8 + 0x10) == 0)) {
      if (DAT_1826d3bd8 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Networking.UnityWebRequest::GetResponseHeader(System.String)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Networking.UnityWebRequest::GetResponseHeader(System.String)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d3bd8 = pcVar9;
      }
      source = (System_String_o *)(*DAT_1826d3bd8)(pUVar5);
      if ((source != (System_String_o *)0x0) && ((source->fields).m_stringLength != 0)) {
        if ((((NetTimeComponent_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((NetTimeComponent_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        bVar4 = NetTimeComponent__TryGetDate(source,&(pNVar2->fields).Systemtime,(MethodInfo *)0x0);
        if (bVar4) {
          uVar10 = FUN_181499300(&(pNVar2->fields).Systemtime,DAT_182366100,3600000);
          (pNVar2->fields).Systemtime.fields.dateData = uVar10;
        }
      }
    }
    NetTimeComponent_<GetServerTime>d__5__<>m__Finally1(__this,(MethodInfo *)0x0);
    (__this->fields)._wr_5__2 = (UnityEngine_Networking_UnityWebRequest_o *)0x0;
    bVar4 = false;
  }
  else {
    bVar4 = false;
  }
  return bVar4;
}


// ==== NetTimeComponent.<GetServerTime>d__5$$<>m__Finally1 @ 1805118c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetTimeComponent_<GetServerTime>d__5__<>m__Finally1
               (NetTimeComponent__GetServerTime_d__5_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c363f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fb30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fb34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c363f = '\x01';
  }
  (__this->fields).__1__state = -1;
  if ((__this->fields)._wr_5__2 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
    return;
  }
  FUN_1800022d0(0,System_IDisposable_TypeInfo);
  return;
}


// ==== NetTimeComponent.<GetServerTime>d__5$$System.Collections.IEnumerator.Reset @ 180511950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetTimeComponent_<GetServerTime>d__5__System_Collections_IEnumerator_Reset
               (NetTimeComponent__GetServerTime_d__5_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c36dd == '\0') {
    FUN_18011c880(0x9f65);
    DAT_1826c36dd = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_NetTimeComponent_<GetServerTime>d__5_System_Collections_IEnumerator_Reset__);
}


// ==== NetTimeComponent.<GetTime>d__4$$MoveNext @ 1805119a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetTimeComponent_<GetTime>d__4__MoveNext
               (NetTimeComponent__GetTime_d__4_o *__this,MethodInfo *method)

{
  int iVar1;
  Il2CppClass *pIVar2;
  FrameWork_GameManager_o *pFVar3;
  uint64_t uVar4;
  Il2CppObject *pIVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3706 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fb50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fb54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3706 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pIVar2 = (Il2CppClass *)(__this->fields).__4__this;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
    }
    return false;
  }
  (__this->fields).__1__state = -1;
  if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar4 = System_DateTime__get_UtcNow(0);
  if (pIVar2 != (Il2CppClass *)0x0) {
    (((System_DateTime_o *)&(pIVar2->_1).namespaze)->fields).dateData = uVar4;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      if ((pFVar3->fields).CurLanguage != 1) {
        return false;
      }
      if (DAT_1826c36e2 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x349b8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x349bc + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c36e2 = '\x01';
      }
      pIVar5 = (Il2CppObject *)FUN_18011e230(NetTimeComponent_<GetServerTime>d__5_TypeInfo);
      *(undefined4 *)&pIVar5[1].klass = 0;
      pIVar5[2].klass = pIVar2;
      (__this->fields).__2__current = pIVar5;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetTimeComponent.<GetTime>d__4$$System.Collections.IEnumerator.Reset @ 180511b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetTimeComponent_<GetTime>d__4__System_Collections_IEnumerator_Reset
               (NetTimeComponent__GetTime_d__4_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c366f == '\0') {
    FUN_18011c880(0x9f6b);
    DAT_1826c366f = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_NetTimeComponent_<GetTime>d__4_System_Collections_IEnumerator_Reset__);
}



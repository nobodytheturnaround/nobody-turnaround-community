// ==== FrameWork.CoroutineManager$$get_WaitForEndOfFrame @ 180282cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_WaitForEndOfFrame_o *
FrameWork_CoroutineManager__get_WaitForEndOfFrame(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08c2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08c2 = '\x01';
  }
  return FrameWork_CoroutineManager_TypeInfo->static_fields->_WaitForEndOfFrame_k__BackingField;
}


// ==== FrameWork.CoroutineManager$$set_WaitForEndOfFrame @ 180282d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CoroutineManager__set_WaitForEndOfFrame
               (UnityEngine_WaitForEndOfFrame_o *value,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08fb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08fb = '\x01';
  }
  FrameWork_CoroutineManager_TypeInfo->static_fields->_WaitForEndOfFrame_k__BackingField = value;
  return;
}


// ==== FrameWork.CoroutineManager$$get_WaitForFixedUpdate @ 180282db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_WaitForFixedUpdate_o *
FrameWork_CoroutineManager__get_WaitForFixedUpdate(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0857 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0857 = '\x01';
  }
  return FrameWork_CoroutineManager_TypeInfo->static_fields->_WaitForFixedUpdate_k__BackingField;
}


// ==== FrameWork.CoroutineManager$$set_WaitForFixedUpdate @ 180282e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CoroutineManager__set_WaitForFixedUpdate
               (UnityEngine_WaitForFixedUpdate_o *value,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c091f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c091f = '\x01';
  }
  FrameWork_CoroutineManager_TypeInfo->static_fields->_WaitForFixedUpdate_k__BackingField = value;
  return;
}


// ==== FrameWork.CoroutineManager$$OnInitialize @ 180282eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CoroutineManager__OnInitialize
               (FrameWork_CoroutineManager_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  UnityEngine_WaitForEndOfFrame_o *pUVar2;
  UnityEngine_WaitForFixedUpdate_o *pUVar3;
  System_Collections_Generic_Dictionary_long___Coroutine__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c089d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c089d = '\x01';
  }
  pUVar2 = (UnityEngine_WaitForEndOfFrame_o *)FUN_18011e230(UnityEngine_WaitForEndOfFrame_TypeInfo);
  if (DAT_1826c094d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c094d = '\x01';
  }
  FrameWork_CoroutineManager_TypeInfo->static_fields->_WaitForEndOfFrame_k__BackingField = pUVar2;
  pUVar3 = (UnityEngine_WaitForFixedUpdate_o *)
           FUN_18011e230(UnityEngine_WaitForFixedUpdate_TypeInfo);
  if (DAT_1826c08d6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08d6 = '\x01';
  }
  FrameWork_CoroutineManager_TypeInfo->static_fields->_WaitForFixedUpdate_k__BackingField = pUVar3;
  pSVar4 = (System_Collections_Generic_Dictionary_long___Coroutine__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<long,__Coroutine>_TypeInfo);
  if (pSVar4 == (System_Collections_Generic_Dictionary_long___Coroutine__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<long,__Coroutine>__ctor__ + 0x18) +
             0xc0);
  (*(code *)*puVar1)(pSVar4,0,0,puVar1);
  (__this->fields).m_CoroutineMap = pSVar4;
  (__this->fields).m_nCurID = 0;
  return;
}


// ==== FrameWork.CoroutineManager$$StopAllCoroutine @ 180283070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CoroutineManager__StopAllCoroutine
               (FrameWork_CoroutineManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Dictionary_long___Coroutine__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  code *pcVar4;
  undefined8 uVar5;
  System_Int32_array *pSVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0881 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0881 = '\x01';
  }
  pSVar2 = (__this->fields).m_CoroutineMap;
  if ((pSVar2 == (System_Collections_Generic_Dictionary_long___Coroutine__o *)0x0) ||
     ((pSVar2->fields).count < 1)) {
LAB_18028315c:
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      if (DAT_1826cea08 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.MonoBehaviour::StopAllCoroutines()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.MonoBehaviour::StopAllCoroutines()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cea08 = pcVar4;
      }
                    /* WARNING: Could not recover jumptable at 0x0001802831a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826cea08)(pFVar3);
      return;
    }
  }
  else {
    uVar7 = 0;
    pSVar6 = (pSVar2->fields).buckets;
    if (pSVar6 != (System_Int32_array *)0x0) {
      do {
        if ((int)pSVar6->max_length <= (int)uVar7) {
          System_Array__Clear((pSVar2->fields).entries,0,(pSVar2->fields).count,0);
          (pSVar2->fields).freeList = -1;
          (pSVar2->fields).count = 0;
          (pSVar2->fields).freeCount = 0;
          piVar1 = &(pSVar2->fields).version;
          *piVar1 = *piVar1 + 1;
          goto LAB_18028315c;
        }
        if (pSVar6 == (System_Int32_array *)0x0) break;
        if ((uint)pSVar6->max_length <= uVar7) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pSVar6->m_Items[(int)uVar7] = -1;
        uVar7 = uVar7 + 1;
        pSVar6 = (pSVar2->fields).buckets;
      } while (pSVar6 != (System_Int32_array *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.CoroutineManager$$StartCoroutine @ 1802831e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int64_t FrameWork_CoroutineManager__StartCoroutine
                  (FrameWork_CoroutineManager_o *__this,System_Collections_IEnumerator_o *pCo,
                  MethodInfo *method)

{
  longlong lVar1;
  System_Collections_Generic_Dictionary_long___Coroutine__o *pSVar2;
  undefined8 *puVar3;
  FrameWork_GameManager_o *pFVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08ef == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08ef = '\x01';
  }
  lVar1 = (__this->fields).m_nCurID;
  (__this->fields).m_nCurID = lVar1 + 1;
  lVar5 = FUN_18011e230(FrameWork__Coroutine_TypeInfo);
  *(longlong *)(lVar5 + 0x10) = lVar1;
  *(undefined1 *)(lVar5 + 0x18) = 1;
  *(System_Collections_IEnumerator_o **)(lVar5 + 0x20) = pCo;
  pSVar2 = (__this->fields).m_CoroutineMap;
  if (pSVar2 != (System_Collections_Generic_Dictionary_long___Coroutine__o *)0x0) {
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<long,__Coroutine>_Add__ + 0x18) +
                0xc0) + 0x90);
    (*(code *)*puVar3)(pSVar2,lVar1,lVar5,2,puVar3);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (DAT_1826c452a == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5b0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5b4 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c452a = '\x01';
    }
    lVar6 = FUN_18011e230(FrameWork__Coroutine_<Wrap>d__11_TypeInfo);
    *(undefined4 *)(lVar6 + 0x10) = 0;
    *(longlong *)(lVar6 + 0x20) = lVar5;
    if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
      UnityEngine_MonoBehaviour__StartCoroutine(pFVar4,lVar6,0);
      return lVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.CoroutineManager$$StopCoroutine @ 180283370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CoroutineManager__StopCoroutine
               (FrameWork_CoroutineManager_o *__this,int64_t pID,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_long___Coroutine__o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar3;
  Il2CppObject *pIVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08fa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08fa = '\x01';
  }
  pSVar1 = (__this->fields).m_CoroutineMap;
  if ((pSVar1 == (System_Collections_Generic_Dictionary_long___Coroutine__o *)0x0) ||
     (puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<long,__Coroutine>_TryGetValue__ +
                    0x18) + 0xc0) + 0x88), uVar5 = (*(code *)*puVar2)(pSVar1,pID,puVar2),
     (int)uVar5 < 0)) {
    return;
  }
  pSVar3 = (pSVar1->fields).entries;
  if (pSVar3 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
    if ((uint)pSVar3->max_length <= uVar5) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pIVar4 = pSVar3->m_Items[(int)uVar5].fields.value;
    if (pIVar4 != (Il2CppObject *)0x0) {
      *(undefined1 *)&pIVar4[1].monitor = 0;
      pSVar1 = (__this->fields).m_CoroutineMap;
      if (pSVar1 != (System_Collections_Generic_Dictionary_long___Coroutine__o *)0x0) {
        System_Collections_Generic_Dictionary<long,_TMP_MaterialManager_FallbackMaterial>__Remove
                  (pSVar1,pID,
                   Method_System_Collections_Generic_Dictionary<long,__Coroutine>_Remove__);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.CoroutineManager$$CallDelay @ 180283480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int64_t FrameWork_CoroutineManager__CallDelay
                  (FrameWork_CoroutineManager_o *__this,float pDelaySeconds,
                  System_Action_o *pCallback,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pCo;
  int64_t iVar1;
  
  if (DAT_1826c0917 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0917 = '\x01';
  }
  pCo = (System_Collections_IEnumerator_o *)
        FUN_18011e230(FrameWork_CoroutineManager_<_CallDelay>d__16_TypeInfo);
  *(undefined4 *)&pCo[1].klass = 0;
  *(float *)&pCo[2].klass = pDelaySeconds;
  pCo[2].monitor = pCallback;
  iVar1 = FrameWork_CoroutineManager__StartCoroutine(__this,pCo,(MethodInfo *)0x0);
  return iVar1;
}


// ==== FrameWork.CoroutineManager$$_CallDelay @ 180283530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
FrameWork_CoroutineManager___CallDelay
          (FrameWork_CoroutineManager_o *__this,float pDelaySeconds,System_Action_o *pCallback,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c0917 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e4c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0917 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(FrameWork_CoroutineManager_<_CallDelay>d__16_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  *(float *)&pSVar1[2].klass = pDelaySeconds;
  pSVar1[2].monitor = pCallback;
  return pSVar1;
}


// ==== FrameWork.CoroutineManager.<_CallDelay>d__16$$MoveNext @ 1802835d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_CoroutineManager_<_CallDelay>d__16__MoveNext
               (FrameWork_CoroutineManager___CallDelay_d__16_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  FrameWork_TimerCallback_o *__this_00;
  Il2CppObject *pIVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c090e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53aa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53aac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c090e = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    fVar1 = (__this->fields).pDelaySeconds;
    if (0.0 < fVar1) {
      pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(float *)&pIVar3[1].klass = fVar1;
      (__this->fields).__2__current = pIVar3;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).pCallback;
  if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  return false;
}


// ==== FrameWork.CoroutineManager.<_CallDelay>d__16$$System.Collections.IEnumerator.Reset @ 1802836b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CoroutineManager_<_CallDelay>d__16__System_Collections_IEnumerator_Reset
               (FrameWork_CoroutineManager___CallDelay_d__16_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c08b6 == '\0') {
    FUN_18011c880(0xa756);
    DAT_1826c08b6 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_FrameWork_CoroutineManager_<_CallDelay>d__16_System_Collections_IEnumerator_Reset__
               );
}



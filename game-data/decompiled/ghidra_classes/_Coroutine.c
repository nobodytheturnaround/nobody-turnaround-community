// ==== FrameWork._Coroutine$$Dispose @ 1805b69c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork__Coroutine__Dispose(FrameWork__Coroutine_o *__this,MethodInfo *method)

{
  (__this->fields)._Running_k__BackingField = false;
  return;
}


// ==== FrameWork._Coroutine$$.ctor @ 180774160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork__Coroutine___ctor
               (FrameWork__Coroutine_o *__this,int64_t pID,System_Collections_IEnumerator_o *pCo,
               MethodInfo *method)

{
  (__this->fields)._ID_k__BackingField = pID;
  (__this->fields)._Running_k__BackingField = true;
  (__this->fields).m_Cor = pCo;
  return;
}


// ==== FrameWork._Coroutine$$Wrap @ 180774170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
FrameWork__Coroutine__Wrap(FrameWork__Coroutine_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c452a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d5b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c452a = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(FrameWork__Coroutine_<Wrap>d__11_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== FrameWork._Coroutine.<Wrap>d__11$$MoveNext @ 180774200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork__Coroutine_<Wrap>d__11__MoveNext
               (FrameWork__Coroutine__Wrap_d__11_o *__this,MethodInfo *method)

{
  FrameWork__Coroutine_o *pFVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  char cVar3;
  Il2CppObject *pIVar4;
  
  if (DAT_1826c4490 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53a80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53a84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4490 = '\x01';
  }
  pFVar1 = (__this->fields).__4__this;
  if (1 < (uint)(__this->fields).__1__state) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if (pFVar1 != (FrameWork__Coroutine_o *)0x0) {
    while ((pFVar1->fields)._Running_k__BackingField != false) {
      if (((pFVar1->fields).m_Cor != (System_Collections_IEnumerator_o *)0x0) &&
         (cVar3 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo), cVar3 != '\0')) {
        if ((pFVar1->fields).m_Cor != (System_Collections_IEnumerator_o *)0x0) {
          pIVar4 = (Il2CppObject *)FUN_1800022d0(1,System_Collections_IEnumerator_TypeInfo);
          (__this->fields).__2__current = pIVar4;
          (__this->fields).__1__state = 1;
          return true;
        }
        goto LAB_180774327;
      }
      (pFVar1->fields)._Running_k__BackingField = false;
    }
    (pFVar1->fields).m_Cor = (System_Collections_IEnumerator_o *)0x0;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_CoroutineManager;
      if (__this_00 == (FrameWork_CoroutineManager_o *)0x0) {
        return false;
      }
      FrameWork_CoroutineManager__StopCoroutine
                (__this_00,(pFVar1->fields)._ID_k__BackingField,(MethodInfo *)0x0);
      return false;
    }
  }
LAB_180774327:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork._Coroutine.<Wrap>d__11$$System.Collections.IEnumerator.Reset @ 180774330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork__Coroutine_<Wrap>d__11__System_Collections_IEnumerator_Reset
               (FrameWork__Coroutine__Wrap_d__11_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c44f8 == '\0') {
    FUN_18011c880(0xa751);
    DAT_1826c44f8 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_FrameWork__Coroutine_<Wrap>d__11_System_Collections_IEnumerator_Reset__
               );
}



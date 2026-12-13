// ==== ControlDelayDisPlay$$Start @ 1806c6df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ControlDelayDisPlay__Start(ControlDelayDisPlay_o *__this,MethodInfo *method)

{
  DelayDisPlay_o *info;
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  System_Collections_IEnumerator_o *pSVar3;
  System_Collections_Generic_List_DelayDisPlay__o *pSVar4;
  uint uVar5;
  longlong lVar6;
  
  uVar5 = 0;
  if (DAT_1826c4108 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13178 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1317c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4108 = '\x01';
  }
  pSVar4 = (__this->fields).delayDisPlays;
  if (pSVar4 != (System_Collections_Generic_List_DelayDisPlay__o *)0x0) {
    if ((pSVar4->fields)._size < 1) {
      return;
    }
    lVar6 = 0x20;
    do {
      if ((pSVar4->fields)._size <= (int)uVar5) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_DelayDisPlay__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      info = *(DelayDisPlay_o **)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if (info == (DelayDisPlay_o *)0x0) break;
      pUVar1 = (info->fields).go;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar2 = UnityEngine_Object__op_Inequality(pUVar1,0);
      if (cVar2 != '\0') {
        pUVar1 = (info->fields).go;
        if (pUVar1 == (UnityEngine_GameObject_o *)0x0) break;
        UnityEngine_GameObject__SetActive(pUVar1,0);
        pSVar3 = ControlDelayDisPlay__test(__this,info,(MethodInfo *)0x0);
        UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar3);
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      pSVar4 = (__this->fields).delayDisPlays;
    } while (pSVar4 != (System_Collections_Generic_List_DelayDisPlay__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ControlDelayDisPlay$$test @ 1806c6f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
ControlDelayDisPlay__test(ControlDelayDisPlay_o *__this,DelayDisPlay_o *info,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c411b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13190 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13194 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c411b = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(ControlDelayDisPlay_<test>d__2_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)info;
  return pSVar1;
}


// ==== ControlDelayDisPlay$$.ctor @ 1806c6fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ControlDelayDisPlay___ctor(ControlDelayDisPlay_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_DelayDisPlay__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4134 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13180 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13184 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4134 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_DelayDisPlay__o *)
           FUN_18011e230(System_Collections_Generic_List<DelayDisPlay>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<DelayDisPlay>__ctor__);
  (__this->fields).delayDisPlays = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ControlDelayDisPlay.<test>d__2$$MoveNext @ 1806c7080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ControlDelayDisPlay_<test>d__2__MoveNext
               (ControlDelayDisPlay__test_d__2_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  DelayDisPlay_o *pDVar3;
  UnityEngine_GameObject_o *pUVar4;
  Il2CppObject *pIVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4103 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53c10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53c14 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4103 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    pDVar3 = (__this->fields).info;
    if (pDVar3 != (DelayDisPlay_o *)0x0) {
      fVar1 = (pDVar3->fields).delaytime;
      pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(float *)&pIVar5[1].klass = fVar1;
      (__this->fields).__2__current = pIVar5;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        (__this->fields).__1__state = -1;
        pDVar3 = (__this->fields).info;
        if ((pDVar3 == (DelayDisPlay_o *)0x0) ||
           (pUVar4 = (pDVar3->fields).go, pUVar4 == (UnityEngine_GameObject_o *)0x0))
        goto LAB_1806c71d0;
        UnityEngine_GameObject__SetActive(pUVar4,0,0);
      }
      return false;
    }
    (__this->fields).__1__state = -1;
    pDVar3 = (__this->fields).info;
    if ((pDVar3 != (DelayDisPlay_o *)0x0) &&
       (pUVar4 = (pDVar3->fields).go, pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar4,1,0);
      pDVar3 = (__this->fields).info;
      if (pDVar3 != (DelayDisPlay_o *)0x0) {
        fVar1 = (pDVar3->fields).displaytime;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
        *(float *)&pIVar5[1].klass = fVar1;
        (__this->fields).__2__current = pIVar5;
        (__this->fields).__1__state = 2;
        return true;
      }
    }
  }
LAB_1806c71d0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ControlDelayDisPlay.<test>d__2$$System.Collections.IEnumerator.Reset @ 1806c71e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ControlDelayDisPlay_<test>d__2__System_Collections_IEnumerator_Reset
               (ControlDelayDisPlay__test_d__2_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c413b == '\0') {
    FUN_18011c880(0xa783);
    DAT_1826c413b = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_ControlDelayDisPlay_<test>d__2_System_Collections_IEnumerator_Reset__);
}



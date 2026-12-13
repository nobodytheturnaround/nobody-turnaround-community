// ==== MultiPooler$$Awake @ 1804f1ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPooler__Awake(MultiPooler_o *__this,MethodInfo *method)

{
  int iVar1;
  undefined8 *puVar2;
  Il2CppClass *pIVar3;
  System_Collections_Generic_Stack_GameObject__c *pSVar4;
  void *pvVar5;
  char cVar6;
  System_Collections_Generic_Stack_GameObject__array *pSVar7;
  System_Collections_Generic_Stack_GameObject__o *pSVar8;
  UnityEngine_GameObject_array *pUVar9;
  longlong lVar10;
  System_Collections_Generic_Stack_GameObject__o *pSVar11;
  undefined8 uVar12;
  uint uVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c364b == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33e40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33e44 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c364b = '\x01';
  }
  pUVar9 = (__this->fields).objectPrefabs;
  if (pUVar9 == (UnityEngine_GameObject_array *)0x0) {
LAB_1804f2047:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (int)pUVar9->max_length;
  pSVar7 = (System_Collections_Generic_Stack_GameObject__array *)
           FUN_18010dcc0(System_Collections_Generic_Stack<GameObject>___TypeInfo,iVar1);
  (__this->fields).arrayPooledObjects = pSVar7;
  uVar13 = 0;
  if (0 < iVar1) {
    do {
      pSVar7 = (__this->fields).arrayPooledObjects;
      pSVar8 = (System_Collections_Generic_Stack_GameObject__o *)
               FUN_18011e230(System_Collections_Generic_Stack<GameObject>_TypeInfo);
      if (pSVar8 == (System_Collections_Generic_Stack_GameObject__o *)0x0) goto LAB_1804f2047;
      puVar2 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)(Method_System_Collections_Generic_Stack<GameObject>__ctor__ + 0x18)
                 + 0xc0);
      pUVar9 = (UnityEngine_GameObject_array *)(*(code *)*puVar2)(puVar2);
      (pSVar8->fields)._array = pUVar9;
      if (pSVar7 == (System_Collections_Generic_Stack_GameObject__array *)0x0) goto LAB_1804f2047;
      pIVar3 = (((pSVar7->obj).klass)->_1).element_class;
      pSVar4 = pSVar8->klass;
      cVar6 = FUN_180110520(pIVar3,pSVar4);
      if (cVar6 == '\0') {
        if (((pSVar4->_2).bitflags2 & 8) == 0) goto LAB_1804f204d;
        if ((((((pIVar3->_2).flags & 0x20) != 0) ||
             (cVar6 = *(char *)((longlong)&(pIVar3->_1).byval_arg.bits + 2), cVar6 == '\x13')) ||
            (cVar6 == '\x1e')) &&
           ((pvVar5 = (pIVar3->_1).interopData, pvVar5 != (void *)0x0 &&
            (*(longlong *)((longlong)pvVar5 + 0x28) != 0)))) {
          lVar10 = FUN_180137c50(pSVar8);
          if (lVar10 != 0) goto LAB_1804f1fff;
        }
        pSVar11 = (System_Collections_Generic_Stack_GameObject__o *)0x0;
        if (pIVar3 == DAT_1826be1d8) {
          pSVar11 = pSVar8;
        }
        if (pSVar11 == (System_Collections_Generic_Stack_GameObject__o *)0x0) {
LAB_1804f204d:
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
      }
LAB_1804f1fff:
      if ((uint)pSVar7->max_length <= uVar13) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[(int)uVar13] = pSVar8;
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < iVar1);
  }
  return;
}


// ==== MultiPooler$$GetPooledObject @ 1804f2060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
MultiPooler__GetPooledObject(MultiPooler_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_Stack_GameObject__array *pSVar1;
  System_Collections_Generic_Stack_GameObject__o *pSVar2;
  UnityEngine_GameObject_array *pUVar3;
  UnityEngine_GameObject_o *pUVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36f6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33e48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33e4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36f6 = '\x01';
  }
  pSVar1 = (__this->fields).arrayPooledObjects;
  if (pSVar1 != (System_Collections_Generic_Stack_GameObject__array *)0x0) {
    if ((uint)pSVar1->max_length <= (uint)index) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pSVar2 = pSVar1->m_Items[index];
    if (pSVar2 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
      if ((pSVar2->fields)._size < 1) {
        pUVar3 = (__this->fields).objectPrefabs;
        if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
          if ((uint)pUVar3->max_length <= (uint)index) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pUVar4 = pUVar3->m_Items[index];
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar4 = (UnityEngine_GameObject_o *)
                   UnityEngine_Object__Instantiate<object>
                             (pUVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
          return pUVar4;
        }
      }
      else {
        pUVar4 = (UnityEngine_GameObject_o *)
                 System_Collections_Generic_Stack<object>__Pop
                           (pSVar2,Method_System_Collections_Generic_Stack<GameObject>_Pop__);
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(pUVar4,1);
          return pUVar4;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MultiPooler$$Push @ 1804f21d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPooler__Push(MultiPooler_o *__this,UnityEngine_GameObject_o *obj,int32_t index,
                      MethodInfo *method)

{
  System_Collections_Generic_Stack_GameObject__array *pSVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36a6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33e50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33e54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36a6 = '\x01';
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(obj,0);
    pSVar1 = (__this->fields).arrayPooledObjects;
    if (pSVar1 != (System_Collections_Generic_Stack_GameObject__array *)0x0) {
      if ((uint)pSVar1->max_length <= (uint)index) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if (pSVar1->m_Items[index] != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
        System_Collections_Generic_Stack<Node>__Push
                  (pSVar1->m_Items[index],obj,
                   Method_System_Collections_Generic_Stack<GameObject>_Push__);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MultiPooler$$GetObjectPrefab @ 1804f22e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
MultiPooler__GetObjectPrefab(MultiPooler_o *__this,int32_t index,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  undefined8 uVar2;
  
  pUVar1 = (__this->fields).objectPrefabs;
  if (pUVar1 == (UnityEngine_GameObject_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pUVar1->max_length <= (uint)index) {
    uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar2,0);
  }
  return pUVar1->m_Items[index];
}



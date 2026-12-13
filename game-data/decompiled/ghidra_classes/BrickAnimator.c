// ==== BrickAnimator$$Init @ 1808650f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickAnimator__Init(BrickAnimator_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_GameObject_array *pUVar3;
  undefined8 *puVar4;
  int iVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_GameObject_o *pUVar9;
  undefined8 uVar10;
  int iVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar11 = 0;
  if (DAT_1826c4ab9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd178 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd17c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ab9 = '\x01';
  }
  pSVar6 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar6,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).objs = pSVar6;
  while( true ) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar8 = (*DAT_1826cdc30)(__this);
    if (lVar8 == 0) break;
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826ca918 = pcVar7;
    }
    iVar5 = (*DAT_1826ca918)(lVar8);
    if (iVar5 <= iVar11) {
      return;
    }
    pSVar6 = (__this->fields).objs;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar8 = (*DAT_1826cdc30)(__this);
    if (lVar8 == 0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cac48 = pcVar7;
    }
    lVar8 = (*DAT_1826cac48)(lVar8,iVar11);
    if (lVar8 == 0) break;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar7;
    }
    pUVar9 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar8);
    if ((pSVar6 == (System_Collections_Generic_List_GameObject__o *)0x0) ||
       (pUVar3 = (pSVar6->fields)._items, pUVar3 == (UnityEngine_GameObject_array *)0x0)) break;
    iVar5 = (pSVar6->fields)._size;
    if (iVar5 == (int)pUVar3->max_length) {
      puVar4 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<GameObject>_Add__ + 0x18) +
                  0xc0) + 0x60);
      (*(code *)*puVar4)(pSVar6,iVar5 + 1,puVar4);
    }
    pUVar3 = (pSVar6->fields)._items;
    uVar2 = (pSVar6->fields)._size;
    (pSVar6->fields)._size = uVar2 + 1;
    if (pUVar3 == (UnityEngine_GameObject_array *)0x0) break;
    if ((uint)pUVar3->max_length <= uVar2) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pUVar3->m_Items[(int)uVar2] = pUVar9;
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    iVar11 = iVar11 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BrickAnimator$$Show @ 1808653a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickAnimator__Show(BrickAnimator_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  float fVar4;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  Il2CppClass *pCallback;
  code *pcVar7;
  SmallGame_EventAnimator_o *__this_01;
  undefined8 uVar8;
  int iVar9;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4a66 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd180 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd184 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a66 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(BrickAnimator_<>c__DisplayClass4_0_TypeInfo);
  if (pIVar6 != (Il2CppObject *)0x0) {
    pIVar6[1].klass = (Il2CppClass *)__this;
    if ((__this->fields).end != 1) {
      *(int32_t *)&pIVar6[1].monitor = (__this->fields).start;
      fVar4 = DAT_182365cc0;
      iVar9 = (__this->fields).start;
      if (iVar9 < (__this->fields).end) {
        do {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_18086556a;
          __this_00 = (pFVar2->fields).m_CoroutineManager;
          iVar1 = (__this->fields).start;
          pCallback = pIVar6[2].klass;
          if (pCallback == (Il2CppClass *)0x0) {
            pCallback = (Il2CppClass *)FUN_18011e230(System_Action_TypeInfo);
            piVar5 = Method_BrickAnimator_<>c__DisplayClass4_0_<Show>b__0__;
            (((System_Action_Fields *)((longlong)&pCallback->_1 + 0x10))->super).super.method_ptr =
                 *Method_BrickAnimator_<>c__DisplayClass4_0_<Show>b__0__;
            *(intptr_t **)((longlong)&pCallback->_1 + 0x28) = piVar5;
            *(Il2CppObject **)((longlong)&pCallback->_1 + 0x20) = pIVar6;
            pIVar6[2].klass = pCallback;
          }
          if (__this_00 == (FrameWork_CoroutineManager_o *)0x0) goto LAB_18086556a;
          FrameWork_CoroutineManager__CallDelay
                    (__this_00,(float)(iVar9 - iVar1) * fVar4,(System_Action_o *)pCallback,
                     (MethodInfo *)0x0);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (__this->fields).end);
      }
      return;
    }
    pSVar3 = (__this->fields).objs;
    if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      if ((pSVar3->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (((pSVar3->fields)._items)->m_Items[0] != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)();
        __this_01 = SmallGame_EventAnimator__get_SP((MethodInfo *)0x0);
        if (__this_01 != (SmallGame_EventAnimator_o *)0x0) {
          SmallGame_EventAnimator__OrderPlayAnimator(__this_01,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_18086556a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BrickAnimator.<>c__DisplayClass4_0$$<Show>b__0 @ 180865590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickAnimator_<>c__DisplayClass4_0__<Show>b__0
               (BrickAnimator___c__DisplayClass4_0_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  BrickAnimator_o *pBVar3;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  code *pcVar5;
  SmallGame_EventAnimator_o *__this_00;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ac5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x527e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x527ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ac5 = '\x01';
  }
  pBVar3 = (__this->fields).__4__this;
  if (pBVar3 != (BrickAnimator_o *)0x0) {
    pSVar4 = (pBVar3->fields).objs;
    uVar2 = (__this->fields).cnt;
    if (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      if ((uint)(pSVar4->fields)._size <= uVar2) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (((pSVar4->fields)._items)->m_Items[(int)uVar2] != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)();
        pBVar3 = (__this->fields).__4__this;
        if (pBVar3 != (BrickAnimator_o *)0x0) {
          if ((__this->fields).cnt == (pBVar3->fields).end + -1) {
            __this_00 = SmallGame_EventAnimator__get_SP((MethodInfo *)0x0);
            if (__this_00 == (SmallGame_EventAnimator_o *)0x0) goto LAB_18086568d;
            SmallGame_EventAnimator__OrderPlayAnimator(__this_00,(MethodInfo *)0x0);
          }
          piVar1 = &(__this->fields).cnt;
          *piVar1 = *piVar1 + 1;
          return;
        }
      }
    }
  }
LAB_18086568d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



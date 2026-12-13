// ==== NewAppPanel.<Show>d__8$$MoveNext @ 1800142b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NewAppPanel_<Show>d__8__MoveNext(NewAppPanel__Show_d__8_o *__this,MethodInfo *method)

{
  FUN_1805120d0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== NewAppPanel$$Init @ 180511b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NewAppPanel__Init(NewAppPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36df == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34ab8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34abc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36df = '\x01';
  }
  pUVar1 = (__this->fields).returnBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).returnBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_NewAppPanel_<Init>b__6_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_NewAppPanel_<Init>b__6_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(NewAppPanel_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NewAppPanel$$Hide @ 180511c50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NewAppPanel__Hide(NewAppPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  UnityEngine_GameObject_array *pUVar4;
  undefined8 *puVar5;
  code *pcVar6;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar7;
  uint uVar8;
  longlong lVar9;
  
  if (DAT_1826c3691 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34ab0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3691 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar6 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar6;
  }
  obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
  Extension__SetVisable(obj,false,(MethodInfo *)0x0);
  pSVar3 = (__this->fields).prefabchildlist;
  if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    if (iVar2 < 1) {
      return;
    }
    uVar8 = iVar2 - 1;
    if (-1 < (int)uVar8) {
      lVar9 = (longlong)(int)uVar8 * 8 + 0x20;
      do {
        pSVar3 = (__this->fields).prefabchildlist;
        if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180511e0d;
        if ((uint)(pSVar3->fields)._size <= uVar8) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        uVar7 = *(undefined8 *)((longlong)((pSVar3->fields)._items)->m_Items + lVar9 + -0x20);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uVar7,0);
        lVar9 = lVar9 + -8;
        uVar8 = uVar8 - 1;
      } while (-1 < (int)uVar8);
    }
    pSVar3 = (__this->fields).prefabchildlist;
    if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      iVar2 = (pSVar3->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
        (pSVar3->fields)._size = 0;
      }
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar3 = (__this->fields).prefabchildlist;
      if ((pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) &&
         (pUVar4 = (pSVar3->fields)._items, pUVar4 != (UnityEngine_GameObject_array *)0x0)) {
        iVar2 = (pSVar3->fields)._size;
        if (iVar2 < (int)((double)(int)pUVar4->max_length * _DAT_182366050)) {
          puVar5 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<GameObject>_TrimExcess__ + 0x18) +
                      0xc0) + 0xb8);
          (*(code *)*puVar5)(pSVar3,iVar2,puVar5);
          return;
        }
        return;
      }
    }
  }
LAB_180511e0d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NewAppPanel$$Show @ 180511e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NewAppPanel__Show(NewAppPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  longlong *plStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  NewAppPanel_o *pNStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c3668 == '\0') {
    local_a8 = (longlong *)0x0;
    uStack_a0 = 0;
    uStack_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34ac0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34ac4 + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3668 = '\x01';
  }
  local_88 = 0;
  plStack_80 = (longlong *)0x0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  pNStack_60 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180511f19;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180511f19:
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_88 = CONCAT44(local_88._4_4_,0xffffffff);
  local_a8 = plVar2;
  plStack_80 = plVar2;
  FUN_180c23fe0(&local_a8,&local_88,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<NewAppPanel_<Show>d__8>__
               );
  return;
}


// ==== NewAppPanel$$.ctor @ 180511f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NewAppPanel___ctor(NewAppPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c369a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34ad0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34ad4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c369a = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).prefabchildlist = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== NewAppPanel$$<Init>b__6_0 @ 180512020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NewAppPanel__<Init>b__6_0(NewAppPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c36cc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34ac8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34acc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36cc = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  NewAppPanel__Hide(__this,(MethodInfo *)0x0);
  return;
}



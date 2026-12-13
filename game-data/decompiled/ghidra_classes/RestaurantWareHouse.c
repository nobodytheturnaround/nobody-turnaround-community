// ==== RestaurantWareHouse.<OnDiscard>d__17$$MoveNext @ 18023d610

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse_<OnDiscard>d__17__MoveNext
               (RestaurantWareHouse__OnDiscard_d__17_o *__this,MethodInfo *method)

{
  byte bVar1;
  undefined4 uVar2;
  RestaurantWareHouse_o *__this_00;
  RestaurantWareHouseItem_o *pRVar3;
  FrameWork_GameManager_o *pFVar4;
  ResTools_o *__this_01;
  Il2CppObject *pIVar5;
  UnityEngine_Transform_o *pUVar6;
  undefined8 *puVar7;
  intptr_t *piVar8;
  System_String_o *name;
  longlong *plVar9;
  System_Action_Sprite__o *action;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong lVar14;
  System_Runtime_CompilerServices_AsyncMethodBuilderCore_o *pSVar15;
  MethodInfo *pMVar16;
  MethodInfo *pMStackX_10;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  pSVar15 = &(__this->fields).__t__builder.fields.m_coreState;
  pMStackX_10 = method;
  if (DAT_1826d5b40 == '\0') {
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ffc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ffc4 + DAT_1826bf490),&uStack_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b40 = '\x01';
  }
  __this_00 = (RestaurantWareHouse_o *)(__this->fields).__u__1;
  if (*(int *)&(pSVar15->fields).m_stateMachine == 0) {
    pMVar16 = (MethodInfo *)__this[1].fields.__t__builder.fields.m_synchronizationContext;
    if (pMVar16 == (MethodInfo *)0x0) {
      pMVar16 = (MethodInfo *)0x0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar15->fields).m_stateMachine = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
      if (((((ET_ETTask_AsyncOperationHandle_Sprite___c *)pMVar16->methodPointer)->_2).
           typeHierarchyDepth < bVar1) ||
         ((((ET_ETTask_AsyncOperationHandle_Sprite___c *)pMVar16->methodPointer)->_2).typeHierarchy
          [(ulonglong)bVar1 - 1] != (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)
         ) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pMVar16);
      }
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar15->fields).m_stateMachine = 0xffffffff;
    }
  }
  else {
    lVar14 = FUN_18011e230(RestaurantWareHouse_<>c__DisplayClass17_0_TypeInfo);
    *(longlong *)&__this[1].fields = lVar14;
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(Il2CppObject **)(lVar14 + 0x10) = (__this->fields).__u__1;
    if (__this_00 == (RestaurantWareHouse_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pRVar3 = (__this_00->fields)._curItm;
    if (pRVar3 == (RestaurantWareHouseItem_o *)0x0) goto LAB_181dd74cc;
    if (*(longlong *)&__this[1].fields == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(RestaurantWareHouseItem_o **)(*(longlong *)&__this[1].fields + 0x18) = pRVar3;
    if (*(longlong *)&__this[1].fields == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = *(longlong *)(*(longlong *)&__this[1].fields + 0x18);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMStackX_10 = (MethodInfo *)CONCAT44(pMStackX_10._4_4_,*(undefined4 *)(lVar14 + 0x10));
    uVar12 = FUN_18011de60(int_TypeInfo,&pMStackX_10);
    name = (System_String_o *)System_String__Concat(STR_Veg__26d6728,uVar12,0);
    pUVar6 = (__this_00->fields).discardTran;
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar14 = (*DAT_1826cda70)(pUVar6);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar14,1,0);
    pUVar6 = (__this_00->fields).discardTran;
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = UnityEngine_Transform__Find(pUVar6,STR_Notice_ItemNumber_ItemPic_Text_2733c20,0);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar9 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar14,Method_UnityEngine_Component_GetComponent<Text>__);
    if (*(longlong *)&__this[1].fields == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = *(longlong *)(*(longlong *)&__this[1].fields + 0x18);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar2 = *(undefined4 *)(lVar14 + 0x14);
    uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar12 = System_Number__FormatInt32(uVar2,0,uVar12,0);
    if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar9 + 0x5e0))(plVar9,uVar12,*(undefined8 *)(*plVar9 + 0x5e8));
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_01 = (pFVar4->fields).m_ResTools;
    pIVar5 = *(Il2CppObject **)&__this[1].fields;
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar8 = Method_RestaurantWareHouse_<>c__DisplayClass17_0_<OnDiscard>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_RestaurantWareHouse_<>c__DisplayClass17_0_<OnDiscard>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar8;
    (action->fields).super.super.m_target = pIVar5;
    if (__this_01 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar16 = (MethodInfo *)ResTools__LoadSprite(__this_01,name,action,(MethodInfo *)0x0);
    if (pMVar16 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMStackX_10 = pMVar16;
    if (((ET_ETTask_AsyncOperationHandle_Sprite___Fields *)&pMVar16->name)->state == 0) {
      *(undefined4 *)&(pSVar15->fields).m_stateMachine = 0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)pMVar16;
      FUN_18124a530(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction,
                    &pMStackX_10,pSVar15,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_RestaurantWareHouse_<OnDiscard>d__17>__
                   );
      return;
    }
  }
  if (pMVar16 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (&uStack_48,pMVar16,Method_ET_ETTask<AsyncOperationHandle<Sprite>>_GetResult__);
  lVar14 = *(longlong *)&__this[1].fields;
  if (__this_00 == (RestaurantWareHouse_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar6 = (__this_00->fields).discardTran;
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar10;
  }
  lVar11 = (*DAT_1826cdc30)(pUVar6);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = UnityEngine_Transform__Find(lVar11,STR_Notice_ItemNumber_number_TextInput_2737690,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar12 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar11,Method_UnityEngine_Component_GetComponent<InputField>__);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined8 *)(lVar14 + 0x20) = uVar12;
  if (*(longlong *)&__this[1].fields == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = *(longlong *)(*(longlong *)&__this[1].fields + 0x20);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = *(longlong *)(lVar14 + 0x138);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar14,0);
  lVar14 = *(longlong *)&__this[1].fields;
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar14 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = *(longlong *)(*(longlong *)(lVar14 + 0x20) + 0x138);
  lVar13 = FUN_18011e230(UnityEngine_Events_UnityAction<string>_TypeInfo);
  puVar7 = Method_RestaurantWareHouse_<>c__DisplayClass17_0_<OnDiscard>b__1__;
  *(undefined8 *)(lVar13 + 0x10) =
       *Method_RestaurantWareHouse_<>c__DisplayClass17_0_<OnDiscard>b__1__;
  *(undefined8 **)(lVar13 + 0x28) = puVar7;
  *(longlong *)(lVar13 + 0x20) = lVar14;
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar7 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)(Method_UnityEngine_Events_UnityEvent<string>_AddListener__ + 0x18) +
             0xc0);
  uVar12 = (*(code *)*puVar7)(lVar13,puVar7);
  UnityEngine_Events_UnityEventBase__AddCall(lVar11,uVar12);
  RestaurantWareHouse__UpdateNumText(__this_00,1,(MethodInfo *)0x0);
  pUVar6 = (__this_00->fields).discardTran;
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar10;
  }
  lVar14 = (*DAT_1826cdc30)(pUVar6);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Transform__Find(lVar14,STR_Notice_ItemNumber_number_button1_26d6518,0);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar14,Method_UnityEngine_Component_GetComponent<Button>__);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar14 + 0xf8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar14 + 0xf8),0);
  pUVar6 = (__this_00->fields).discardTran;
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar10;
  }
  lVar14 = (*DAT_1826cdc30)(pUVar6);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Transform__Find(lVar14,STR_Notice_ItemNumber_number_button1_26d6518,0);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar14,Method_UnityEngine_Component_GetComponent<Button>__);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = *(longlong *)(lVar14 + 0xf8);
  uVar12 = *(undefined8 *)&__this[1].fields;
  lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar7 = Method_RestaurantWareHouse_<>c__DisplayClass17_0_<OnDiscard>b__2__;
  *(undefined8 *)(lVar11 + 0x10) =
       *Method_RestaurantWareHouse_<>c__DisplayClass17_0_<OnDiscard>b__2__;
  *(undefined8 **)(lVar11 + 0x28) = puVar7;
  *(undefined8 *)(lVar11 + 0x20) = uVar12;
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEvent__AddListener(lVar14,lVar11,0);
  pUVar6 = (__this_00->fields).discardTran;
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar10;
  }
  lVar14 = (*DAT_1826cdc30)(pUVar6);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Transform__Find(lVar14,STR_Notice_ItemNumber_number_button2_27369d0,0);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar14,Method_UnityEngine_Component_GetComponent<Button>__);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar14 + 0xf8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar14 + 0xf8),0);
  pUVar6 = (__this_00->fields).discardTran;
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar10;
  }
  lVar14 = (*DAT_1826cdc30)(pUVar6);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Transform__Find(lVar14,STR_Notice_ItemNumber_number_button2_27369d0,0);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar14,Method_UnityEngine_Component_GetComponent<Button>__);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = *(longlong *)(lVar14 + 0xf8);
  uVar12 = *(undefined8 *)&__this[1].fields;
  lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar7 = Method_RestaurantWareHouse_<>c__DisplayClass17_0_<OnDiscard>b__3__;
  *(undefined8 *)(lVar11 + 0x10) =
       *Method_RestaurantWareHouse_<>c__DisplayClass17_0_<OnDiscard>b__3__;
  *(undefined8 **)(lVar11 + 0x28) = puVar7;
  *(undefined8 *)(lVar11 + 0x20) = uVar12;
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEvent__AddListener(lVar14,lVar11,0);
  pUVar6 = (__this_00->fields).discardTran;
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar10;
  }
  lVar14 = (*DAT_1826cdc30)(pUVar6);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Transform__Find(lVar14,STR_Notice_ItemNumber_number_button3_2736870,0);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar14,Method_UnityEngine_Component_GetComponent<Button>__);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar14 + 0xf8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar14 + 0xf8),0);
  pUVar6 = (__this_00->fields).discardTran;
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar10;
  }
  lVar14 = (*DAT_1826cdc30)(pUVar6);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Transform__Find(lVar14,STR_Notice_ItemNumber_number_button3_2736870,0);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar14,Method_UnityEngine_Component_GetComponent<Button>__);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = *(longlong *)(lVar14 + 0xf8);
  uVar12 = *(undefined8 *)&__this[1].fields;
  lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar7 = Method_RestaurantWareHouse_<>c__DisplayClass17_0_<OnDiscard>b__4__;
  *(undefined8 *)(lVar11 + 0x10) =
       *Method_RestaurantWareHouse_<>c__DisplayClass17_0_<OnDiscard>b__4__;
  *(undefined8 **)(lVar11 + 0x28) = puVar7;
  *(undefined8 *)(lVar11 + 0x20) = uVar12;
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEvent__AddListener(lVar14,lVar11,0);
  pUVar6 = (__this_00->fields).discardTran;
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar10;
  }
  lVar14 = (*DAT_1826cdc30)(pUVar6);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Transform__Find(lVar14,STR_Notice_buttonparent_button_ok_2736678,0);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar14,Method_UnityEngine_Component_GetComponent<Button>__);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar14 + 0xf8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar14 + 0xf8),0);
  pUVar6 = (__this_00->fields).discardTran;
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar10;
  }
  lVar14 = (*DAT_1826cdc30)(pUVar6);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Transform__Find(lVar14,STR_Notice_buttonparent_button_ok_2736678,0);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar14,Method_UnityEngine_Component_GetComponent<Button>__);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = *(longlong *)(lVar14 + 0xf8);
  uVar12 = *(undefined8 *)&__this[1].fields;
  lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar7 = Method_RestaurantWareHouse_<>c__DisplayClass17_0_<OnDiscard>b__5__;
  *(undefined8 *)(lVar11 + 0x10) =
       *Method_RestaurantWareHouse_<>c__DisplayClass17_0_<OnDiscard>b__5__;
  *(undefined8 **)(lVar11 + 0x28) = puVar7;
  *(undefined8 *)(lVar11 + 0x20) = uVar12;
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEvent__AddListener(lVar14,lVar11,0);
  pUVar6 = (__this_00->fields).discardTran;
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar10;
  }
  lVar14 = (*DAT_1826cdc30)(pUVar6);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Transform__Find(lVar14,STR_Notice_buttonparent_button_cancle_26d6680,0);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar14,Method_UnityEngine_Component_GetComponent<Button>__);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar14 + 0xf8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar14 + 0xf8),0);
  pUVar6 = (__this_00->fields).discardTran;
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar10;
  }
  lVar14 = (*DAT_1826cdc30)(pUVar6);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Transform__Find(lVar14,STR_Notice_buttonparent_button_cancle_26d6680,0);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar14,Method_UnityEngine_Component_GetComponent<Button>__);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = *(longlong *)(lVar14 + 0xf8);
  uVar12 = *(undefined8 *)&__this[1].fields;
  lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar7 = Method_RestaurantWareHouse_<>c__DisplayClass17_0_<OnDiscard>b__6__;
  *(undefined8 *)(lVar11 + 0x10) =
       *Method_RestaurantWareHouse_<>c__DisplayClass17_0_<OnDiscard>b__6__;
  *(undefined8 **)(lVar11 + 0x28) = puVar7;
  *(undefined8 *)(lVar11 + 0x20) = uVar12;
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEvent__AddListener(lVar14,lVar11,0);
LAB_181dd74cc:
  *(undefined4 *)&(pSVar15->fields).m_stateMachine = 0xfffffffe;
  if ((__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction !=
      (System_Action_o *)0x0) {
    FUN_180c999f0();
  }
  return;
}


// ==== RestaurantWareHouse.<UpdateMeg>d__16$$MoveNext @ 18023d620

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse_<UpdateMeg>d__16__MoveNext
               (RestaurantWareHouse__UpdateMeg_d__16_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  System_Collections_Generic_List_T__o *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  RestaurantSystem_o *pRVar7;
  void *pvVar8;
  Il2CppObject *pIVar9;
  RestaurantWareHouseItem_o *pRVar10;
  RestaurantGameManager_o *__this_00;
  ResTools_o *__this_01;
  FrameWork_DataManager_o *pFVar11;
  System_Collections_Generic_Dictionary_string__int__o *pSVar12;
  undefined8 uVar13;
  intptr_t *piVar14;
  char cVar15;
  int iVar16;
  int32_t iVar17;
  code *pcVar18;
  undefined8 uVar19;
  longlong lVar20;
  ItemVegetablesConfig_o *pIVar21;
  undefined8 *puVar22;
  longlong *plVar23;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  System_String_o *pSVar24;
  System_Action_Sprite__o *action;
  longlong lVar25;
  undefined8 uVar26;
  System_Runtime_CompilerServices_AsyncMethodBuilderCore_o *pSVar27;
  RestaurantWareHouseItem_o **ppRVar28;
  int iVar29;
  MethodInfo *pMVar30;
  MethodInfo *pMStackX_10;
  int *piStackX_18;
  RestaurantWareHouseItem_o **ppRStackX_20;
  int aiStack_e8 [4];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  System_Runtime_CompilerServices_AsyncMethodBuilderCore_o *pSStack_b8;
  System_Collections_Generic_List_T__o *pSStack_b0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [24];
  
  pSVar27 = &(__this->fields).__t__builder.fields.m_coreState;
  pMStackX_10 = method;
  pSStack_b8 = pSVar27;
  if (DAT_1826d5b64 == '\0') {
    uStack_d8 = (RestaurantWareHouseItem_o *)0x0;
    uStack_d0 = (Il2CppObject *)0x0;
    uStack_c8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53958 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5395c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b64 = '\x01';
  }
  piStackX_18 = aiStack_e8;
  iVar2 = *(int *)&(pSVar27->fields).m_stateMachine;
  pSVar4 = (__this->fields).__7__wrap1.fields.list;
  pSStack_b0 = pSVar4;
  if (iVar2 != 0) {
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar5->fields).m_DataManager == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar5->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pRVar7 = (pFVar6->fields).restaurantSystem;
    if (pRVar7 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pSVar4 == (System_Collections_Generic_List_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar4[2].monitor = (pRVar7->fields).restaurantWareHouse;
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar5->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pRVar7 = (pFVar6->fields).restaurantSystem;
    if (pRVar7 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar4[2].klass = (System_Collections_Generic_List_T__c *)(pRVar7->fields).curMenuList;
    lVar20._0_4_ = pSVar4[1].fields._size;
    lVar20._4_4_ = pSVar4[1].fields._version;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cdc30 = pcVar18;
    }
    uVar19 = (*DAT_1826cdc30)(pSVar4);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Transform__SetParent(lVar20,uVar19);
    lVar25._0_4_ = pSVar4[1].fields._size;
    lVar25._4_4_ = pSVar4[1].fields._version;
    if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar18 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cda70 = pcVar18;
    }
    lVar20 = (*DAT_1826cda70)(lVar25);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar18 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826ccce0 = pcVar18;
    }
    (*DAT_1826ccce0)(lVar20,0);
    pSVar4[1].fields._syncRoot = (Il2CppObject *)0x0;
    pvVar8 = pSVar4[1].monitor;
    if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar18 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cda70 = pcVar18;
    }
    lVar20 = (*DAT_1826cda70)(pvVar8);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar18 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826ccce0 = pcVar18;
    }
    (*DAT_1826ccce0)(lVar20,0);
    iVar29 = 0;
    while( true ) {
      pIVar9 = (pSVar4->fields)._syncRoot;
      if (pIVar9 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar18 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar18 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826ca918 = pcVar18;
      }
      iVar16 = (*DAT_1826ca918)(pIVar9);
      if (iVar16 <= iVar29) break;
      pIVar9 = (pSVar4->fields)._syncRoot;
      if (pIVar9 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar18 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar18 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826cac48 = pcVar18;
      }
      lVar20 = (*DAT_1826cac48)(pIVar9);
      if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar18 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826cda70 = pcVar18;
      }
      uVar19 = (*DAT_1826cda70)(lVar20);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar19);
      iVar29 = iVar29 + 1;
    }
    pRVar10 = pSVar4[2].monitor;
    if (pRVar10 == (RestaurantWareHouseItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uStack_d0 = (Il2CppObject *)((ulonglong)*(uint *)((longlong)&pRVar10[1].klass + 4) << 0x20);
    uStack_c8 = 0;
    (__this->fields).__7__wrap1.fields.current = pRVar10;
    (__this->fields).__u__1 = uStack_d0;
    *(undefined8 *)&__this[1].fields = 0;
    uStack_d8 = pRVar10;
  }
  if (iVar2 != 0) goto LAB_181dd7bb6;
  pMVar30 = (MethodInfo *)__this[1].fields.__t__builder.fields.m_synchronizationContext;
  if (pMVar30 == (MethodInfo *)0x0) {
    pMVar30 = (MethodInfo *)0x0;
    __this[1].fields.__t__builder.fields.m_synchronizationContext =
         (System_Threading_SynchronizationContext_o *)0x0;
    *(undefined4 *)&(pSVar27->fields).m_stateMachine = 0xffffffff;
  }
  else {
    bVar1 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
    if (((((ET_ETTask_AsyncOperationHandle_Sprite___c *)pMVar30->methodPointer)->_2).
         typeHierarchyDepth < bVar1) ||
       ((((ET_ETTask_AsyncOperationHandle_Sprite___c *)pMVar30->methodPointer)->_2).typeHierarchy
        [(ulonglong)bVar1 - 1] != (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo))
    {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pMVar30);
    }
    __this[1].fields.__t__builder.fields.m_synchronizationContext =
         (System_Threading_SynchronizationContext_o *)0x0;
    *(undefined4 *)&(pSVar27->fields).m_stateMachine = 0xffffffff;
  }
  do {
    if (pMVar30 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (&uStack_d8,pMVar30,Method_ET_ETTask<AsyncOperationHandle<Sprite>>_GetResult__);
    lVar20 = *(longlong *)&(__this->fields).__7__wrap1.fields.index;
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = *(longlong *)(lVar20 + 0x10);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = UnityEngine_GameObject__AddComponent<object>
                       (lVar20,Method_UnityEngine_GameObject_AddComponent<Button>__);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar20 + 0xf8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar20 + 0xf8),0);
    lVar20 = *(longlong *)(lVar20 + 0xf8);
    uVar19 = *(undefined8 *)&(__this->fields).__7__wrap1.fields.index;
    lVar25 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar22 = Method_RestaurantWareHouse_<>c__DisplayClass16_1_<UpdateMeg>b__1__;
    *(undefined8 *)(lVar25 + 0x10) =
         *Method_RestaurantWareHouse_<>c__DisplayClass16_1_<UpdateMeg>b__1__;
    *(undefined8 **)(lVar25 + 0x28) = puVar22;
    *(undefined8 *)(lVar25 + 0x20) = uVar19;
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEvent__AddListener(lVar20);
    (__this->fields).__7__wrap1.fields.index = 0;
    (__this->fields).__7__wrap1.fields.version = 0;
LAB_181dd7bb6:
    do {
      do {
        do {
          ppRVar28 = &(__this->fields).__7__wrap1.fields.current;
          ppRStackX_20 = ppRVar28;
          cVar15 = FUN_180c27ae0(ppRVar28,
                                 Method_System_Collections_Generic_List_Enumerator<RestaurantWareHouseItem>_MoveNext__
                                );
          if (cVar15 == '\0') {
            *piStackX_18 = 0x33b;
            goto LAB_181dd813c;
          }
          lVar20 = FUN_18011e230(RestaurantWareHouse_<>c__DisplayClass16_0_TypeInfo);
          if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(System_Collections_Generic_List_T__o **)(lVar20 + 0x18) = pSVar4;
          lVar25 = *(longlong *)&__this[1].fields;
          *(longlong *)(lVar20 + 0x10) = lVar25;
          __this_00 = RestaurantGameManager_TypeInfo->static_fields->SP;
          if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (__this_00 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pIVar21 = RestaurantGameManager__GetVegeTableItem
                              (__this_00,*(int32_t *)(lVar25 + 0x10),(MethodInfo *)0x0);
        } while (pIVar21 == (ItemVegetablesConfig_o *)0x0);
        lVar25 = FUN_18011e230(RestaurantWareHouse_<>c__DisplayClass16_1_TypeInfo);
        (__this->fields).__7__wrap1.fields.index = (int)lVar25;
        (__this->fields).__7__wrap1.fields.version = (int)((ulonglong)lVar25 >> 0x20);
        if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(longlong *)(lVar25 + 0x18) = lVar20;
        if (pSVar4 == (System_Collections_Generic_List_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar2 = *(int *)&pSVar4[2].fields._items;
      } while ((iVar2 != -1) && (iVar2 != (pIVar21->fields).type));
      lVar20 = *(longlong *)&(__this->fields).__7__wrap1.fields.index;
      if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar20 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar25 = *(longlong *)(*(longlong *)(lVar20 + 0x18) + 0x10);
      if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    } while (*(int *)(lVar25 + 0x14) < 1);
    uVar19._0_4_ = (pSVar4->fields)._size;
    uVar19._4_4_ = (pSVar4->fields)._version;
    pIVar9 = (pSVar4->fields)._syncRoot;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar19 = UnityEngine_Object__Instantiate<object>
                       (uVar19,pIVar9,Method_UnityEngine_Object_Instantiate<GameObject>__);
    *(undefined8 *)(lVar20 + 0x10) = uVar19;
    lVar20 = *(longlong *)&(__this->fields).__7__wrap1.fields.index;
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = *(longlong *)(lVar20 + 0x10);
    iVar17 = (pIVar21->fields).itemID;
    uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar19 = System_Number__FormatInt32(iVar17,0,uVar19,0);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Object__set_name(lVar20,uVar19);
    lVar20 = *(longlong *)&(__this->fields).__7__wrap1.fields.index;
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = *(longlong *)(lVar20 + 0x10);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar20,1);
    lVar20 = *(longlong *)&(__this->fields).__7__wrap1.fields.index;
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = *(longlong *)(lVar20 + 0x10);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = UnityEngine_GameObject__get_transform(lVar20,0);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar22 = (undefined8 *)UnityEngine_Vector3__get_zero(auStack_58,0);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uStack_98 = *puVar22;
    uStack_90 = *(undefined4 *)(puVar22 + 1);
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar18 == (code *)0x0) {
        uVar19 = FUN_180116240(
                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826ca9c0 = pcVar18;
    }
    (*DAT_1826ca9c0)(lVar20,&uStack_98);
    lVar20 = *(longlong *)&(__this->fields).__7__wrap1.fields.index;
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = *(longlong *)(lVar20 + 0x10);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = UnityEngine_GameObject__get_transform(lVar20,0);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = UnityEngine_Transform__Find(lVar20,STR_Name_26d64b8);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar23 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar20,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar24 = (pIVar21->fields).itemName;
    if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar24 != (System_String_o *)0x0) &&
       (lVar20 = FUN_18011e180(pSVar24,(((pars->obj).klass)->_1).element_class), lVar20 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)pars->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pars->m_Items[0] = (Il2CppObject *)pSVar24;
    if (__this_02 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar24 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
    if (plVar23 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar23 + 0x5e0))(plVar23,pSVar24,*(undefined8 *)(*plVar23 + 0x5e8));
    lVar20 = *(longlong *)&(__this->fields).__7__wrap1.fields.index;
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = *(longlong *)(lVar20 + 0x10);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = UnityEngine_GameObject__get_transform(lVar20,0);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = UnityEngine_Transform__Find(lVar20,STR_Num_2736a00,0);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar23 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar20,Method_UnityEngine_Component_GetComponent<Text>__);
    lVar20 = *(longlong *)&(__this->fields).__7__wrap1.fields.index;
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = *(longlong *)(lVar20 + 0x18);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = *(longlong *)(lVar20 + 0x10);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar3 = *(undefined4 *)(lVar20 + 0x14);
    uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar19 = System_Number__FormatInt32(uVar3,0,uVar19,0);
    if (plVar23 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar23 + 0x5e0))(plVar23,uVar19,*(undefined8 *)(*plVar23 + 0x5e8));
    pMStackX_10 = (MethodInfo *)CONCAT44(pMStackX_10._4_4_,(pIVar21->fields).itemID);
    uVar19 = FUN_18011de60(int_TypeInfo,&pMStackX_10);
    pSVar24 = (System_String_o *)System_String__Concat(STR_Veg__26d6728,uVar19,0);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_01 = (pFVar5->fields).m_ResTools;
    pIVar9 = *(Il2CppObject **)&(__this->fields).__7__wrap1.fields.index;
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar14 = Method_RestaurantWareHouse_<>c__DisplayClass16_1_<UpdateMeg>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_RestaurantWareHouse_<>c__DisplayClass16_1_<UpdateMeg>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar14;
    (action->fields).super.super.m_target = pIVar9;
    if (__this_01 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar30 = (MethodInfo *)ResTools__LoadSprite(__this_01,pSVar24,action,(MethodInfo *)0x0);
    if (pMVar30 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMStackX_10 = pMVar30;
  } while (((ET_ETTask_AsyncOperationHandle_Sprite___Fields *)&pMVar30->name)->state != 0);
  *(undefined4 *)&(pSVar27->fields).m_stateMachine = 0;
  __this[1].fields.__t__builder.fields.m_synchronizationContext =
       (System_Threading_SynchronizationContext_o *)pMVar30;
  FUN_18124a710(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction,
                &pMStackX_10,pSVar27,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_RestaurantWareHouse_<UpdateMeg>d__16>__
               );
  *piStackX_18 = 0x3d3;
  ppRVar28 = ppRStackX_20;
LAB_181dd813c:
  if (*piStackX_18 != 0x3d3) {
    *ppRVar28 = (RestaurantWareHouseItem_o *)0x0;
    ppRVar28[1] = (RestaurantWareHouseItem_o *)0x0;
    ppRVar28[2] = (RestaurantWareHouseItem_o *)0x0;
    if (pSVar4 == (System_Collections_Generic_List_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar4,0);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = UnityEngine_Transform__Find(lVar20,STR_KuCun_Text_2734898,0);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar23 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(lVar20);
    pRVar7 = *(RestaurantSystem_o **)&pSVar4[2].fields._size;
    if (pRVar7 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar17 = RestaurantSystem__GetWarehouseVegtablesNum(pRVar7,(MethodInfo *)0x0);
    pMStackX_10._0_4_ = iVar17;
    uVar19 = FUN_18011de60(int_TypeInfo,&pMStackX_10);
    lVar20 = *(longlong *)&pSVar4[2].fields._size;
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar2 = *(int *)(lVar20 + 0x88);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar11 = (pFVar5->fields).m_DataManager;
    if (pFVar11 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar12 = (pFVar11->fields).restaurantConfig;
    if (pSVar12 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar29 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (pSVar12,STR_CoolerCapacity_26ddc20,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    pMStackX_10 = (MethodInfo *)CONCAT44(pMStackX_10._4_4_,iVar29 * iVar2);
    uVar26 = FUN_18011de60(int_TypeInfo,&pMStackX_10);
    uVar13 = STR__0___1__26f5b98;
    uStack_d8 = (RestaurantWareHouseItem_o *)0x0;
    uStack_d0 = (Il2CppObject *)0x0;
    uStack_c8 = 0;
    uStack_c0 = 0;
    FUN_181694f60(&uStack_d8,uVar19,uVar26);
    uStack_78 = (undefined4)uStack_d8;
    uStack_74 = uStack_d8._4_4_;
    uStack_70 = (undefined4)uStack_d0;
    uStack_6c = uStack_d0._4_4_;
    uStack_68 = (undefined4)uStack_c8;
    uStack_64 = uStack_c8._4_4_;
    uStack_60 = (undefined4)uStack_c0;
    uStack_5c = uStack_c0._4_4_;
    uVar19 = System_String__FormatHelper(0,uVar13,&uStack_78,0);
    if (plVar23 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar23 + 0x5e0))(plVar23,uVar19,*(undefined8 *)(*plVar23 + 0x5e8));
    *(undefined4 *)&(pSVar27->fields).m_stateMachine = 0xfffffffe;
    if ((__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction !=
        (System_Action_o *)0x0) {
      FUN_180c999f0();
    }
  }
  return;
}


// ==== RestaurantWareHouse$$Awake @ 181dd4820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse__Awake(RestaurantWareHouse_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Transform__o *pSVar1;
  undefined8 *puVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined4 local_88 [4];
  undefined4 *local_78;
  System_Collections_Generic_List_Transform__o **local_70;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  longlong local_48;
  undefined8 local_40;
  longlong lStack_38;
  undefined8 local_30;
  
  if (DAT_1826d5b02 == '\0') {
    local_40 = (System_Collections_Generic_List_Transform__o *)0x0;
    lStack_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8fc + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b02 = '\x01';
  }
  local_78 = local_88;
  local_70 = &(__this->fields).tabBtns;
  pSVar1 = *local_70;
  if (pSVar1 != (System_Collections_Generic_List_Transform__o *)0x0) {
    uStack_4c = (pSVar1->fields)._version;
    lStack_38 = (ulonglong)uStack_4c << 0x20;
    local_30 = 0;
    local_40._0_4_ = SUB84(pSVar1,0);
    local_40._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
    local_58 = (undefined4)local_40;
    uStack_54 = local_40._4_4_;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = pSVar1;
    while (cVar3 = FUN_180c27ae0(&local_58,
                                 Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__
                                ), lVar5 = local_48, cVar3 != '\0') {
      if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(lVar5);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__AddComponent<object>
                (lVar5,Method_UnityEngine_GameObject_AddComponent<RestaurantTrigger>__);
    }
    local_88[0] = 0x44;
    pSVar1 = *local_70;
    if (pSVar1 == (System_Collections_Generic_List_Transform__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uStack_4c = (pSVar1->fields)._version;
    lStack_38 = (ulonglong)uStack_4c << 0x20;
    local_30 = 0;
    local_40._0_4_ = SUB84(pSVar1,0);
    local_40._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
    local_58 = (undefined4)local_40;
    uStack_54 = local_40._4_4_;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = pSVar1;
    while (cVar3 = FUN_180c27ae0(&local_58,
                                 Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__
                                ), cVar3 != '\0') {
      lVar5 = FUN_18011e230(RestaurantWareHouse_<>c__DisplayClass13_0_TypeInfo);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(RestaurantWareHouse_o **)(lVar5 + 0x18) = __this;
      *(longlong *)(lVar5 + 0x10) = local_48;
      if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar6 = UnityEngine_Component__GetComponent<Renderer>
                        (local_48,Method_UnityEngine_Component_GetComponent<Button>__);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar6 + 0xf8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar6 + 0xf8),0);
      if (*(longlong *)(lVar5 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar6 = UnityEngine_Component__GetComponent<Renderer>
                        (*(longlong *)(lVar5 + 0x10),
                         Method_UnityEngine_Component_GetComponent<Button>__);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar6 = *(longlong *)(lVar6 + 0xf8);
      lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar2 = Method_RestaurantWareHouse_<>c__DisplayClass13_0_<Awake>b__0__;
      *(undefined8 *)(lVar7 + 0x10) =
           *Method_RestaurantWareHouse_<>c__DisplayClass13_0_<Awake>b__0__;
      *(undefined8 **)(lVar7 + 0x28) = puVar2;
      *(longlong *)(lVar7 + 0x20) = lVar5;
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Events_UnityEvent__AddListener(lVar6,lVar7,0);
    }
  }
  return;
}


// ==== RestaurantWareHouse$$Start @ 181dd4b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse__Start(RestaurantWareHouse_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b2b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f920 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f924 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b2b = '\x01';
  }
  pUVar1 = (__this->fields).discardBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    pUVar2 = (pUVar1->fields).m_OnClick;
    lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar3 = Method_RestaurantWareHouse_OnDiscard__;
    *(undefined8 *)(lVar4 + 0x10) = *Method_RestaurantWareHouse_OnDiscard__;
    *(undefined8 **)(lVar4 + 0x28) = puVar3;
    *(RestaurantWareHouse_o **)(lVar4 + 0x20) = __this;
    if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantWareHouse$$Show @ 181dd4c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse__Show(RestaurantWareHouse_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_Transform__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_Dictionary_string__int__o *pSVar6;
  RestaurantSystem_o *pRVar7;
  undefined8 uVar8;
  code *pcVar9;
  longlong lVar10;
  longlong *plVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int32_t local_res18 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826d5b38 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f918 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f91c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b38 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cda70 = pcVar9;
  }
  lVar10 = (*DAT_1826cda70)(__this);
  if (lVar10 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar9 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ccce0 = pcVar9;
    }
    (*DAT_1826ccce0)(lVar10,1);
    pSVar2 = (__this->fields).tabBtns;
    if (pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0) {
      if ((pSVar2->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      RestaurantWareHouse__OnTabBtn(__this,((pSVar2->fields)._items)->m_Items[0],(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
        (__this->fields)._sys = (pFVar4->fields).restaurantSystem;
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar5 = (pFVar3->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0)) {
          pSVar6 = (pFVar5->fields).restaurantConfig;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar9 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cdc30 = pcVar9;
          }
          lVar10 = (*DAT_1826cdc30)(__this);
          if (lVar10 != 0) {
            lVar10 = UnityEngine_Transform__Find(lVar10,STR_KuCun_Text_2734898,0);
            if (lVar10 != 0) {
              plVar11 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(lVar10);
              pRVar7 = (__this->fields)._sys;
              if (pRVar7 != (RestaurantSystem_o *)0x0) {
                local_res18[0] =
                     RestaurantSystem__GetWarehouseVegtablesNum(pRVar7,(MethodInfo *)0x0);
                uVar12 = FUN_18011de60(int_TypeInfo,local_res18);
                pRVar7 = (__this->fields)._sys;
                if ((pRVar7 != (RestaurantSystem_o *)0x0) &&
                   (iVar1 = (pRVar7->fields).curIceBoxBuildNum,
                   pSVar6 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                  local_res18[0] =
                       System_Collections_Generic_Dictionary<object,_int>__get_Item
                                 (pSVar6,STR_CoolerCapacity_26ddc20,
                                  Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                 );
                  local_res18[0] = local_res18[0] * iVar1;
                  uVar13 = FUN_18011de60(int_TypeInfo,local_res18);
                  uVar8 = STR__0___1__26f5b98;
                  local_48 = 0;
                  uStack_40 = 0;
                  local_38 = 0;
                  uStack_30 = 0;
                  FUN_181694f60(&local_48,uVar12,uVar13);
                  local_28 = (undefined4)local_48;
                  uStack_24 = local_48._4_4_;
                  uStack_20 = (undefined4)uStack_40;
                  uStack_1c = uStack_40._4_4_;
                  local_18 = (undefined4)local_38;
                  uStack_14 = local_38._4_4_;
                  uStack_10 = (undefined4)uStack_30;
                  uStack_c = uStack_30._4_4_;
                  uVar12 = System_String__FormatHelper(0,uVar8,&local_28,0);
                  if (plVar11 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181dd4ebf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (**(code **)(*plVar11 + 0x5e0))
                              (plVar11,uVar12,*(undefined8 *)(*plVar11 + 0x5e8));
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantWareHouse$$UpdateMeg @ 181dd4f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse__UpdateMeg(RestaurantWareHouse_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  longlong *plStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  RestaurantWareHouse_o *pRStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d5af1 == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f928 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f92c + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5af1 = '\x01';
  }
  local_68 = 0;
  plStack_60 = (longlong *)0x0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  pRStack_40 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181dd4ffb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181dd4ffb:
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_68 = CONCAT44(local_68._4_4_,0xffffffff);
  local_88 = plVar2;
  plStack_60 = plVar2;
  FUN_181c9f130(&local_88,&local_68,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantWareHouse_<UpdateMeg>d__16>__
               );
  return;
}


// ==== RestaurantWareHouse$$OnDiscard @ 181dd5060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse__OnDiscard(RestaurantWareHouse_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  RestaurantWareHouse_o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826d5b4b == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f908 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f90c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b4b = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181dd511f;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181dd511f:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181c9f040(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantWareHouse_<OnDiscard>d__17>__
               );
  return;
}


// ==== RestaurantWareHouse$$UpdateNumText @ 181dd5180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse__UpdateNumText
               (RestaurantWareHouse_o *__this,int32_t newSalary,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b15 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f930 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f934 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b15 = '\x01';
  }
  pUVar1 = (__this->fields).discardTran;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pUVar1);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Transform__Find(lVar3,STR_Notice_ItemNumber_number_TextInput_2737690,0);
      if (lVar3 != 0) {
        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_Component_GetComponent<InputField>__);
        uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar4 = System_Number__FormatInt32(newSalary,0,uVar4,0);
        if (lVar3 != 0) {
          UnityEngine_UI_InputField__SetText(lVar3,uVar4,1,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantWareHouse$$OnTabBtn @ 181dd52a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse__OnTabBtn
               (RestaurantWareHouse_o *__this,UnityEngine_Transform_o *tran,MethodInfo *method)

{
  System_Collections_Generic_List_Transform__o *pSVar1;
  bool bVar2;
  char cVar3;
  longlong lVar4;
  code *pcVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 uVar8;
  int iVar9;
  longlong *plVar10;
  int *piVar11;
  undefined8 local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  longlong local_38;
  
  if (DAT_1826d5b3b == '\0') {
    local_68 = (System_Collections_Generic_List_Transform__o *)0x0;
    lStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f910 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f914 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b3b = '\x01';
  }
  pSVar1 = (__this->fields).tabBtns;
  if (pSVar1 == (System_Collections_Generic_List_Transform__o *)0x0) {
LAB_181dd5930:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_3c = (pSVar1->fields)._version;
  lStack_60 = (ulonglong)uStack_3c << 0x20;
  local_58 = 0;
  local_68._0_4_ = SUB84(pSVar1,0);
  local_68._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = 0;
  local_38 = 0;
  local_68 = pSVar1;
  while( true ) {
    cVar3 = FUN_180c27ae0(&local_48,
                          Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__);
    lVar7 = local_38;
    if (cVar3 == '\0') break;
    if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar4 = UnityEngine_Transform__Find(local_38,STR_choose_26d5db0,0);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar4 = (*DAT_1826cda70)(lVar4);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(lVar4,0);
    lVar4 = UnityEngine_Transform__Find(lVar7,STR_Text_2712788,0);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar6 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar6 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    local_68 = *(System_Collections_Generic_List_Transform__o **)
                &(__this->fields)._moveOutColor.fields;
    lStack_60._0_4_ = (__this->fields)._moveOutColor.fields.b;
    lStack_60._4_4_ = (__this->fields)._moveOutColor.fields.a;
    (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_68);
    lVar7 = UnityEngine_Component__GetComponent<Renderer>
                      (lVar7,Method_UnityEngine_Component_GetComponent<RestaurantTrigger>__);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined1 *)(lVar7 + 0x28) = 0;
  }
  if ((tran == (UnityEngine_Transform_o *)0x0) ||
     (lVar7 = UnityEngine_Transform__Find(tran,STR_choose_26d5db0,0), lVar7 == 0))
  goto LAB_181dd5930;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar5 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cda70 = pcVar5;
  }
  lVar7 = (*DAT_1826cda70)(lVar7);
  if (lVar7 == 0) goto LAB_181dd5930;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar5 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826ccce0 = pcVar5;
  }
  (*DAT_1826ccce0)(lVar7,1);
  lVar7 = UnityEngine_Transform__Find(tran,STR_Text_2712788,0);
  if ((lVar7 == 0) ||
     (plVar6 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar7,Method_UnityEngine_Component_GetComponent<Text>__),
     plVar6 == (longlong *)0x0)) goto LAB_181dd5930;
  local_68 = *(System_Collections_Generic_List_Transform__o **)&(__this->fields)._moveOnColor.fields
  ;
  lStack_60._0_4_ = (__this->fields)._moveOnColor.fields.b;
  lStack_60._4_4_ = (__this->fields)._moveOnColor.fields.a;
  (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_68,*(undefined8 *)(*plVar6 + 0x2a8));
  lVar7 = UnityEngine_Component__GetComponent<Renderer>(tran);
  if (lVar7 == 0) goto LAB_181dd5930;
  *(undefined1 *)(lVar7 + 0x28) = 1;
  (__this->fields)._type = -1;
  lVar7 = UnityEngine_Object__get_name(tran);
  if (lVar7 == STR_Button_all_26ddfc0) {
LAB_181dd564f:
    (__this->fields)._type = -1;
    goto LAB_181dd5657;
  }
  if (((lVar7 != 0) && (STR_Button_all_26ddfc0 != 0)) &&
     (iVar9 = *(int *)(lVar7 + 0x10), iVar9 == *(int *)(STR_Button_all_26ddfc0 + 0x10))) {
    plVar6 = (longlong *)(lVar7 + 0x14);
    plVar10 = (longlong *)(STR_Button_all_26ddfc0 + 0x14);
    for (; 0xb < iVar9; iVar9 = iVar9 + -0xc) {
      if (((*plVar6 != *plVar10) || (plVar6[1] != plVar10[1])) || (plVar6[2] != plVar10[2])) {
        bVar2 = false;
        goto LAB_181dd564b;
      }
      plVar6 = plVar6 + 3;
      plVar10 = plVar10 + 3;
    }
    if (0 < iVar9) {
      lVar4 = (longlong)plVar10 - (longlong)plVar6;
      do {
        if ((int)*plVar6 != *(int *)(lVar4 + (longlong)plVar6)) break;
        plVar6 = (longlong *)((longlong)plVar6 + 4);
        iVar9 = iVar9 + -2;
      } while (0 < iVar9);
    }
    bVar2 = iVar9 < 1;
LAB_181dd564b:
    if (bVar2) goto LAB_181dd564f;
  }
  piVar11 = (int *)(lVar7 + 0x10);
  if (lVar7 == STR_Button_veg_2724dd0) {
LAB_181dd5923:
    (__this->fields)._type = 200;
    goto LAB_181dd5657;
  }
  if (((lVar7 != 0) && (STR_Button_veg_2724dd0 != 0)) &&
     (iVar9 = *piVar11, iVar9 == *(int *)(STR_Button_veg_2724dd0 + 0x10))) {
    plVar6 = (longlong *)(lVar7 + 0x14);
    plVar10 = (longlong *)(STR_Button_veg_2724dd0 + 0x14);
    for (; 0xb < iVar9; iVar9 = iVar9 + -0xc) {
      if (((*plVar6 != *plVar10) || (plVar6[1] != plVar10[1])) || (plVar6[2] != plVar10[2])) {
        bVar2 = false;
        goto LAB_181dd5708;
      }
      plVar6 = plVar6 + 3;
      plVar10 = plVar10 + 3;
    }
    if (0 < iVar9) {
      lVar4 = (longlong)plVar10 - (longlong)plVar6;
      do {
        if ((int)*plVar6 != *(int *)(lVar4 + (longlong)plVar6)) break;
        plVar6 = (longlong *)((longlong)plVar6 + 4);
        iVar9 = iVar9 + -2;
      } while (0 < iVar9);
    }
    bVar2 = iVar9 < 1;
LAB_181dd5708:
    if (bVar2) goto LAB_181dd5923;
  }
  if (lVar7 == STR_Button_meat_272a020) {
LAB_181dd5916:
    (__this->fields)._type = 0xc9;
    goto LAB_181dd5657;
  }
  if (((lVar7 != 0) && (STR_Button_meat_272a020 != 0)) &&
     (iVar9 = *piVar11, iVar9 == *(int *)(STR_Button_meat_272a020 + 0x10))) {
    plVar6 = (longlong *)(lVar7 + 0x14);
    plVar10 = (longlong *)(STR_Button_meat_272a020 + 0x14);
    for (; 0xb < iVar9; iVar9 = iVar9 + -0xc) {
      if (((*plVar6 != *plVar10) || (plVar6[1] != plVar10[1])) || (plVar6[2] != plVar10[2])) {
        bVar2 = false;
        goto LAB_181dd57a8;
      }
      plVar6 = plVar6 + 3;
      plVar10 = plVar10 + 3;
    }
    if (0 < iVar9) {
      lVar4 = (longlong)plVar10 - (longlong)plVar6;
      do {
        if ((int)*plVar6 != *(int *)(lVar4 + (longlong)plVar6)) break;
        plVar6 = (longlong *)((longlong)plVar6 + 4);
        iVar9 = iVar9 + -2;
      } while (0 < iVar9);
    }
    bVar2 = iVar9 < 1;
LAB_181dd57a8:
    if (bVar2) goto LAB_181dd5916;
  }
  if (lVar7 == STR_Button_water_272dfb8) {
LAB_181dd5909:
    (__this->fields)._type = 0xcb;
    goto LAB_181dd5657;
  }
  if (((lVar7 != 0) && (STR_Button_water_272dfb8 != 0)) &&
     (iVar9 = *piVar11, iVar9 == *(int *)(STR_Button_water_272dfb8 + 0x10))) {
    plVar6 = (longlong *)(lVar7 + 0x14);
    plVar10 = (longlong *)(STR_Button_water_272dfb8 + 0x14);
    for (; 0xb < iVar9; iVar9 = iVar9 + -0xc) {
      if (((*plVar6 != *plVar10) || (plVar6[1] != plVar10[1])) || (plVar6[2] != plVar10[2])) {
        bVar2 = false;
        goto LAB_181dd5848;
      }
      plVar6 = plVar6 + 3;
      plVar10 = plVar10 + 3;
    }
    if (0 < iVar9) {
      lVar4 = (longlong)plVar10 - (longlong)plVar6;
      do {
        if ((int)*plVar6 != *(int *)(lVar4 + (longlong)plVar6)) break;
        plVar6 = (longlong *)((longlong)plVar6 + 4);
        iVar9 = iVar9 + -2;
      } while (0 < iVar9);
    }
    bVar2 = iVar9 < 1;
LAB_181dd5848:
    if (bVar2) goto LAB_181dd5909;
  }
  if (lVar7 != STR_Button_other_271dfa8) {
    if (((lVar7 == 0) || (STR_Button_other_271dfa8 == 0)) ||
       (iVar9 = *piVar11, iVar9 != *(int *)(STR_Button_other_271dfa8 + 0x10))) goto LAB_181dd5657;
    plVar6 = (longlong *)(lVar7 + 0x14);
    plVar10 = (longlong *)(STR_Button_other_271dfa8 + 0x14);
    for (; 0xb < iVar9; iVar9 = iVar9 + -0xc) {
      if (((*plVar6 != *plVar10) || (plVar6[1] != plVar10[1])) || (plVar6[2] != plVar10[2])) {
        bVar2 = false;
        goto LAB_181dd58db;
      }
      plVar6 = plVar6 + 3;
      plVar10 = plVar10 + 3;
    }
    if (0 < iVar9) {
      lVar7 = (longlong)plVar10 - (longlong)plVar6;
      do {
        if ((int)*plVar6 != *(int *)((longlong)plVar6 + lVar7)) break;
        plVar6 = (longlong *)((longlong)plVar6 + 4);
        iVar9 = iVar9 + -2;
      } while (0 < iVar9);
    }
    bVar2 = iVar9 < 1;
LAB_181dd58db:
    if (!bVar2) goto LAB_181dd5657;
  }
  (__this->fields)._type = 0xca;
LAB_181dd5657:
  RestaurantWareHouse__UpdateMeg(__this,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantWareHouse$$Hide @ 181dd59c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse__Hide(RestaurantWareHouse_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  RestaurantGameManager_o *pRVar2;
  RestaurantUIPanel_o *__this_00;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826d5af9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f900 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f904 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5af9 = '\x01';
  }
  pUVar1 = (__this->fields).discardTran;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cc9b8 = pcVar4;
      }
      cVar3 = (*DAT_1826cc9b8)(lVar5);
      if (cVar3 == '\0') {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(__this);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar5,0);
          pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
          if (pRVar2 != (RestaurantGameManager_o *)0x0) {
            RestaurantGameManager__SetCameraFollowEnable(pRVar2,true,(MethodInfo *)0x0);
            pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
            if ((pRVar2 != (RestaurantGameManager_o *)0x0) &&
               (__this_00 = (pRVar2->fields)._ui, __this_00 != (RestaurantUIPanel_o *)0x0)) {
              RestaurantUIPanel__CheckEnoughVeg(__this_00,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
      else {
        pUVar1 = (__this->fields).discardTran;
        if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          lVar5 = (*DAT_1826cda70)(pUVar1);
          if (lVar5 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826ccce0 = pcVar4;
            }
                    /* WARNING: Could not recover jumptable at 0x000181dd5bdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(lVar5,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantWareHouse$$Next @ 181dd5c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse__Next(RestaurantWareHouse_o *__this,MethodInfo *method)

{
  RestaurantWareHouse__Hide(__this,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantWareHouse$$.ctor @ 181dd5c80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse___ctor(RestaurantWareHouse_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  fVar7 = _UNK_18236755c;
  fVar6 = _UNK_182367558;
  fVar5 = _UNK_182367554;
  fVar4 = _UNK_18236746c;
  fVar3 = _UNK_182367468;
  fVar2 = _UNK_182367464;
  fVar1 = _DAT_182367460;
  (__this->fields)._moveOnColor.fields.r = _DAT_182367550;
  (__this->fields)._moveOnColor.fields.g = fVar5;
  (__this->fields)._moveOnColor.fields.b = fVar6;
  (__this->fields)._moveOnColor.fields.a = fVar7;
  (__this->fields)._moveOutColor.fields.r = fVar1;
  (__this->fields)._moveOutColor.fields.g = fVar2;
  (__this->fields)._moveOutColor.fields.b = fVar3;
  (__this->fields)._moveOutColor.fields.a = fVar4;
  if (DAT_1826ce36a == '\0') {
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12720 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12724 + DAT_1826bf490),&uStack_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ce36a = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) == 0) ||
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished != 0)) {
    return;
  }
  FUN_180125050();
  return;
}


// ==== RestaurantWareHouse.<>c__DisplayClass13_0$$<Awake>b__0 @ 181dd5ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse_<>c__DisplayClass13_0__<Awake>b__0
               (RestaurantWareHouse___c__DisplayClass13_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  RestaurantWareHouse_o *__this_01;
  
  if (DAT_1826d5b16 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b16 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (RestaurantWareHouse_o *)0x0) {
      RestaurantWareHouse__OnTabBtn(__this_01,(__this->fields).item,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantWareHouse.<>c__DisplayClass16_1$$<UpdateMeg>b__0 @ 181dd5d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse_<>c__DisplayClass16_1__<UpdateMeg>b__0
               (RestaurantWareHouse___c__DisplayClass16_1_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b2f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b2f = '\x01';
  }
  pUVar1 = (__this->fields).menuItem;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  uVar5 = STR_Image_2704190;
  if (cVar2 == '\0') {
    return;
  }
  pUVar1 = (__this->fields).menuItem;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (lVar4 != 0) {
      lVar4 = UnityEngine_Transform__Find(lVar4,uVar5,0);
      if (DAT_1826c4cb8 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cb8 = '\x01';
      }
      if ((lVar4 != 0) &&
         (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0))
      {
        UnityEngine_UI_Image__set_sprite(lVar4,o,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantWareHouse.<>c__DisplayClass16_1$$<UpdateMeg>b__1 @ 181dd5f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse_<>c__DisplayClass16_1__<UpdateMeg>b__1
               (RestaurantWareHouse___c__DisplayClass16_1_o *__this,MethodInfo *method)

{
  RestaurantWareHouse___c__DisplayClass16_0_o *pRVar1;
  RestaurantWareHouse_o *pRVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b67 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51da0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51da4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b67 = '\x01';
  }
  pRVar1 = (__this->fields).CS___8__locals1;
  if ((pRVar1 != (RestaurantWareHouse___c__DisplayClass16_0_o *)0x0) &&
     (pRVar2 = (pRVar1->fields).__4__this, pRVar2 != (RestaurantWareHouse_o *)0x0)) {
    (pRVar2->fields)._curItm = (pRVar1->fields).item;
    pRVar1 = (__this->fields).CS___8__locals1;
    if ((pRVar1 != (RestaurantWareHouse___c__DisplayClass16_0_o *)0x0) &&
       ((pRVar2 = (pRVar1->fields).__4__this, pRVar2 != (RestaurantWareHouse_o *)0x0 &&
        (pUVar3 = (pRVar2->fields).discardBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)))) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      lVar7 = (*DAT_1826cda70)(pUVar3);
      if (lVar7 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ccce0 = pcVar6;
        }
        (*DAT_1826ccce0)(lVar7,1);
        pRVar1 = (__this->fields).CS___8__locals1;
        if ((pRVar1 != (RestaurantWareHouse___c__DisplayClass16_0_o *)0x0) &&
           (pRVar2 = (pRVar1->fields).__4__this, pRVar2 != (RestaurantWareHouse_o *)0x0)) {
          pUVar4 = (pRVar2->fields).selectImg;
          pUVar5 = (__this->fields).menuItem;
          if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cbf40 = pcVar6;
            }
            uVar8 = (*DAT_1826cbf40)(pUVar5);
            if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cb658 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                              );
                if (pcVar6 == (code *)0x0) {
                  uVar8 = FUN_180116240(
                                       "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cb658 = pcVar6;
              }
              (*DAT_1826cb658)(pUVar4,uVar8,1);
              pRVar1 = (__this->fields).CS___8__locals1;
              if (((pRVar1 != (RestaurantWareHouse___c__DisplayClass16_0_o *)0x0) &&
                  (pRVar2 = (pRVar1->fields).__4__this, pRVar2 != (RestaurantWareHouse_o *)0x0)) &&
                 (pUVar4 = (pRVar2->fields).selectImg, pUVar4 != (UnityEngine_Transform_o *)0x0)) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar6 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cda70 = pcVar6;
                }
                lVar7 = (*DAT_1826cda70)(pUVar4);
                if (lVar7 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar6 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826ccce0 = pcVar6;
                  }
                  (*DAT_1826ccce0)(lVar7,1);
                  pRVar1 = (__this->fields).CS___8__locals1;
                  if ((pRVar1 != (RestaurantWareHouse___c__DisplayClass16_0_o *)0x0) &&
                     (pRVar2 = (pRVar1->fields).__4__this, pRVar2 != (RestaurantWareHouse_o *)0x0))
                  {
                    pUVar4 = (pRVar2->fields).selectImg;
                    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    puVar9 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
                    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                      local_38 = *puVar9;
                      local_30 = *(undefined4 *)(puVar9 + 1);
                      if (DAT_1826ca9c0 == (code *)0x0) {
                        pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar6 == (code *)0x0) {
                          uVar8 = FUN_180116240(
                                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar8,0);
                        }
                        DAT_1826ca9c0 = pcVar6;
                      }
                      (*DAT_1826ca9c0)(pUVar4,&local_38);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantWareHouse.<>c__DisplayClass17_0$$<OnDiscard>b__0 @ 181dd62b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse_<>c__DisplayClass17_0__<OnDiscard>b__0
               (RestaurantWareHouse___c__DisplayClass17_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  RestaurantWareHouse_o *pRVar1;
  UnityEngine_Transform_o *pUVar2;
  char cVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b4a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51de8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51dec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b4a = '\x01';
  }
  pRVar1 = (__this->fields).__4__this;
  if (pRVar1 != (RestaurantWareHouse_o *)0x0) {
    pUVar2 = (pRVar1->fields).discardTran;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(pUVar2,0,0);
    if (cVar3 == '\0') {
      return;
    }
    pRVar1 = (__this->fields).__4__this;
    if ((pRVar1 != (RestaurantWareHouse_o *)0x0) &&
       (pUVar2 = (pRVar1->fields).discardTran, pUVar2 != (UnityEngine_Transform_o *)0x0)) {
      lVar4 = UnityEngine_Transform__Find(pUVar2,STR_Notice_ItemNumber_ItemPic_Image_272b240,0);
      if (DAT_1826c4cb8 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cb8 = '\x01';
      }
      if ((lVar4 != 0) &&
         (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0))
      {
        UnityEngine_UI_Image__set_sprite(lVar4,o,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantWareHouse.<>c__DisplayClass17_0$$<OnDiscard>b__1 @ 181dd6430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse_<>c__DisplayClass17_0__<OnDiscard>b__1
               (RestaurantWareHouse___c__DisplayClass17_0_o *__this,System_String_o *s,
               MethodInfo *method)

{
  int iVar1;
  RestaurantWareHouseItem_o *pRVar2;
  RestaurantWareHouse_o *__this_00;
  int newSalary;
  
  if (DAT_1826d5b47 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51df0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51df4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b47 = '\x01';
  }
  if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  newSalary = System_Convert__ToInt32(s,0);
  pRVar2 = (__this->fields).item;
  if (pRVar2 != (RestaurantWareHouseItem_o *)0x0) {
    iVar1 = (pRVar2->fields).num;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (newSalary < 1) {
      newSalary = 1;
    }
    else if (iVar1 < newSalary) {
      newSalary = iVar1;
    }
    __this_00 = (__this->fields).__4__this;
    if (__this_00 != (RestaurantWareHouse_o *)0x0) {
      RestaurantWareHouse__UpdateNumText(__this_00,newSalary,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantWareHouse.<>c__DisplayClass17_0$$<OnDiscard>b__2 @ 181dd6530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse_<>c__DisplayClass17_0__<OnDiscard>b__2
               (RestaurantWareHouse___c__DisplayClass17_0_o *__this,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  System_String_o *pSVar2;
  RestaurantWareHouse_o *__this_00;
  int iVar3;
  int32_t newSalary;
  
  if (DAT_1826d5af0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51df8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51dfc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5af0 = '\x01';
  }
  pUVar1 = (__this->fields).numInput;
  if (pUVar1 != (UnityEngine_UI_InputField_o *)0x0) {
    pSVar2 = (pUVar1->fields).m_Text;
    if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar3 = System_Convert__ToInt32(pSVar2,0);
    newSalary = iVar3 + -1;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = (__this->fields).__4__this;
    if (__this_00 != (RestaurantWareHouse_o *)0x0) {
      if (newSalary < 2) {
        newSalary = 1;
      }
      RestaurantWareHouse__UpdateNumText(__this_00,newSalary,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantWareHouse.<>c__DisplayClass17_0$$<OnDiscard>b__3 @ 181dd6620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse_<>c__DisplayClass17_0__<OnDiscard>b__3
               (RestaurantWareHouse___c__DisplayClass17_0_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_InputField_o *pUVar2;
  System_String_o *pSVar3;
  RestaurantWareHouseItem_o *pRVar4;
  RestaurantWareHouse_o *__this_00;
  int iVar5;
  int newSalary;
  
  if (DAT_1826d5aff == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e04 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aff = '\x01';
  }
  pUVar2 = (__this->fields).numInput;
  if (pUVar2 != (UnityEngine_UI_InputField_o *)0x0) {
    pSVar3 = (pUVar2->fields).m_Text;
    if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar5 = System_Convert__ToInt32(pSVar3,0);
    pRVar4 = (__this->fields).item;
    if (pRVar4 != (RestaurantWareHouseItem_o *)0x0) {
      iVar1 = (pRVar4->fields).num;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = (__this->fields).__4__this;
      if (__this_00 != (RestaurantWareHouse_o *)0x0) {
        newSalary = iVar5 + 1;
        if (iVar1 <= iVar5 + 1) {
          newSalary = iVar1;
        }
        RestaurantWareHouse__UpdateNumText(__this_00,newSalary,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantWareHouse.<>c__DisplayClass17_0$$<OnDiscard>b__4 @ 181dd6730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse_<>c__DisplayClass17_0__<OnDiscard>b__4
               (RestaurantWareHouse___c__DisplayClass17_0_o *__this,MethodInfo *method)

{
  RestaurantWareHouseItem_o *pRVar1;
  RestaurantWareHouse_o *__this_00;
  
  pRVar1 = (__this->fields).item;
  if ((pRVar1 == (RestaurantWareHouseItem_o *)0x0) ||
     (__this_00 = (__this->fields).__4__this, __this_00 == (RestaurantWareHouse_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RestaurantWareHouse__UpdateNumText(__this_00,(pRVar1->fields).num,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantWareHouse.<>c__DisplayClass17_0$$<OnDiscard>b__5 @ 181dd6760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse_<>c__DisplayClass17_0__<OnDiscard>b__5
               (RestaurantWareHouse___c__DisplayClass17_0_o *__this,MethodInfo *method)

{
  int32_t id;
  int iVar1;
  RestaurantWareHouse_o *pRVar2;
  RestaurantSystem_o *__this_00;
  UnityEngine_UI_InputField_o *pUVar3;
  System_String_o *pSVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_UI_Button_o *pUVar6;
  int iVar7;
  RestaurantWareHouseItem_o *pRVar8;
  code *pcVar9;
  longlong lVar10;
  undefined8 uVar11;
  
  pRVar2 = (__this->fields).__4__this;
  if (pRVar2 != (RestaurantWareHouse_o *)0x0) {
    __this_00 = (pRVar2->fields)._sys;
    pRVar8 = (__this->fields).item;
    if (pRVar8 != (RestaurantWareHouseItem_o *)0x0) {
      pUVar3 = (__this->fields).numInput;
      id = (pRVar8->fields).id;
      if (pUVar3 != (UnityEngine_UI_InputField_o *)0x0) {
        pSVar4 = (pUVar3->fields).m_Text;
        System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        iVar7 = System_Number__ParseInt32(pSVar4,7);
        if (__this_00 != (RestaurantSystem_o *)0x0) {
          pRVar8 = RestaurantSystem__GetVegtabItem(__this_00,id,(MethodInfo *)0x0);
          if ((pRVar8 != (RestaurantWareHouseItem_o *)0x0) &&
             (iVar1 = (pRVar8->fields).num, iVar7 <= iVar1)) {
            (pRVar8->fields).num = iVar1 - iVar7;
          }
          pRVar2 = (__this->fields).__4__this;
          if (pRVar2 != (RestaurantWareHouse_o *)0x0) {
            RestaurantWareHouse__UpdateMeg(pRVar2,(MethodInfo *)0x0);
            pRVar2 = (__this->fields).__4__this;
            if ((pRVar2 != (RestaurantWareHouse_o *)0x0) &&
               (pUVar5 = (pRVar2->fields).discardTran, pUVar5 != (UnityEngine_Transform_o *)0x0)) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar9 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cda70 = pcVar9;
              }
              lVar10 = (*DAT_1826cda70)(pUVar5);
              if (lVar10 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar9 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826ccce0 = pcVar9;
                }
                (*DAT_1826ccce0)(lVar10,0);
                pRVar2 = (__this->fields).__4__this;
                if ((pRVar2 != (RestaurantWareHouse_o *)0x0) &&
                   (pUVar6 = (pRVar2->fields).discardBtn, pUVar6 != (UnityEngine_UI_Button_o *)0x0))
                {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar9 == (code *)0x0) {
                      uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826cda70 = pcVar9;
                  }
                  lVar10 = (*DAT_1826cda70)(pUVar6);
                  if (lVar10 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar9 == (code *)0x0) {
                        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826ccce0 = pcVar9;
                    }
                    /* WARNING: Could not recover jumptable at 0x000181dd6908. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*DAT_1826ccce0)(lVar10,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantWareHouse.<>c__DisplayClass17_0$$<OnDiscard>b__6 @ 181dd6970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWareHouse_<>c__DisplayClass17_0__<OnDiscard>b__6
               (RestaurantWareHouse___c__DisplayClass17_0_o *__this,MethodInfo *method)

{
  RestaurantWareHouse_o *pRVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pRVar1 = (__this->fields).__4__this;
  if ((pRVar1 != (RestaurantWareHouse_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).discardTran, pUVar2 != (UnityEngine_Transform_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar2);
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x000181dd69e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar4,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



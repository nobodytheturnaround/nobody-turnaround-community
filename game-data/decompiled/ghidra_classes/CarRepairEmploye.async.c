// ==== CarRepairEmploye.<EmployeItemUpdate>d__24$$MoveNext -> FUN_180537160 @ 180537160

void FUN_180537160(int *param_1,ET_ETTask_AsyncOperationHandle_Sprite___o *param_2)

{
  byte bVar1;
  int32_t mood;
  CarRepairEmploye_o *__this;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar2;
  Il2CppObject *pIVar3;
  void *pvVar4;
  System_String_o *name;
  FrameWork_GameManager_o *pFVar5;
  ResTools_o *__this_00;
  undefined8 uVar6;
  undefined8 *puVar7;
  intptr_t *piVar8;
  int iVar9;
  System_Action_Sprite__o *action;
  code *pcVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  System_ValueTuple_Color__Sprite__o *pSVar14;
  undefined8 uVar15;
  int iVar16;
  ET_ETTask_AsyncOperationHandle_Sprite___o *pEVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  ET_ETTask_AsyncOperationHandle_Sprite___o *local_res10;
  System_ValueTuple_Color__Sprite__o local_78 [2];
  UnityEngine_Sprite_o *local_48;
  
  iVar16 = 0;
  local_res10 = param_2;
  if (DAT_1826c3789 == '\0') {
    local_78[0].fields.Item1.fields.r = 0.0;
    local_78[0].fields.Item1.fields.g = 0.0;
    local_78[0].fields.Item1.fields.b = 0.0;
    local_78[0].fields.Item1.fields.a = 0.0;
    local_78[0].fields.Item2 = (UnityEngine_Sprite_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f768 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f76c + DAT_1826bf490),local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3789 = '\x01';
  }
  __this = *(CarRepairEmploye_o **)(param_1 + 0xc);
  if (*param_1 == 0) {
    pEVar17 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12);
    if (pEVar17 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
      pEVar17 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar17->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar17->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar17);
      }
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
  }
  else {
    lVar11 = FUN_18011e230(CarRepairEmploye_<>c__DisplayClass24_0_TypeInfo);
    *(longlong *)(param_1 + 0x10) = lVar11;
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar11 + 0x10) = *(undefined8 *)(param_1 + 10);
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x18) = *(undefined8 *)(param_1 + 0xc);
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(int *)(*(longlong *)(param_1 + 0x10) + 0x28) = param_1[0xe];
    lVar11 = *(longlong *)(param_1 + 0x10);
    if (__this == (CarRepairEmploye_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar2 = (__this->fields)._employeList;
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pSVar2 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)(pSVar2->fields)._size <= *(uint *)(lVar11 + 0x28)) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    *(RecruitEmployeInfo_o **)(lVar11 + 0x20) =
         ((pSVar2->fields)._items)->m_Items[(int)*(uint *)(lVar11 + 0x28)];
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    lVar11 = (*DAT_1826cbf40)(lVar11);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = UnityEngine_Transform__Find(lVar11,STR_Name_26d64b8,0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar13 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar13 + 0x5e0))
              (plVar13,*(undefined8 *)(lVar11 + 0x18),*(undefined8 *)(*plVar13 + 0x5e8));
    pIVar3 = *(Il2CppObject **)(param_1 + 0x10);
    if (pIVar3 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pIVar3[2].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pvVar4 = ((pIVar3[2].klass)->_1).generic_class;
    if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    name = *(System_String_o **)((longlong)pvVar4 + 0x28);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar5->fields).m_ResTools;
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar8 = Method_CarRepairEmploye_<>c__DisplayClass24_0_<EmployeItemUpdate>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_CarRepairEmploye_<>c__DisplayClass24_0_<EmployeItemUpdate>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar8;
    (action->fields).super.super.m_target = pIVar3;
    if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar17 = ResTools__LoadSprite(__this_00,name,action,(MethodInfo *)0x0);
    if (pEVar17 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar17;
    if ((pEVar17->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12) = pEVar17;
      FUN_18123d4a0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_CarRepairEmploye_<EmployeItemUpdate>d__24>__
                   );
      return;
    }
  }
  if (pEVar17 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (local_78,pEVar17,Method_ET_ETTask<AsyncOperationHandle<Sprite>>_GetResult__);
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cbf40 = pcVar10;
  }
  lVar11 = (*DAT_1826cbf40)(lVar11);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = UnityEngine_Transform__Find(lVar11,STR_Stars_270c048,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  while( true ) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar10 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826ca918 = pcVar10;
    }
    iVar9 = (*DAT_1826ca918)(lVar11);
    if (iVar9 <= iVar16) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar10 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cac48 = pcVar10;
    }
    lVar12 = (*DAT_1826cac48)(lVar11,iVar16);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar13 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar12,Method_UnityEngine_Component_GetComponent<Image>__);
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (iVar16 < *(int *)(lVar12 + 0x24)) {
      if (__this == (CarRepairEmploye_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar18 = (__this->fields)._starColorYes.fields.r;
      fVar19 = (__this->fields)._starColorYes.fields.g;
      fVar20 = (__this->fields)._starColorYes.fields.b;
      fVar21 = (__this->fields)._starColorYes.fields.a;
    }
    else {
      if (__this == (CarRepairEmploye_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar18 = (__this->fields)._starColorNo.fields.r;
      fVar19 = (__this->fields)._starColorNo.fields.g;
      fVar20 = (__this->fields)._starColorNo.fields.b;
      fVar21 = (__this->fields)._starColorNo.fields.a;
    }
    if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_78[0].fields.Item1.fields.g = fVar19;
    local_78[0].fields.Item1.fields.r = fVar18;
    local_78[0].fields.Item1.fields.a = fVar21;
    local_78[0].fields.Item1.fields.b = fVar20;
    (**(code **)(*plVar13 + 0x2a0))(plVar13,local_78,*(undefined8 *)(*plVar13 + 0x2a8));
    iVar16 = iVar16 + 1;
  }
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  mood = *(int32_t *)(lVar11 + 0x3c);
  if (__this == (CarRepairEmploye_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar14 = CarRepairEmploye__GetMoodColor(local_78,__this,mood,(MethodInfo *)0x0);
  uVar15._0_4_ = (pSVar14->fields).Item1.fields.r;
  uVar15._4_4_ = (pSVar14->fields).Item1.fields.g;
  uVar6._0_4_ = (pSVar14->fields).Item1.fields.b;
  uVar6._4_4_ = (pSVar14->fields).Item1.fields.a;
  local_48 = (pSVar14->fields).Item2;
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cbf40 = pcVar10;
  }
  lVar11 = (*DAT_1826cbf40)(lVar11);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = UnityEngine_Transform__Find(lVar11,STR_Mood_Bar_Image_270c810,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar11,Method_UnityEngine_Component_GetComponent<Image>__);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Image__set_fillAmount(lVar11,(float)mood / DAT_1823666f8,0);
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cbf40 = pcVar10;
  }
  lVar11 = (*DAT_1826cbf40)(lVar11);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = UnityEngine_Transform__Find(lVar11,STR_Mood_Bar_Image_270c810,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar13 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar11,Method_UnityEngine_Component_GetComponent<Image>__);
  if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(0);
  }
  local_78[0].fields.Item1.fields._0_8_ = uVar15;
  local_78[0].fields.Item1.fields._8_8_ = uVar6;
  (**(code **)(*plVar13 + 0x2a0))(plVar13,local_78,*(undefined8 *)(*plVar13 + 0x2a8));
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cbf40 = pcVar10;
  }
  lVar11 = (*DAT_1826cbf40)(lVar11);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = UnityEngine_Transform__Find(lVar11,STR_Mood_270c610,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar11,Method_UnityEngine_Component_GetComponent<Image>__);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Image__set_sprite(lVar11,local_48,0);
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                     (lVar11,Method_UnityEngine_GameObject_GetComponent<Button>__);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar11 + 0xf8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar11 + 0xf8),0);
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                     (lVar11,Method_UnityEngine_GameObject_GetComponent<Button>__);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = *(longlong *)(lVar11 + 0xf8);
  uVar15 = *(undefined8 *)(param_1 + 0x10);
  lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar7 = Method_CarRepairEmploye_<>c__DisplayClass24_0_<EmployeItemUpdate>b__1__;
  *(undefined8 *)(lVar12 + 0x10) =
       *Method_CarRepairEmploye_<>c__DisplayClass24_0_<EmployeItemUpdate>b__1__;
  *(undefined8 **)(lVar12 + 0x28) = puVar7;
  *(undefined8 *)(lVar12 + 0x20) = uVar15;
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEvent__AddListener(lVar11,lVar12,0);
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cbf40 = pcVar10;
  }
  lVar11 = (*DAT_1826cbf40)(lVar11);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = UnityEngine_Transform__Find(lVar11,STR_Bg1_270c3b8,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar10 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cda70 = pcVar10;
  }
  lVar11 = (*DAT_1826cda70)(lVar11);
  iVar16 = (__this->fields)._curSelectIndex;
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar9 = *(int *)(*(longlong *)(param_1 + 0x10) + 0x28);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar10 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826ccce0 = pcVar10;
  }
  (*DAT_1826ccce0)(lVar11,iVar16 != iVar9);
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cbf40 = pcVar10;
  }
  lVar11 = (*DAT_1826cbf40)(lVar11);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = UnityEngine_Transform__Find(lVar11,STR_Bg2_270caf0,0);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar10 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cda70 = pcVar10;
  }
  lVar11 = (*DAT_1826cda70)(lVar11);
  iVar16 = (__this->fields)._curSelectIndex;
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar9 = *(int *)(*(longlong *)(param_1 + 0x10) + 0x28);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar10 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826ccce0 = pcVar10;
  }
  (*DAT_1826ccce0)(lVar11,iVar16 == iVar9);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}



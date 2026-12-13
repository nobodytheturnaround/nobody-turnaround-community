// ==== AbilityRankLabelShow.<DelayAnim>d__7$$MoveNext @ 180014900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityRankLabelShow_<DelayAnim>d__7__MoveNext
               (AbilityRankLabelShow__DelayAnim_d__7_o *__this,MethodInfo *method)

{
  FUN_180546000(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== AbilityRankLabelShow$$Awake @ 1805456c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityRankLabelShow__Awake(AbilityRankLabelShow_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37d3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x370 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x374 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37d3 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    lVar2 = UnityEngine_Transform__Find(lVar2,STR_GetNameBg_2708a70,0);
    if (lVar2 != 0) {
      pUVar3 = (UnityEngine_UI_Image_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar2,Method_UnityEngine_Component_GetComponent<Image>__);
      (__this->fields).im = pUVar3;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar1 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar1;
      }
      lVar2 = (*DAT_1826cdc30)(__this);
      if (lVar2 != 0) {
        lVar2 = UnityEngine_Transform__Find(lVar2,STR_GetNameBg_GetName_2708c98,0);
        if (lVar2 != 0) {
          pUVar4 = (UnityEngine_UI_Text_o *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar2,Method_UnityEngine_Component_GetComponent<Text>__);
          (__this->fields).getname = pUVar4;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AbilityRankLabelShow$$Start @ 180545820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityRankLabelShow__Start(AbilityRankLabelShow_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  Il2CppObject *pIVar2;
  undefined8 *puVar3;
  intptr_t *piVar4;
  longlong lVar5;
  longlong lVar6;
  UnityEngine_Events_UnityAction_o *pUVar7;
  longlong *plVar8;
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
  AbilityRankLabelShow_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c3823 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x388 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38c + DAT_1826bf490),
                  &local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3823 = '\x01';
  }
  pUVar1 = (__this->fields).im;
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
LAB_180545aa6:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar5 = UnityEngine_Component__GetComponent<Renderer>
                    (pUVar1,Method_UnityEngine_Component_GetComponent<CustomEventTrigger>__);
  if (lVar5 == 0) goto LAB_180545aa6;
  *(undefined8 *)(lVar5 + 0x18) = 0;
  lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar3 = Method_AbilityRankLabelShow_<Start>b__6_0__;
  *(undefined8 *)(lVar6 + 0x10) = *Method_AbilityRankLabelShow_<Start>b__6_0__;
  *(undefined8 **)(lVar6 + 0x28) = puVar3;
  *(AbilityRankLabelShow_o **)(lVar6 + 0x20) = __this;
  *(longlong *)(lVar5 + 0x18) = lVar6;
  *(undefined8 *)(lVar5 + 0x20) = 0;
  lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar3 = Method_AbilityRankLabelShow_<Start>b__6_1__;
  *(undefined8 *)(lVar6 + 0x10) = *Method_AbilityRankLabelShow_<Start>b__6_1__;
  *(undefined8 **)(lVar6 + 0x28) = puVar3;
  *(AbilityRankLabelShow_o **)(lVar6 + 0x20) = __this;
  *(longlong *)(lVar5 + 0x20) = lVar6;
  *(undefined8 *)(lVar5 + 0x28) = 0;
  if ((((AbilityRankLabelShow_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((AbilityRankLabelShow_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar7 = AbilityRankLabelShow_<>c_TypeInfo->static_fields->__9__6_2;
  if (pUVar7 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((AbilityRankLabelShow_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((AbilityRankLabelShow_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar2 = (Il2CppObject *)AbilityRankLabelShow_<>c_TypeInfo->static_fields->__9;
    pUVar7 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar4 = Method_AbilityRankLabelShow_<>c_<Start>b__6_2__;
    (pUVar7->fields).super.super.method_ptr = *Method_AbilityRankLabelShow_<>c_<Start>b__6_2__;
    (pUVar7->fields).super.super.method = (intptr_t)piVar4;
    (pUVar7->fields).super.super.m_target = pIVar2;
    AbilityRankLabelShow_<>c_TypeInfo->static_fields->__9__6_2 = pUVar7;
  }
  *(UnityEngine_Events_UnityAction_o **)(lVar5 + 0x28) = pUVar7;
  if (DAT_1826c3830 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c + DAT_1826bf490),
                  &local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3830 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar5 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar5 == 0) goto LAB_180545aa6;
  if ((*(longlong *)(lVar5 + 0x40) == 0) ||
     (plVar8 = *(longlong **)(*(longlong *)(lVar5 + 0x40) + 0x18), plVar8 == (longlong *)0x0)) {
    plVar8 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar8 == (longlong *)0x0) goto LAB_180545a48;
  }
  (**(code **)(*plVar8 + 400))(plVar8,*(undefined8 *)(*plVar8 + 0x198));
LAB_180545a48:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar8,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar8 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar8;
  FUN_180c1abc0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<AbilityRankLabelShow_<DelayAnim>d__7>__
               );
  return;
}


// ==== AbilityRankLabelShow$$DelayAnim @ 180545ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityRankLabelShow__DelayAnim(AbilityRankLabelShow_o *__this,MethodInfo *method)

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
  AbilityRankLabelShow_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c3830 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c + DAT_1826bf490),
                  &local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3830 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180545b6b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180545b6b:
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
  FUN_180c1abc0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<AbilityRankLabelShow_<DelayAnim>d__7>__
               );
  return;
}


// ==== AbilityRankLabelShow$$OnEnable @ 180545bd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityRankLabelShow__OnEnable(AbilityRankLabelShow_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_RankLabelManager_o *pFVar3;
  FrameWork_EvaluationNode_o *pFVar4;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_UI_Image_o *pUVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3864 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x380 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 900 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3864 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pFVar3 = (pFVar2->fields).GetRankLabelSystem, pFVar3 != (FrameWork_RankLabelManager_o *)0x0))
     && (pFVar4 = (pFVar3->fields)._CurEvaluationNode, pFVar4 != (FrameWork_EvaluationNode_o *)0x0))
  {
    if ((pFVar4->fields)._Rid < (__this->fields).rid) {
      pUVar5 = (__this->fields).getname;
      if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
        local_28 = CONCAT44(_UNK_182367384,_DAT_182367380);
        uStack_20 = CONCAT44(_UNK_18236738c,_UNK_182367388);
        (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                  (pUVar5,&local_28,(pUVar5->klass->vtable)._23_set_color.method);
        pUVar6 = (__this->fields).im;
        if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite(pUVar6,(__this->fields).graySprite,0);
          return;
        }
      }
    }
    else {
      pUVar6 = (__this->fields).im;
      if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite(pUVar6,(__this->fields).hightSprite,0);
        pUVar5 = (__this->fields).getname;
        if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
          local_28 = CONCAT44(_UNK_1823671b4,_DAT_1823671b0);
          uStack_20 = CONCAT44(_UNK_1823671bc,_UNK_1823671b8);
          (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                    (pUVar5,&local_28,(pUVar5->klass->vtable)._23_set_color.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AbilityRankLabelShow$$<Start>b__6_0 @ 180545d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityRankLabelShow__<Start>b__6_0(AbilityRankLabelShow_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  pUVar1 = (__this->fields).im;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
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
      local_10 = DAT_182365f50;
      local_18 = 0x3fcccccd;
      local_14 = 0x3fcccccd;
      if (DAT_1826cae70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cae70 = pcVar2;
      }
      (*DAT_1826cae70)(lVar3,&local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AbilityRankLabelShow$$<Start>b__6_1 @ 180545df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityRankLabelShow__<Start>b__6_1(AbilityRankLabelShow_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  pUVar1 = (__this->fields).im;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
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
      local_10 = DAT_182365f50;
      local_18 = 0x3fa66666;
      local_14 = 0x3fa66666;
      if (DAT_1826cae70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cae70 = pcVar2;
      }
      (*DAT_1826cae70)(lVar3,&local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AbilityRankLabelShow.<>c$$.cctor @ 180545ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityRankLabelShow_<>c___cctor(MethodInfo *method)

{
  AbilityRankLabelShow___c_o *pAVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37f5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x533e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x533ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37f5 = '\x01';
  }
  pAVar1 = (AbilityRankLabelShow___c_o *)FUN_18011e230(AbilityRankLabelShow_<>c_TypeInfo);
  AbilityRankLabelShow_<>c_TypeInfo->static_fields->__9 = pAVar1;
  return;
}


// ==== AbilityRankLabelShow.<>c$$<Start>b__6_2 @ 180545f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityRankLabelShow_<>c__<Start>b__6_2(AbilityRankLabelShow___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c3855 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x513d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x513dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3855 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x7b,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



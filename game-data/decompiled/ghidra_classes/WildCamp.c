// ==== LOLMini.WildCamp$$<.ctor>b__6_0 @ 18052b940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_WildCamp__<_ctor>b__6_0
               (LOLMini_WildCamp_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  (__this->fields).sprite = s;
  return;
}


// ==== LOLMini.WildCamp$$.ctor @ 180ed1af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_WildCamp___ctor
               (LOLMini_WildCamp_o *__this,LOLMini_Attr_o *at,UnityEngine_RectTransform_o *t,
               System_String_o *spriteName,MethodInfo *method)

{
  LOLMini_SmallDota2DGamePanel_o *__this_00;
  LOLMini_Attr_o *pLVar1;
  intptr_t *piVar2;
  UnityEngine_Events_UnityAction_Sprite__o *action;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78cb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57e10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57e14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78cb = '\x01';
  }
  (__this->fields).attr = at;
  (__this->fields).transform = t;
  (__this->fields).sprite = (UnityEngine_Sprite_o *)0x0;
  __this_00 = LOLMini_SmallDota2DGamePanel_TypeInfo->static_fields->Instance;
  action = (UnityEngine_Events_UnityAction_Sprite__o *)
           FUN_18011e230(UnityEngine_Events_UnityAction<Sprite>_TypeInfo);
  piVar2 = Method_LOLMini_WildCamp_<_ctor>b__6_0__;
  (action->fields).super.super.method_ptr = *Method_LOLMini_WildCamp_<_ctor>b__6_0__;
  (action->fields).super.super.method = (intptr_t)piVar2;
  (action->fields).super.super.m_target = (Il2CppObject *)__this;
  if (__this_00 != (LOLMini_SmallDota2DGamePanel_o *)0x0) {
    LOLMini_SmallDota2DGamePanel__LoadSprite(__this_00,spriteName,action,(MethodInfo *)0x0);
    pLVar1 = (__this->fields).attr;
    if (pLVar1 != (LOLMini_Attr_o *)0x0) {
      (__this->fields).cd = (float)(pLVar1->fields).Refresh;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.WildCamp$$Spawn @ 180ed1c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_WildCamp__Spawn(LOLMini_WildCamp_o *__this,MethodInfo *method)

{
  UnityEngine_Sprite_o *pUVar1;
  LOLMini_BattleMap_o *pLVar2;
  UnityEngine_RectTransform_o *pUVar3;
  LOLMini_Attr_o *attr;
  System_String_o *name;
  char cVar4;
  code *pcVar5;
  UnityEngine_Transform_o *parent;
  UnityEngine_Vector2_o pos;
  undefined8 *puVar6;
  UnityEngine_GameObject_o *pUVar7;
  longlong *plVar8;
  LOLMini_Actor_o *__this_00;
  LOLMini_FSMSystem_o *pLVar9;
  LOLMini_FSMState_o *__this_01;
  LOLMini_FSMState_o *__this_02;
  undefined8 uVar10;
  UnityEngine_Vector3_Fields local_48;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c78ce == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57e00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57e04 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78ce = '\x01';
  }
  pUVar1 = (__this->fields).sprite;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar4 != '\0') {
    return;
  }
  if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_BattleMap_TypeInfo);
  }
  pLVar2 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
  if (pLVar2 != (LOLMini_BattleMap_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    parent = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pLVar2);
    pUVar3 = (__this->fields).transform;
    if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      pos.fields = (UnityEngine_Vector2_Fields)
                   UnityEngine_RectTransform__get_anchoredPosition(pUVar3,0);
      name = STR_wild_26e0b18;
      pUVar1 = (__this->fields).sprite;
      if (DAT_1826c7862 == '\0') {
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a28 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55a2c + DAT_1826bf490),
                      &local_38);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7862 = '\x01';
      }
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar6 = (undefined8 *)UnityEngine_Vector3__get_one(&local_38,0);
      local_48._0_8_ = *puVar6;
      local_48.z = *(float *)(puVar6 + 1);
      pUVar7 = LOLMini_Utils__CreateGameObjec
                         (name,parent,(UnityEngine_Vector3_o *)&local_48,pos,(MethodInfo *)0x0);
      if ((pUVar7 != (UnityEngine_GameObject_o *)0x0) &&
         (plVar8 = (longlong *)
                   UnityEngine_GameObject__AddComponent<object>
                             (pUVar7,Method_UnityEngine_GameObject_AddComponent<Image>__),
         plVar8 != (longlong *)0x0)) {
        UnityEngine_UI_Image__set_sprite(plVar8,pUVar1,0);
        (**(code **)(*plVar8 + 0x400))(plVar8,*(undefined8 *)(*plVar8 + 0x408));
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        pUVar7 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(plVar8);
        attr = (__this->fields).attr;
        __this_00 = (LOLMini_Actor_o *)FUN_18011e230(LOLMini_ActWild_TypeInfo);
        if (DAT_1826c7870 == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d0 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4 + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7870 = '\x01';
        }
        if ((((LOLMini_Actor_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LOLMini_Actor_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        LOLMini_Actor___ctor(__this_00,pUVar7,attr,(MethodInfo *)0x0);
        pLVar9 = (LOLMini_FSMSystem_o *)FUN_18011e230(LOLMini_FSMSystem_TypeInfo);
        LOLMini_FSMSystem___ctor(pLVar9,__this_00,(MethodInfo *)0x0);
        (__this_00->fields).fsmSystem = pLVar9;
        __this_01 = (LOLMini_FSMState_o *)FUN_18011e230(LOLMini_StateTowerAttack_TypeInfo);
        LOLMini_FSMState___ctor(__this_01,pLVar9,(MethodInfo *)0x0);
        (__this_01->fields).stateID = 3;
        pLVar9 = (__this_00->fields).fsmSystem;
        __this_02 = (LOLMini_FSMState_o *)FUN_18011e230(LOLMini_StateStandBy_TypeInfo);
        LOLMini_FSMState___ctor(__this_02,pLVar9,(MethodInfo *)0x0);
        (__this_02->fields).stateID = 4;
        pLVar9 = (__this_00->fields).fsmSystem;
        if (pLVar9 != (LOLMini_FSMSystem_o *)0x0) {
          LOLMini_FSMSystem__AddState(pLVar9,__this_01,(MethodInfo *)0x0);
          pLVar9 = (__this_00->fields).fsmSystem;
          if (pLVar9 != (LOLMini_FSMSystem_o *)0x0) {
            LOLMini_FSMSystem__AddState(pLVar9,__this_02,(MethodInfo *)0x0);
            LOLMini_FSMState__AddTransition(__this_02,2,3,(MethodInfo *)0x0);
            LOLMini_FSMState__AddTransition(__this_01,3,4,(MethodInfo *)0x0);
            (__this_00->fields).wildCamp = __this;
            (__this->fields).wild = __this_00;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.WildCamp$$Clear @ 180ed2030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_WildCamp__Clear(LOLMini_WildCamp_o *__this,MethodInfo *method)

{
  LOLMini_Attr_o *pLVar1;
  float fVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7909 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57df8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57dfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7909 = '\x01';
  }
  if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar2 = LOLMini_GamePlay__get_GameTime((MethodInfo *)0x0);
  (__this->fields).lastClear = fVar2;
  pLVar1 = (__this->fields).attr;
  if (pLVar1 == (LOLMini_Attr_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).cd = (float)(pLVar1->fields).Refresh;
  (__this->fields).wild = (LOLMini_Actor_o *)0x0;
  return;
}


// ==== LOLMini.WildCamp$$Update @ 180ed20f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_WildCamp__Update(LOLMini_WildCamp_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c784d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57e08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57e0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c784d = '\x01';
  }
  if ((__this->fields).wild == (LOLMini_Actor_o *)0x0) {
    if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar1 = LOLMini_GamePlay__get_GameTime((MethodInfo *)0x0);
    if ((__this->fields).cd + (__this->fields).lastClear <= fVar1) {
      LOLMini_WildCamp__Spawn(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}



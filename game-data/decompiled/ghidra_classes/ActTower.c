// ==== LOLMini.ActTower$$add_onUnderAttack @ 180eb60a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_ActTower__add_onUnderAttack
               (LOLMini_ActTower_o *__this,System_Action_Actor__o *value,MethodInfo *method)

{
  System_Action_Actor__o **ppSVar1;
  System_Action_Actor__o *pSVar2;
  System_Action_Actor__o *pSVar3;
  System_Action_Actor__o *pSVar4;
  bool bVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7892 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c0 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c4 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7892 = '\x01';
  }
  pSVar4 = (__this->fields).onUnderAttack;
  do {
    pSVar2 = (System_Action_Actor__o *)System_Delegate__Combine(pSVar4,value,0);
    pSVar3 = (System_Action_Actor__o *)0x0;
    if (pSVar2 != (System_Action_Actor__o *)0x0) {
      if (pSVar2->klass == System_Action<Actor>_TypeInfo) {
        pSVar3 = pSVar2;
      }
      if (pSVar3 == (System_Action_Actor__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar2);
      }
    }
    ppSVar1 = &(__this->fields).onUnderAttack;
    LOCK();
    pSVar2 = *ppSVar1;
    if (pSVar4 == pSVar2) {
      *ppSVar1 = pSVar3;
      pSVar2 = pSVar4;
    }
    else {
    }
    UNLOCK();
    bVar5 = pSVar2 != pSVar4;
    pSVar4 = pSVar2;
  } while (bVar5);
  return;
}


// ==== LOLMini.ActTower$$remove_onUnderAttack @ 180eb6180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_ActTower__remove_onUnderAttack
               (LOLMini_ActTower_o *__this,System_Action_Actor__o *value,MethodInfo *method)

{
  System_Action_Actor__o **ppSVar1;
  System_Action_Actor__o *pSVar2;
  System_Action_Actor__o *pSVar3;
  System_Action_Actor__o *pSVar4;
  bool bVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c789f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c8 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c789f = '\x01';
  }
  pSVar4 = (__this->fields).onUnderAttack;
  do {
    pSVar2 = (System_Action_Actor__o *)System_Delegate__Remove(pSVar4,value,0);
    pSVar3 = (System_Action_Actor__o *)0x0;
    if (pSVar2 != (System_Action_Actor__o *)0x0) {
      if (pSVar2->klass == System_Action<Actor>_TypeInfo) {
        pSVar3 = pSVar2;
      }
      if (pSVar3 == (System_Action_Actor__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar2);
      }
    }
    ppSVar1 = &(__this->fields).onUnderAttack;
    LOCK();
    pSVar2 = *ppSVar1;
    if (pSVar4 == pSVar2) {
      *ppSVar1 = pSVar3;
      pSVar2 = pSVar4;
    }
    else {
    }
    UNLOCK();
    bVar5 = pSVar2 != pSVar4;
    pSVar4 = pSVar2;
  } while (bVar5);
  return;
}


// ==== LOLMini.ActTower$$.ctor @ 180eb6260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_ActTower___ctor
               (LOLMini_ActTower_o *__this,UnityEngine_GameObject_o *go,LOLMini_Attr_o *attr,
               System_Action_Actor__o *attacked,MethodInfo *method)

{
  System_Action_Actor__o **ppSVar1;
  LOLMini_FSMSystem_o *pLVar2;
  LOLMini_FSMState_o *__this_00;
  LOLMini_FSMState_o *__this_01;
  System_Action_Actor__o *pSVar3;
  System_Action_Actor__o *pSVar4;
  System_Action_Actor__o *pSVar5;
  bool bVar6;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (DAT_1826c7927 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b8 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bc + DAT_1826bf490),
                  &local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7927 = '\x01';
  }
  if ((((LOLMini_Actor_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_Actor_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  LOLMini_Actor___ctor((LOLMini_Actor_o *)__this,go,attr,(MethodInfo *)0x0);
  pLVar2 = (LOLMini_FSMSystem_o *)FUN_18011e230(LOLMini_FSMSystem_TypeInfo);
  LOLMini_FSMSystem___ctor(pLVar2,(LOLMini_Actor_o *)__this,(MethodInfo *)0x0);
  (__this->fields).super.fsmSystem = pLVar2;
  __this_00 = (LOLMini_FSMState_o *)FUN_18011e230(LOLMini_StateTowerAttack_TypeInfo);
  LOLMini_FSMState___ctor(__this_00,pLVar2,(MethodInfo *)0x0);
  (__this_00->fields).stateID = 3;
  pLVar2 = (__this->fields).super.fsmSystem;
  __this_01 = (LOLMini_FSMState_o *)FUN_18011e230(LOLMini_StateTowerStandBy_TypeInfo);
  LOLMini_FSMState___ctor(__this_01,pLVar2,(MethodInfo *)0x0);
  (__this_01->fields).stateID = 0xc;
  pLVar2 = (__this->fields).super.fsmSystem;
  if (pLVar2 != (LOLMini_FSMSystem_o *)0x0) {
    LOLMini_FSMSystem__AddState(pLVar2,__this_01,(MethodInfo *)0x0);
    pLVar2 = (__this->fields).super.fsmSystem;
    if (pLVar2 != (LOLMini_FSMSystem_o *)0x0) {
      LOLMini_FSMSystem__AddState(pLVar2,__this_00,(MethodInfo *)0x0);
      LOLMini_FSMState__AddTransition(__this_01,1,3,(MethodInfo *)0x0);
      LOLMini_FSMState__AddTransition(__this_00,3,0xc,(MethodInfo *)0x0);
      if (attacked != (System_Action_Actor__o *)0x0) {
        if (DAT_1826c7892 == '\0') {
          local_30 = 0;
          local_28 = 0;
          local_20 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c0 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c4 + DAT_1826bf490),
                        &local_30);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7892 = '\x01';
        }
        pSVar5 = (__this->fields).onUnderAttack;
        do {
          pSVar3 = (System_Action_Actor__o *)System_Delegate__Combine(pSVar5,attacked,0);
          pSVar4 = (System_Action_Actor__o *)0x0;
          if (pSVar3 != (System_Action_Actor__o *)0x0) {
            if (pSVar3->klass == System_Action<Actor>_TypeInfo) {
              pSVar4 = pSVar3;
            }
            if (pSVar4 == (System_Action_Actor__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bf90(pSVar3);
            }
          }
          ppSVar1 = &(__this->fields).onUnderAttack;
          LOCK();
          pSVar3 = *ppSVar1;
          if (pSVar5 == pSVar3) {
            *ppSVar1 = pSVar4;
            pSVar3 = pSVar5;
          }
          else {
          }
          UNLOCK();
          bVar6 = pSVar3 != pSVar5;
          pSVar5 = pSVar3;
        } while (bVar6);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.ActTower$$Init @ 180eb64b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_ActTower__Init
               (LOLMini_ActTower_o *__this,int32_t t,int32_t pos,bool iscamp,MethodInfo *method)

{
  LOLMini_SmallDota2DGamePanel_o *__this_00;
  intptr_t *piVar1;
  Il2CppObject *pIVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  System_String_o *spriteName;
  UnityEngine_Events_UnityAction_Sprite__o *action;
  undefined8 uVar6;
  int local_38 [2];
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (DAT_1826c78f0 == '\0') {
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a8 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ac + DAT_1826bf490),
                  &local_30);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78f0 = '\x01';
  }
  pIVar2 = (Il2CppObject *)FUN_18011e230(LOLMini_ActTower_<>c__DisplayClass5_0_TypeInfo);
  if (pIVar2 != (Il2CppObject *)0x0) {
    pIVar2[1].klass = (Il2CppClass *)__this;
    *(int32_t *)&pIVar2[1].monitor = pos;
    (__this->fields).super.team = t;
    (__this->fields).super.position = *(int32_t *)&pIVar2[1].monitor;
    __this_00 = LOLMini_SmallDota2DGamePanel_TypeInfo->static_fields->Instance;
    plVar3 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
    if (plVar3 != (longlong *)0x0) {
      if ((STR_moba__26e0a08 != 0) &&
         (lVar4 = FUN_18011e180(STR_moba__26e0a08,*(undefined8 *)(*plVar3 + 0x40)), lVar4 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)plVar3[3] == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      plVar3[4] = STR_moba__26e0a08;
      lVar4 = STR_b_2706338;
      if ((__this->fields).super.team == 1) {
        lVar4 = STR_r_27047e0;
      }
      if ((lVar4 != 0) && (lVar5 = FUN_18011e180(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)
         ) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (*(uint *)(plVar3 + 3) < 2) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      plVar3[5] = lVar4;
      if ((STR__t_26dfe48 != 0) &&
         (lVar4 = FUN_18011e180(STR__t_26dfe48,*(undefined8 *)(*plVar3 + 0x40)), lVar4 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (*(uint *)(plVar3 + 3) < 3) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      plVar3[6] = STR__t_26dfe48;
      local_38[0] = iscamp + 1;
      lVar4 = FUN_18011de60(int_TypeInfo,local_38);
      if ((lVar4 != 0) && (lVar5 = FUN_18011e180(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)
         ) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (*(uint *)(plVar3 + 3) < 4) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      plVar3[7] = lVar4;
      spriteName = (System_String_o *)System_String__Concat(plVar3,0);
      action = (UnityEngine_Events_UnityAction_Sprite__o *)
               FUN_18011e230(UnityEngine_Events_UnityAction<Sprite>_TypeInfo);
      piVar1 = Method_LOLMini_ActTower_<>c__DisplayClass5_0_<Init>b__0__;
      (action->fields).super.super.method_ptr =
           *Method_LOLMini_ActTower_<>c__DisplayClass5_0_<Init>b__0__;
      (action->fields).super.super.method = (intptr_t)piVar1;
      (action->fields).super.super.m_target = pIVar2;
      if (__this_00 != (LOLMini_SmallDota2DGamePanel_o *)0x0) {
        LOLMini_SmallDota2DGamePanel__LoadSprite(__this_00,spriteName,action,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.ActTower$$UnderAttack @ 180eb6760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_ActTower__UnderAttack
               (LOLMini_ActTower_o *__this,LOLMini_Actor_o *act,int32_t dmg,MethodInfo *method)

{
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78c9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b0 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b4 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78c9 = '\x01';
  }
  LOLMini_Actor__UnderAttack((LOLMini_Actor_o *)__this,act,dmg,(MethodInfo *)0x0);
  __this_00 = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)
              (__this->fields).onUnderAttack;
  if (__this_00 != (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
    System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
              (__this_00,(Il2CppObject *)act,Method_System_Action<Actor>_Invoke__);
  }
  return;
}


// ==== LOLMini.ActTower.<>c__DisplayClass5_0$$<Init>b__0 @ 180eb6810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_ActTower_<>c__DisplayClass5_0__<Init>b__0
               (LOLMini_ActTower___c__DisplayClass5_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  LOLMini_ActTower_o *pLVar1;
  LOLMini_ActTower_o *pLVar2;
  UnityEngine_GameObject_o *pUVar3;
  longlong *plVar4;
  undefined8 uVar5;
  System_String_o *name;
  code *pcVar6;
  UnityEngine_Transform_o *parent;
  UnityEngine_Vector2_o pos;
  UnityEngine_UI_Image_o *pUVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7846 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52978 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5297c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7846 = '\x01';
  }
  pLVar1 = (__this->fields).__4__this;
  plVar4 = (longlong *)FUN_18011de60(LOLMini_Position_TypeInfo,&(__this->fields).pos);
  if (plVar4 != (longlong *)0x0) {
    uVar5 = (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
    (__this->fields).pos = (int32_t)plVar4[2];
    name = (System_String_o *)System_String__Concat(uVar5,STR_Tower_26e0d68,0);
    pLVar2 = (__this->fields).__4__this;
    if ((pLVar2 != (LOLMini_ActTower_o *)0x0) &&
       (pUVar3 = (pLVar2->fields).super.gameObject, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar6;
      }
      parent = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(pUVar3);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pos = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
      pUVar7 = LOLMini_Utils__CreateImage(name,parent,pos,(MethodInfo *)0x0);
      if (pLVar1 != (LOLMini_ActTower_o *)0x0) {
        (pLVar1->fields).image = pUVar7;
        pLVar1 = (__this->fields).__4__this;
        if ((pLVar1 != (LOLMini_ActTower_o *)0x0) &&
           (pUVar7 = (pLVar1->fields).image, pUVar7 != (UnityEngine_UI_Image_o *)0x0)) {
          UnityEngine_UI_Image__set_sprite(pUVar7,s,0);
          pLVar1 = (__this->fields).__4__this;
          if ((pLVar1 != (LOLMini_ActTower_o *)0x0) &&
             (pUVar7 = (pLVar1->fields).image, pUVar7 != (UnityEngine_UI_Image_o *)0x0)) {
            (*(pUVar7->klass->vtable)._45_SetNativeSize.methodPtr)
                      (pUVar7,(pUVar7->klass->vtable)._45_SetNativeSize.method);
            pLVar1 = (__this->fields).__4__this;
            if ((pLVar1 != (LOLMini_ActTower_o *)0x0) &&
               (pUVar7 = (pLVar1->fields).image, pUVar7 != (UnityEngine_UI_Image_o *)0x0)) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar6 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cdea0 = pcVar6;
              }
                    /* WARNING: Could not recover jumptable at 0x000180eb6a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826cdea0)(pUVar7,1);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



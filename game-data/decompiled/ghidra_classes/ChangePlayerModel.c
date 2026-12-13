// ==== ChangePlayerModel$$Awake @ 181d36fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangePlayerModel__Awake(ChangePlayerModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  intptr_t *piVar3;
  char cVar4;
  code *pcVar5;
  FrameWork_MessageCallback_o *pFVar6;
  System_Object_array *pSVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5805 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x102a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x102ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5805 = '\x01';
  }
  if (DAT_1826cde70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
    if (pcVar5 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cde70 = pcVar5;
  }
  cVar4 = (*DAT_1826cde70)(__this);
  if (cVar4 == '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pFVar6 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar3 = Method_ChangePlayerModel_NChangeModelClothes__;
    (pFVar6->fields).super.super.method_ptr = *Method_ChangePlayerModel_NChangeModelClothes__;
    (pFVar6->fields).super.super.method = (intptr_t)piVar3;
    (pFVar6->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(pFVar2,0x139a,pFVar6,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_MessageManager;
        pFVar6 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
        piVar3 = Method_ChangePlayerModel___________________;
        (pFVar6->fields).super.super.method_ptr =
             *Method_ChangePlayerModel___________________;
        (pFVar6->fields).super.super.method = (intptr_t)piVar3;
        (pFVar6->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__AddHandler(pFVar2,0x13a6,pFVar6,(MethodInfo *)0x0);
          pSVar7 = (System_Object_array *)
                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                             (Method_System_Array_Empty<object>__);
          ChangePlayerModel__NChangeModelClothes(__this,pSVar7,(MethodInfo *)0x0);
          pSVar7 = (System_Object_array *)
                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                             (Method_System_Array_Empty<object>__);
          ChangePlayerModel__________________
                    (__this,pSVar7,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChangePlayerModel$$OnEnable @ 181d37150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangePlayerModel__OnEnable(ChangePlayerModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  char cVar5;
  
  if (DAT_1826d5882 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x102d0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5882 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(pFVar1);
  if (cVar5 == '\0') {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
       (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pPVar4->fields).clothesconfigId != -1) {
      ChangePlayerModel__EnableValue
                (__this,0,false,(UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== ChangePlayerModel$$EnableValue @ 181d37270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangePlayerModel__EnableValue
               (ChangePlayerModel_o *__this,int32_t clothesid,bool isIgnore,
               UnityEngine_GameObject_o *meshPrefab,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  FrameWork_DataManager_o *__this_00;
  PlayerConf_o *__this_01;
  System_String_o *pSVar5;
  char cVar6;
  ItemChothesConfig_o *pIVar7;
  System_String_o *materialName;
  undefined8 uVar8;
  System_Object_array *pars;
  code *pcVar9;
  UnityEngine_GameObject_o *source;
  float fVar10;
  
  if (DAT_1826d5898 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x102b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x102b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5898 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0)) {
    if (clothesid == 0) {
      clothesid = (pPVar4->fields).clothesconfigId;
    }
    __this_00 = (pFVar1->fields).m_DataManager;
    if (__this_00 != (FrameWork_DataManager_o *)0x0) {
      pIVar7 = FrameWork_DataManager__GetItemChothesConfig(__this_00,clothesid,(MethodInfo *)0x0);
      if (pIVar7 == (ItemChothesConfig_o *)0x0) {
        return;
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
         && (__this_01 = (pFVar2->fields).PlayerConf, __this_01 != (PlayerConf_o *)0x0)) {
        fVar10 = PlayerConf__get_Clean(__this_01,(MethodInfo *)0x0);
        materialName = (pIVar7->fields).material;
        if ((!isIgnore) && ((fVar10 < DAT_1823666e4 || (DAT_1823666f8 < fVar10)))) {
          if ((fVar10 < DAT_182366684) || (uVar8 = STR__1_26f4fa8, DAT_1823666dc < fVar10)) {
            uVar8 = STR__2_26f5540;
          }
          materialName = (System_String_o *)System_String__Concat(materialName,uVar8);
        }
        pSVar5 = (__this->fields).recordMaterial;
        if (pSVar5 != (System_String_o *)0x0) {
          cVar6 = System_String__Equals(pSVar5,materialName);
          if (cVar6 == '\0') {
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar6 = UnityEngine_Object__op_Equality(meshPrefab,0);
            if (cVar6 != '\0') {
              uVar8 = System_String__Concat(STR_Prefab_clothesmodel__26f0f40,(pIVar7->fields).model)
              ;
              meshPrefab = (UnityEngine_GameObject_o *)
                           UnityEngine_Resources__Load<object>
                                     (uVar8,Method_UnityEngine_Resources_Load<GameObject>__);
            }
            pars = (System_Object_array *)
                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                             (Method_System_Array_Empty<object>__);
            ChangePlayerModel__NChangeModelClothes(__this,pars,(MethodInfo *)0x0);
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar9 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cda70 = pcVar9;
            }
            source = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
            AvatarChangeTool__ChangeMainPlayerMaterial
                      (source,materialName,meshPrefab,(MethodInfo *)0x0);
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChangePlayerModel$$���������������� @ 181d37500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangePlayerModel__________________
               (ChangePlayerModel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  UnityEngine_GameObject_o *destion;
  UnityEngine_GameObject_o *source;
  Il2CppObject *pIVar9;
  int iVar10;
  int local_res20 [2];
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
  
  if (DAT_1826d58b0 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x102c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x102c4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58b0 = '\x01';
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
  lVar6 = (*DAT_1826cda70)(__this);
  if (lVar6 == 0) {
LAB_181d377b3:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cc9b8 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
    if (pcVar5 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cc9b8 = pcVar5;
  }
  cVar4 = (*DAT_1826cc9b8)(lVar6);
  if (cVar4 != '\0') {
    if (pars == (System_Object_array *)0x0) goto LAB_181d377b3;
    if (pars->max_length == 0) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0))
      goto LAB_181d377b3;
      iVar10 = (pPVar3->fields)._headId;
    }
    else {
      if ((int)pars->max_length == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pIVar9 = pars->m_Items[0];
      if (pIVar9 == (Il2CppObject *)0x0) goto LAB_181d377b3;
      if ((pIVar9->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar9,int_TypeInfo);
      }
      iVar10 = *(int *)&pIVar9[1].klass;
    }
    if (0 < iVar10) {
      local_res20[0] = iVar10;
      uVar7 = FUN_18011de60(int_TypeInfo,local_res20);
      uVar8 = STR__0_D2__2732790;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      FUN_181694ea0(&local_48,uVar7);
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      local_18 = (undefined4)local_38;
      uStack_14 = local_38._4_4_;
      uStack_10 = (undefined4)uStack_30;
      uStack_c = uStack_30._4_4_;
      uVar8 = System_String__FormatHelper(0,uVar8,&local_28,0);
      uVar8 = System_String__Concat(STR_Prefab_head_Man_head_26f21b8,uVar8);
      destion = (UnityEngine_GameObject_o *)
                UnityEngine_Resources__Load<object>
                          (uVar8,Method_UnityEngine_Resources_Load<GameObject>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar4 = UnityEngine_Object__op_Equality(destion,0);
      if (cVar4 != '\0') {
        local_res20[0] = iVar10;
        uVar8 = FUN_18011de60(int_TypeInfo,local_res20);
        pIVar9 = (Il2CppObject *)System_String__Format(STR_headid___0________26f1170,uVar8,0);
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        Log__Error(pIVar9,(MethodInfo *)0x0);
        return;
      }
      source = (UnityEngine_GameObject_o *)
               UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(__this,0);
      AvatarChangeTool__NChangeHeadModel(source,destion,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== ChangePlayerModel$$NChangeModelClothes @ 181d37800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangePlayerModel__NChangeModelClothes
               (ChangePlayerModel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_DataManager_o *__this_00;
  char cVar6;
  code *pcVar7;
  longlong lVar8;
  ItemChothesConfig_o *pIVar9;
  undefined8 uVar10;
  UnityEngine_GameObject_o *destion;
  UnityEngine_GameObject_o *source;
  int32_t clothID;
  
  if (DAT_1826d5857 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x102b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x102bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5857 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cda70 = pcVar7;
  }
  lVar8 = (*DAT_1826cda70)(__this);
  if (lVar8 == 0) {
LAB_181d379f1:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cc9b8 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cc9b8 = pcVar7;
  }
  cVar6 = (*DAT_1826cc9b8)(lVar8);
  if (cVar6 != '\0') {
    if (pars == (System_Object_array *)0x0) goto LAB_181d379f1;
    if (pars->max_length == 0) {
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar2 = (pFVar5->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0))
         || (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0))
      goto LAB_181d379f1;
      clothID = (pPVar4->fields).clothesconfigId;
    }
    else {
      if ((int)pars->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pIVar1 = pars->m_Items[0];
      if (pIVar1 == (Il2CppObject *)0x0) goto LAB_181d379f1;
      if ((pIVar1->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar1);
      }
      clothID = *(int32_t *)&pIVar1[1].klass;
    }
    if (clothID != 0) {
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar5->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0))
      goto LAB_181d379f1;
      pIVar9 = FrameWork_DataManager__GetItemChothesConfig(__this_00,clothID,(MethodInfo *)0x0);
      if (pIVar9 != (ItemChothesConfig_o *)0x0) {
        uVar10 = System_String__Concat(STR_Prefab_clothesmodel__26f0f40,(pIVar9->fields).model);
        destion = (UnityEngine_GameObject_o *)
                  UnityEngine_Resources__Load<object>
                            (uVar10,Method_UnityEngine_Resources_Load<GameObject>__);
        source = (UnityEngine_GameObject_o *)
                 UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(__this,0);
        AvatarChangeTool__NChangeClothesModel(source,destion,(MethodInfo *)0x0);
      }
    }
  }
  return;
}


// ==== ChangePlayerModel$$OnDestroy @ 181d37a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangePlayerModel__OnDestroy(ChangePlayerModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  intptr_t *piVar3;
  char cVar4;
  FrameWork_MessageCallback_o *pFVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5870 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x102c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x102cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5870 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar4 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pFVar5 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar3 = Method_ChangePlayerModel_NChangeModelClothes__;
    (pFVar5->fields).super.super.method_ptr = *Method_ChangePlayerModel_NChangeModelClothes__;
    (pFVar5->fields).super.super.method = (intptr_t)piVar3;
    (pFVar5->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(pFVar2,0x139a,pFVar5,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_MessageManager;
        pFVar5 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
        piVar3 = Method_ChangePlayerModel___________________;
        (pFVar5->fields).super.super.method_ptr =
             *Method_ChangePlayerModel___________________;
        (pFVar5->fields).super.super.method = (intptr_t)piVar3;
        (pFVar5->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__RemoveHandler(pFVar2,0x13a6,pFVar5,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChangePlayerModel$$.ctor @ 181d37bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangePlayerModel___ctor(ChangePlayerModel_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d580e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x102d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x102dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d580e = '\x01';
  }
  (__this->fields).recordMaterial = string_TypeInfo->static_fields->Empty;
  UnityEngine_Component___ctor(__this,0);
  return;
}



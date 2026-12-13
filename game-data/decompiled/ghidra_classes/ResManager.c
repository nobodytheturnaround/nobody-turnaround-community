// ==== FrameWork.ResManager.<LoadGameObject>d__5$$MoveNext @ 180012670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_ResManager_<LoadGameObject>d__5__MoveNext
               (FrameWork_ResManager__LoadGameObject_d__5_o *__this,MethodInfo *method)

{
  FUN_1804444b0(&(__this->fields).action);
  return;
}


// ==== FrameWork.ResManager.<LoadRes>d__6<object>$$MoveNext @ 18009f2c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_ResManager_<LoadRes>d__6<object>__MoveNext
               (FrameWork_ResManager__LoadRes_d__6_object__o *__this,MethodInfo_9F2C0 *method)

{
  System_String_o *__this_00;
  System_Collections_Generic_Dictionary_string__ABInfo__o *pSVar1;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar2;
  FrameWork_ABInfo_o *__this_01;
  FrameWork_GameManager_o *pFVar3;
  ET_ETTask_o *__this_02;
  bool bVar4;
  char cVar5;
  uint uVar6;
  System_Runtime_CompilerServices_TaskAwaiter_o SVar7;
  FrameWork_AssetBundleManager_o *pFVar8;
  UnityEngine_Object_o *o;
  undefined8 uVar9;
  Il2CppObject *message;
  undefined8 uVar10;
  FrameWork_ResManager_o **stateMachine;
  System_Runtime_CompilerServices_TaskAwaiter_o __this_03;
  System_Runtime_CompilerServices_TaskAwaiter_o SStackX_18;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  stateMachine = &(__this->fields).__4__this;
  o = (UnityEngine_Object_o *)0x0;
  if (DAT_1826ca324 == '\0') {
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fe0c + DAT_1826bf490),&uStack_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca324 = '\x01';
  }
  __this_00 = (__this->fields).assetName;
  if (*(int *)stateMachine == 0) {
    SVar7.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_Fields)
         __this[1].fields.__t__builder.fields.tcs;
    __this[1].fields.__t__builder.fields.tcs = (ET_ETTask_o *)0x0;
    *(undefined4 *)stateMachine = 0xffffffff;
LAB_1814161db:
    System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(SVar7.fields.m_task);
  }
  else {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar3->fields).CurVersion == 0) goto LAB_181416216;
    if (__this_00 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = FrameWork_ResManager__get_AssetBundleManager
                       ((FrameWork_ResManager_o *)__this_00,(MethodInfo *)0x0);
    SStackX_18.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_Fields)(__this->fields).action;
    if (pFVar8 == (FrameWork_AssetBundleManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c0951 == '\0') {
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a28 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a2c + DAT_1826bf490),&uStack_78)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c0951 = '\x01';
    }
    pSVar1 = (pFVar8->fields).bundles;
    if (pSVar1 == (System_Collections_Generic_Dictionary_string__ABInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar6 = (*(code *)**(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (
                            Method_System_Collections_Generic_Dictionary<string,_ABInfo>_TryGetValue__
                            + 0x18) + 0xc0) + 0x88))(pSVar1);
    if ((int)uVar6 < 0) {
LAB_181416190:
      pFVar8 = FrameWork_ResManager__get_AssetBundleManager
                         ((FrameWork_ResManager_o *)__this_00,(MethodInfo *)0x0);
      if (pFVar8 == (FrameWork_AssetBundleManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      SVar7.fields.m_task =
           (System_Runtime_CompilerServices_TaskAwaiter_Fields)
           FrameWork_AssetBundleManager__LoadBundleAsync
                     (pFVar8,*(System_String_o **)&(__this->fields).isCommon,
                      *(bool *)&(__this->fields).__u__1.fields.m_task,(MethodInfo *)0x0);
      if (SVar7.fields.m_task == (System_Threading_Tasks_Task_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_03.fields.m_task = SVar7.fields.m_task;
      SStackX_18.fields.m_task = SVar7.fields.m_task;
      cVar5 = System_Threading_Tasks_Task__get_IsCompleted();
      if (cVar5 == '\0') {
        *(undefined4 *)stateMachine = 0;
        __this[1].fields.__t__builder.fields.tcs = (ET_ETTask_o *)SVar7.fields.m_task;
        SVar7.fields.m_task = (System_Runtime_CompilerServices_TaskAwaiter_Fields)method->klass;
        if ((*(byte *)((longlong)SVar7.fields.m_task + 0x12e) & 1) == 0) {
          __this_03.fields.m_task = SVar7.fields.m_task;
          FUN_180114120();
        }
        FUN_18000fdd0((ET_ETAsyncTaskMethodBuilder_o)__this_03.fields.m_task,&SStackX_18,
                      (FrameWork_ResManager__LoadRes_d__6_object__o *)stateMachine,
                      (MethodInfo_11820 *)**(undefined8 **)((longlong)SVar7.fields.m_task + 0xc0));
        return;
      }
      goto LAB_1814161db;
    }
    pSVar2 = (pSVar1->fields).entries;
    if (pSVar2 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pSVar2->max_length <= uVar6) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    __this_01 = (FrameWork_ABInfo_o *)pSVar2->m_Items[(int)uVar6].fields.value;
    if (__this_01 == (FrameWork_ABInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    bVar4 = FrameWork_ABInfo__ContainsAsset
                      (__this_01,(System_String_o *)SStackX_18.fields.m_task,(MethodInfo *)0x0);
    if (!bVar4) goto LAB_181416190;
  }
  if (__this_00 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar8 = FrameWork_ResManager__get_AssetBundleManager
                     ((FrameWork_ResManager_o *)__this_00,(MethodInfo *)0x0);
  if (pFVar8 == (FrameWork_AssetBundleManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  o = FrameWork_AssetBundleManager__GetAsset
                (pFVar8,*(System_String_o **)&(__this->fields).isCommon,
                 (System_String_o *)(__this->fields).action,(MethodInfo *)0x0);
LAB_181416216:
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(o,0,0);
  if (cVar5 == '\0') {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    SStackX_18.fields.m_task._0_4_ = (pFVar3->fields).CurVersion;
    uVar9 = FUN_18011de60(FrameWork_VersionEnum_TypeInfo,&SStackX_18);
    uVar10 = STR_LoadRes_fail_CurVersion____0___abNam_26f4350;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    FUN_181695030(&uStack_78,uVar9,*(undefined8 *)&(__this->fields).isCommon,(__this->fields).action
                 );
    uStack_58 = (undefined4)uStack_78;
    uStack_54 = uStack_78._4_4_;
    uStack_50 = (undefined4)uStack_70;
    uStack_4c = uStack_70._4_4_;
    uStack_48 = (undefined4)uStack_68;
    uStack_44 = uStack_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    message = (Il2CppObject *)System_String__FormatHelper(0,uVar10,&uStack_58,0);
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Log__Error(message,(MethodInfo *)0x0);
  }
  else if (*(System_Xml_Serialization_XmlSerializationWriteCallback_o **)&__this[1].fields !=
           (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
    System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
              (*(System_Xml_Serialization_XmlSerializationWriteCallback_o **)&__this[1].fields,
               (Il2CppObject *)o,Method_System_Action<Object>_Invoke__);
  }
  *(undefined4 *)stateMachine = 0xfffffffe;
  __this_02 = (ET_ETTask_o *)(__this->fields).abName;
  if (__this_02 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(__this_02,(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.ResManager$$get_AssetBundleManager @ 180443ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_AssetBundleManager_o *
FrameWork_ResManager__get_AssetBundleManager(FrameWork_ResManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3338 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eb60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eb64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3338 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pFVar1->fields).m_AssetBundleManager;
}


// ==== FrameWork.ResManager$$OnReset @ 180443b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_ResManager__OnReset(FrameWork_ResManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  FrameWork_AssetBundleManager_o *pFVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3320 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eb48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eb4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3320 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
    (*(pFVar2->klass->vtable)._7_OnReset.methodPtr)
              (pFVar2,(pFVar2->klass->vtable)._7_OnReset.method);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar1->fields).m_AssetBundleManager,
       pFVar3 != (FrameWork_AssetBundleManager_o *)0x0)) {
      (*(pFVar3->klass->vtable)._7_OnReset.methodPtr)
                (pFVar3,(pFVar3->klass->vtable)._7_OnReset.method);
      if (DAT_1826c332e == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eb58 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eb5c + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c332e = '\x01';
      }
      if (DAT_1826cb5d0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Resources::UnloadUnusedAssets()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Resources::UnloadUnusedAssets()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cb5d0 = pcVar4;
      }
      (*DAT_1826cb5d0)();
      if ((((System_GC_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_GC_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      System_GC__Collect(0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.ResManager$$LoadGameObject @ 180443cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_o *
FrameWork_ResManager__LoadGameObject
          (FrameWork_ResManager_o *__this,System_String_o *abName,System_String_o *assetName,
          System_Action_GameObject__o *action,bool isCommon,MethodInfo *method)

{
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_48;
  undefined4 local_44;
  ET_ETAsyncTaskMethodBuilder_o local_40;
  System_Action_GameObject__o *local_38;
  FrameWork_ResManager_o *local_30;
  System_String_o *local_28;
  System_String_o *local_20;
  bool local_18;
  undefined8 local_17;
  undefined4 local_f;
  undefined2 local_b;
  undefined1 local_9;
  
  if (DAT_1826c3322 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eb38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eb3c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c3322 = '\x01';
  }
  local_44 = 0;
  local_17 = 0;
  local_f = 0;
  local_b = 0;
  local_9 = 0;
  local_18 = isCommon;
  local_38 = action;
  local_30 = __this;
  local_28 = abName;
  local_20 = assetName;
  local_40 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
  local_48 = 0xffffffff;
  FUN_1804444b0(&local_48);
  return local_40.fields.tcs.tcs;
}


// ==== FrameWork.ResManager$$LoadResourcesPrefab @ 180443df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
FrameWork_ResManager__LoadResourcesPrefab
          (FrameWork_ResManager_o *__this,System_String_o *assetName,
          UnityEngine_Transform_o *_parent,MethodInfo *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  UnityEngine_GameObject_o *pUVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong *plVar11;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c331d == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eb40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eb44 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c331d = '\x01';
  }
  plVar5 = (longlong *)UnityEngine_Resources__Load(assetName,0);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(plVar5,0,0);
  if (cVar4 != '\0') {
    return (UnityEngine_GameObject_o *)0x0;
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar6 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_58,0);
  uVar10 = *puVar6;
  uVar1 = *(undefined4 *)(puVar6 + 1);
  if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar6 = (undefined8 *)UnityEngine_Quaternion__get_identity(&local_48,0);
  uVar2 = *puVar6;
  uVar3 = puVar6[1];
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  plVar11 = (longlong *)0x0;
  if ((plVar5 != (longlong *)0x0) &&
     ((UnityEngine_GameObject_c *)*plVar5 == UnityEngine_GameObject_TypeInfo)) {
    plVar11 = plVar5;
  }
  local_58 = uVar10;
  local_50 = uVar1;
  local_48 = uVar2;
  uStack_40 = uVar3;
  pUVar7 = (UnityEngine_GameObject_o *)
           UnityEngine_Object__Instantiate<object>
                     (plVar11,&local_58,&local_48,
                      Method_UnityEngine_Object_Instantiate<GameObject>__);
  cVar4 = UnityEngine_Object__op_Inequality(_parent,0,0);
  if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
    if (cVar4 != '\0') {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cbf40 = pcVar8;
      }
      lVar9 = (*DAT_1826cbf40)(pUVar7);
      if (lVar9 == 0) goto LAB_180444177;
      UnityEngine_Transform__SetParent(lVar9,_parent,0);
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar9 = (*DAT_1826cbf40)(pUVar7);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar6 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_48,0);
    if (lVar9 != 0) {
      local_58 = *puVar6;
      local_50 = *(undefined4 *)(puVar6 + 1);
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ca9c0 = pcVar8;
      }
      (*DAT_1826ca9c0)(lVar9,&local_58);
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cbf40 = pcVar8;
      }
      lVar9 = (*DAT_1826cbf40)(pUVar7);
      puVar6 = (undefined8 *)UnityEngine_Vector3__get_one(&local_48,0);
      if (lVar9 != 0) {
        local_58 = *puVar6;
        local_50 = *(undefined4 *)(puVar6 + 1);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar10 = FUN_180116240(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cae70 = pcVar8;
        }
        (*DAT_1826cae70)(lVar9,&local_58);
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar8 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cbf40 = pcVar8;
        }
        lVar9 = (*DAT_1826cbf40)(pUVar7);
        puVar6 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_48,0);
        if (lVar9 != 0) {
          local_58 = *puVar6;
          local_50 = *(undefined4 *)(puVar6 + 1);
          UnityEngine_Transform__set_localEulerAngles(lVar9,&local_58,0);
          return pUVar7;
        }
      }
    }
  }
LAB_180444177:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.ResManager$$UnloadAssetBundle @ 180444210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_ResManager__UnloadAssetBundle
               (FrameWork_ResManager_o *__this,System_String_o *ABName,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AssetBundleManager_o *__this_00;
  System_String_o *pSVar3;
  System_String_array *pSVar4;
  undefined8 uVar5;
  uint uVar6;
  
  uVar6 = 0;
  if (DAT_1826c336d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eb50 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c336d = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    if ((pFVar2->fields).CurVersion == 0) {
      return;
    }
    __this_00 = FrameWork_ResManager__get_AssetBundleManager(__this,(MethodInfo *)0x0);
    if ((__this_00 != (FrameWork_AssetBundleManager_o *)0x0) && (ABName != (System_String_o *)0x0))
    {
      pSVar3 = (System_String_o *)System_String__ToLower(ABName,0);
      pSVar4 = FrameWork_AssetBundleManager___GetSortedDependencies
                         (__this_00,pSVar3,(MethodInfo *)0x0);
      if (pSVar4 != (System_String_array *)0x0) {
        while( true ) {
          uVar1 = (uint)pSVar4->max_length;
          if ((int)uVar1 <= (int)uVar6) {
            return;
          }
          if (uVar1 <= uVar6) break;
          pSVar3 = pSVar4->m_Items[(int)uVar6];
          if ((pSVar3 != (System_String_o *)0x0) && ((pSVar3->fields).m_stringLength != 0)) {
            FrameWork_AssetBundleManager___UnloadOneBundle(__this_00,pSVar3,(MethodInfo *)0x0);
          }
          uVar6 = uVar6 + 1;
        }
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.ResManager$$UnloadUnuseAssets @ 180444330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_ResManager__UnloadUnuseAssets(FrameWork_ResManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c332e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eb58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eb5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c332e = '\x01';
  }
  if (DAT_1826cb5d0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Resources::UnloadUnusedAssets()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Resources::UnloadUnusedAssets()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb5d0 = pcVar1;
  }
  (*DAT_1826cb5d0)();
  if ((((System_GC_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_GC_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  System_GC__Collect(0);
  return;
}


// ==== FrameWork.ResManager.<>c__DisplayClass5_0$$<LoadGameObject>b__0 @ 180444400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_ResManager_<>c__DisplayClass5_0__<LoadGameObject>b__0
               (FrameWork_ResManager___c__DisplayClass5_0_o *__this,UnityEngine_Object_o *obj,
               MethodInfo *method)

{
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this_00;
  UnityEngine_Object_o *o;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3347 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52988 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5298c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3347 = '\x01';
  }
  o = (UnityEngine_Object_o *)0x0;
  if ((obj != (UnityEngine_Object_o *)0x0) &&
     (obj->klass == (UnityEngine_Object_c *)UnityEngine_GameObject_TypeInfo)) {
    o = obj;
  }
  __this_00 = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)(__this->fields).action;
  if (__this_00 == (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
            (__this_00,(Il2CppObject *)o,Method_System_Action<GameObject>_Invoke__);
  return;
}


// ==== FrameWork.ResManager$$LoadRes<GameObject> @ 181901db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_o *
FrameWork_ResManager__LoadRes<GameObject>
          (FrameWork_ResManager_o *__this,System_String_o *abName,System_String_o *assetName,
          System_Action_Object__o *action,bool isCommon,MethodInfo_1901DB0 *method)

{
  ET_ETAsyncTaskMethodBuilder_o __this_00;
  FrameWork_ResManager__LoadRes_d__6_object__o local_48;
  
  local_48.fields._4_4_ = 0;
  __this_00.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
  local_48.fields._41_4_ = 0;
  local_48.fields._45_2_ = 0;
  local_48.fields._47_1_ = 0;
  local_48.fields.__u__1.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_Fields)(System_Threading_Tasks_Task_o *)0x0;
  local_48.fields.isCommon = isCommon;
  local_48.fields.__4__this = __this;
  local_48.fields.abName = abName;
  local_48.fields.assetName = assetName;
  local_48.fields.action = action;
  local_48.fields.__t__builder = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
  local_48.fields.__1__state = -1;
  FUN_1800100c0(__this_00,&local_48,
                (MethodInfo_118F0 *)
                method->rgctx_data->
                _0_ET_ETAsyncTaskMethodBuilder_Start_ResManager__LoadRes_d__6_T__);
  return local_48.fields.__t__builder.fields.tcs.tcs;
}



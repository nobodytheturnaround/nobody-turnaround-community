// ==== GarbageItem$$get_maxNum @ 1805d6ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GarbageItem__get_maxNum(GarbageItem_o *__this,MethodInfo *method)

{
  float fVar1;
  int32_t local_28;
  int32_t iStack_24;
  MemoryCheck_TkByte4_Fields MStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  local_28 = (__this->fields)._maxNum.fields.currentCryptoKey;
  iStack_24 = (__this->fields)._maxNum.fields.hiddenValue;
  MStack_20 = (__this->fields)._maxNum.fields.hiddenValueOldByte4.fields;
  uStack_1c = *(undefined4 *)&(__this->fields)._maxNum.fields.inited;
  local_18._0_4_ = (__this->fields)._maxNum.fields.fakeValue;
  local_18._4_1_ = (__this->fields)._maxNum.fields.fakeValueActive;
  local_18._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0x15;
  fVar1 = (float)FUN_18085f9b0(&local_28);
  return fVar1;
}


// ==== GarbageItem$$set_maxNum @ 1805d6b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageItem__set_maxNum(GarbageItem_o *__this,float value,MethodInfo *method)

{
  bool bVar1;
  uint uVar2;
  DetectorsInst_o *pDVar3;
  uint uVar4;
  float fVar5;
  undefined4 local_res10;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c3bb4 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25bf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25bfc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3bb4 = '\x01';
  }
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar5 = Tools__FloatToN2(value,(MethodInfo *)0x0);
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uVar2 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
  uVar4 = (uint)fVar5 ^ uVar2;
  local_res10._3_1_ = (undefined1)(uVar4 >> 0x18);
  local_res10._0_3_ = CONCAT12((char)(uVar4 >> 8),CONCAT11((char)(uVar4 >> 0x10),(char)uVar4));
  local_38 = CONCAT44(local_res10,uVar2);
  uStack_30 = uStack_30 & 0xffffffff00000000;
  pDVar3 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar3 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar1 = (pDVar3->fields).isCheckMemoryModify;
  if (bVar1 == false) {
    fVar5 = 0.0;
  }
  (__this->fields)._maxNum.fields.currentCryptoKey = (undefined4)local_38;
  (__this->fields)._maxNum.fields.hiddenValue = local_38._4_4_;
  (__this->fields)._maxNum.fields.hiddenValueOldByte4 = (MemoryCheck_TkByte4_o)(undefined4)uStack_30
  ;
  (__this->fields)._maxNum.fields.inited = true;
  *(undefined3 *)&(__this->fields)._maxNum.fields.field_0xd = uStack_30._5_3_;
  (__this->fields)._maxNum.fields.fakeValue = fVar5;
  (__this->fields)._maxNum.fields.fakeValueActive = bVar1;
  *(undefined3 *)&(__this->fields)._maxNum.fields.field_0x15 = local_28._5_3_;
  return;
}


// ==== GarbageItem$$get_curNum @ 1805d6c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GarbageItem__get_curNum(GarbageItem_o *__this,MethodInfo *method)

{
  float fVar1;
  int32_t local_28;
  int32_t iStack_24;
  MemoryCheck_TkByte4_Fields MStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  local_28 = (__this->fields)._curNum.fields.currentCryptoKey;
  iStack_24 = (__this->fields)._curNum.fields.hiddenValue;
  MStack_20 = (__this->fields)._curNum.fields.hiddenValueOldByte4.fields;
  uStack_1c = *(undefined4 *)&(__this->fields)._curNum.fields.inited;
  local_18._0_4_ = (__this->fields)._curNum.fields.fakeValue;
  local_18._4_1_ = (__this->fields)._curNum.fields.fakeValueActive;
  local_18._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0x15;
  fVar1 = (float)FUN_18085f9b0(&local_28);
  return fVar1;
}


// ==== GarbageItem$$set_curNum @ 1805d6c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageItem__set_curNum(GarbageItem_o *__this,float value,MethodInfo *method)

{
  bool bVar1;
  uint uVar2;
  DetectorsInst_o *pDVar3;
  uint uVar4;
  float fVar5;
  undefined4 local_res10;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c3b8a == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25bf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25bf4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b8a = '\x01';
  }
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar5 = Tools__FloatToN2(value,(MethodInfo *)0x0);
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uVar2 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
  uVar4 = (uint)fVar5 ^ uVar2;
  local_res10._3_1_ = (undefined1)(uVar4 >> 0x18);
  local_res10._0_3_ = CONCAT12((char)(uVar4 >> 8),CONCAT11((char)(uVar4 >> 0x10),(char)uVar4));
  local_38 = CONCAT44(local_res10,uVar2);
  uStack_30 = uStack_30 & 0xffffffff00000000;
  pDVar3 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar3 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar1 = (pDVar3->fields).isCheckMemoryModify;
  if (bVar1 == false) {
    fVar5 = 0.0;
  }
  (__this->fields)._curNum.fields.currentCryptoKey = (undefined4)local_38;
  (__this->fields)._curNum.fields.hiddenValue = local_38._4_4_;
  (__this->fields)._curNum.fields.hiddenValueOldByte4 = (MemoryCheck_TkByte4_o)(undefined4)uStack_30
  ;
  (__this->fields)._curNum.fields.inited = true;
  *(undefined3 *)&(__this->fields)._curNum.fields.field_0xd = uStack_30._5_3_;
  (__this->fields)._curNum.fields.fakeValue = fVar5;
  (__this->fields)._curNum.fields.fakeValueActive = bVar1;
  *(undefined3 *)&(__this->fields)._curNum.fields.field_0x15 = local_28._5_3_;
  return;
}


// ==== GarbageItem$$Awake @ 1805d6d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageItem__Awake(GarbageItem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o *pSVar3;
  FrameWork_MessageManager_o *pFVar4;
  intptr_t *piVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_UI_Text_o *pUVar8;
  UnityEngine_UI_InputField_o *pUVar9;
  UnityEngine_UI_Button_o *pUVar10;
  ItemGarbageConfig_o *pIVar11;
  FrameWork_MessageCallback_o *pFVar12;
  undefined8 uVar13;
  
  if (DAT_1826c3b9f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25ba8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25bac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b9f = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar6 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cdc30 = pcVar6;
  }
  lVar7 = (*DAT_1826cdc30)(__this);
  if (lVar7 != 0) {
    lVar7 = UnityEngine_Transform__Find(lVar7,STR_Text_2712788);
    if (lVar7 != 0) {
      pUVar8 = (UnityEngine_UI_Text_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar7,Method_UnityEngine_Component_GetComponent<Text>__);
      (__this->fields).Title = pUVar8;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      lVar7 = (*DAT_1826cdc30)(__this);
      if (lVar7 != 0) {
        lVar7 = UnityEngine_Transform__Find(lVar7,STR_number_Text_26f93a0);
        if (lVar7 != 0) {
          pUVar9 = (UnityEngine_UI_InputField_o *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar7,Method_UnityEngine_Component_GetComponent<InputField>__);
          (__this->fields).Field = pUVar9;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cdc30 = pcVar6;
          }
          lVar7 = (*DAT_1826cdc30)(__this);
          if (lVar7 != 0) {
            lVar7 = UnityEngine_Transform__Find(lVar7,STR_number_button1_26f8c88);
            if (lVar7 != 0) {
              pUVar10 = (UnityEngine_UI_Button_o *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar7,Method_UnityEngine_Component_GetComponent<Button>__);
              (__this->fields).leftBtn = pUVar10;
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar6 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cdc30 = pcVar6;
              }
              lVar7 = (*DAT_1826cdc30)(__this);
              if (lVar7 != 0) {
                lVar7 = UnityEngine_Transform__Find(lVar7,STR_number_button1__1__26f9000);
                if (lVar7 != 0) {
                  pUVar10 = (UnityEngine_UI_Button_o *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar7,Method_UnityEngine_Component_GetComponent<Button>__);
                  (__this->fields).rightBtn = pUVar10;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar6 == (code *)0x0) {
                      uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826cdc30 = pcVar6;
                  }
                  lVar7 = (*DAT_1826cdc30)(__this);
                  if (lVar7 != 0) {
                    lVar7 = UnityEngine_Transform__Find(lVar7,STR_number_button1__2__26f8db8);
                    if (lVar7 != 0) {
                      pUVar10 = (UnityEngine_UI_Button_o *)
                                UnityEngine_Component__GetComponent<Renderer>(lVar7);
                      (__this->fields).maxBtn = pUVar10;
                      GarbageItem__set_maxNum(__this,0.0,(MethodInfo *)0x0);
                      GarbageItem__RefreshTitle(__this,(MethodInfo *)0x0);
                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                          (pFVar2 = (pFVar1->fields).m_DataManager,
                          pFVar2 != (FrameWork_DataManager_o *)0x0)) &&
                         (pSVar3 = (pFVar2->fields).itemgarbageDic,
                         pSVar3 != (System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o
                                    *)0x0)) {
                        pIVar11 = (ItemGarbageConfig_o *)
                                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                            (pSVar3,(__this->fields).ItemId,
                                             Method_System_Collections_Generic_Dictionary<int,_ItemGarbageConfig>_get_Item__
                                            );
                        (__this->fields).curConfig = pIVar11;
                        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                          pFVar4 = (pFVar1->fields).m_MessageManager;
                          pFVar12 = (FrameWork_MessageCallback_o *)
                                    FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
                          piVar5 = Method_GarbageItem_RefreshItemInfo__;
                          (pFVar12->fields).super.super.method_ptr =
                               *Method_GarbageItem_RefreshItemInfo__;
                          (pFVar12->fields).super.super.method = (intptr_t)piVar5;
                          (pFVar12->fields).super.super.m_target = (Il2CppObject *)__this;
                          if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
                            FrameWork_MessageManager__AddHandler
                                      (pFVar4,0x13a8,pFVar12,(MethodInfo *)0x0);
                            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                              pFVar4 = (pFVar1->fields).m_MessageManager;
                              pFVar12 = (FrameWork_MessageCallback_o *)
                                        FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
                              piVar5 = Method_GarbageItem_NoticeCloseItemInput__;
                              (pFVar12->fields).super.super.method_ptr =
                                   *Method_GarbageItem_NoticeCloseItemInput__;
                              (pFVar12->fields).super.super.method = (intptr_t)piVar5;
                              (pFVar12->fields).super.super.m_target = (Il2CppObject *)__this;
                              if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
                                FrameWork_MessageManager__AddHandler
                                          (pFVar4,0x13a9,pFVar12,(MethodInfo *)0x0);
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
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbageItem$$OnEnable @ 1805d7190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageItem__OnEnable(GarbageItem_o *__this,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pUVar1 = (__this->fields).Field;
  if (pUVar1 != (UnityEngine_UI_InputField_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable(pUVar1,1,0);
    pUVar2 = (__this->fields).leftBtn;
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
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
        (*DAT_1826ccce0)(lVar4,1);
        pUVar2 = (__this->fields).rightBtn;
        if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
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
            (*DAT_1826ccce0)(lVar4,1);
            pUVar2 = (__this->fields).maxBtn;
            if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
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
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar3 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826ccce0 = pcVar3;
                }
                    /* WARNING: Could not recover jumptable at 0x0001805d7313. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*DAT_1826ccce0)(lVar4,1);
                return;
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


// ==== GarbageItem$$OnDestroy @ 1805d73b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageItem__OnDestroy(GarbageItem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  intptr_t *piVar3;
  char cVar4;
  FrameWork_MessageCallback_o *pFVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b9d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25bb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25bbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b9d = '\x01';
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
    piVar3 = Method_GarbageItem_RefreshItemInfo__;
    (pFVar5->fields).super.super.method_ptr = *Method_GarbageItem_RefreshItemInfo__;
    (pFVar5->fields).super.super.method = (intptr_t)piVar3;
    (pFVar5->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(pFVar2,0x13a8,pFVar5,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_MessageManager;
        pFVar5 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
        piVar3 = Method_GarbageItem_NoticeCloseItemInput__;
        (pFVar5->fields).super.super.method_ptr = *Method_GarbageItem_NoticeCloseItemInput__;
        (pFVar5->fields).super.super.method = (intptr_t)piVar3;
        (pFVar5->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__RemoveHandler(pFVar2,0x13a9,pFVar5,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbageItem$$OnDisable @ 1805d7520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageItem__OnDisable(GarbageItem_o *__this,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int32_t local_38;
  int32_t iStack_34;
  MemoryCheck_TkByte4_Fields MStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  GarbageItem__set_curNum(__this,0.0,(MethodInfo *)0x0);
  local_38 = (__this->fields)._curNum.fields.currentCryptoKey;
  iStack_34 = (__this->fields)._curNum.fields.hiddenValue;
  MStack_30 = (__this->fields)._curNum.fields.hiddenValueOldByte4.fields;
  uStack_2c = *(undefined4 *)&(__this->fields)._curNum.fields.inited;
  pUVar1 = (__this->fields).Field;
  local_28._0_4_ = (__this->fields)._curNum.fields.fakeValue;
  local_28._4_1_ = (__this->fields)._curNum.fields.fakeValueActive;
  local_28._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0x15;
  uVar3 = FUN_18085f9b0(&local_38);
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatSingle(uVar3,0,uVar2,0);
  if (pUVar1 == (UnityEngine_UI_InputField_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_InputField__SetText(pUVar1,uVar2,1,0);
  return;
}


// ==== GarbageItem$$Start @ 1805d75b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageItem__Start(GarbageItem_o *__this,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  UnityEngine_UI_InputField_OnChangeEvent_o *pUVar2;
  undefined8 *puVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b58 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25bd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25bd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b58 = '\x01';
  }
  pUVar1 = (__this->fields).Field;
  if ((pUVar1 != (UnityEngine_UI_InputField_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnValueChanged,
     pUVar2 != (UnityEngine_UI_InputField_OnChangeEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).Field;
    if (pUVar1 != (UnityEngine_UI_InputField_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnValueChanged;
      lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction<string>_TypeInfo);
      puVar3 = Method_GarbageItem_<Start>b__19_0__;
      *(undefined8 *)(lVar6 + 0x10) = *Method_GarbageItem_<Start>b__19_0__;
      *(undefined8 **)(lVar6 + 0x28) = puVar3;
      *(GarbageItem_o **)(lVar6 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_InputField_OnChangeEvent_o *)0x0) {
        puVar3 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)(Method_UnityEngine_Events_UnityEvent<string>_AddListener__ + 0x18)
                   + 0xc0);
        uVar7 = (*(code *)*puVar3)(lVar6,puVar3);
        UnityEngine_Events_UnityEventBase__AddCall(pUVar2,uVar7,0);
        pUVar4 = (__this->fields).leftBtn;
        if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar5 = (pUVar4->fields).m_OnClick,
           pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
          pUVar4 = (__this->fields).leftBtn;
          if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar5 = (pUVar4->fields).m_OnClick;
            lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar3 = Method_GarbageItem_<Start>b__19_1__;
            *(undefined8 *)(lVar6 + 0x10) = *Method_GarbageItem_<Start>b__19_1__;
            *(undefined8 **)(lVar6 + 0x28) = puVar3;
            *(GarbageItem_o **)(lVar6 + 0x20) = __this;
            if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar6,0);
              pUVar4 = (__this->fields).rightBtn;
              if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar5 = (pUVar4->fields).m_OnClick,
                 pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                pUVar4 = (__this->fields).rightBtn;
                if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar5 = (pUVar4->fields).m_OnClick;
                  lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar3 = Method_GarbageItem_<Start>b__19_2__;
                  *(undefined8 *)(lVar6 + 0x10) = *Method_GarbageItem_<Start>b__19_2__;
                  *(undefined8 **)(lVar6 + 0x28) = puVar3;
                  *(GarbageItem_o **)(lVar6 + 0x20) = __this;
                  if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar6,0);
                    pUVar4 = (__this->fields).maxBtn;
                    if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                       (pUVar5 = (pUVar4->fields).m_OnClick,
                       pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                      pUVar4 = (__this->fields).maxBtn;
                      if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                        pUVar5 = (pUVar4->fields).m_OnClick;
                        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar3 = Method_GarbageItem_<Start>b__19_3__;
                        *(undefined8 *)(lVar6 + 0x10) = *Method_GarbageItem_<Start>b__19_3__;
                        *(undefined8 **)(lVar6 + 0x28) = puVar3;
                        *(GarbageItem_o **)(lVar6 + 0x20) = __this;
                        if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar6,0);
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbageItem$$NoticeCloseItemInput @ 1805d7800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageItem__NoticeCloseItemInput
               (GarbageItem_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pUVar1 = (__this->fields).Field;
  if (pUVar1 != (UnityEngine_UI_InputField_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable(pUVar1,0,0);
    pUVar2 = (__this->fields).leftBtn;
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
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
        (*DAT_1826ccce0)(lVar4,0);
        pUVar2 = (__this->fields).rightBtn;
        if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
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
            (*DAT_1826ccce0)(lVar4,0);
            pUVar2 = (__this->fields).maxBtn;
            if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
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
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar3 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826ccce0 = pcVar3;
                }
                    /* WARNING: Could not recover jumptable at 0x0001805d7983. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*DAT_1826ccce0)(lVar4,0);
                return;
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


// ==== GarbageItem$$RefreshItemInfo @ 1805d7a20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageItem__RefreshItemInfo
               (GarbageItem_o *__this,System_Object_array *objs,MethodInfo *method)

{
  byte bVar1;
  Il2CppObject *pIVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  System_Collections_Generic_Dictionary_int__GarbagePlaceInfo__o *pSVar7;
  UnityEngine_UI_InputField_o *pUVar8;
  UnityEngine_UI_Text_o *pUVar9;
  longlong lVar10;
  undefined8 uVar11;
  System_Object_array *objs_00;
  Il2CppObject *pIVar12;
  undefined4 uVar13;
  float fVar14;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c3bae == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25bc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25bc4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3bae = '\x01';
  }
  GarbageItem__set_maxNum(__this,0.0,(MethodInfo *)0x0);
  if (objs != (System_Object_array *)0x0) {
    if ((int)objs->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pIVar2 = objs->m_Items[0];
    pIVar12 = (Il2CppObject *)0x0;
    if (pIVar2 != (Il2CppObject *)0x0) {
      bVar1 = (GarbageOutputConfig_TypeInfo->_2).typeHierarchyDepth;
      if (((pIVar2->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pIVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)GarbageOutputConfig_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar2);
      }
      pIVar12 = pIVar2;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
        (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0)) &&
       (((pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0 &&
         (pSVar7 = (pPVar6->fields).GarbagePlaceInfoDic, pIVar12 != (Il2CppObject *)0x0)) &&
        (pSVar7 != (System_Collections_Generic_Dictionary_int__GarbagePlaceInfo__o *)0x0)))) {
      lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar7,*(undefined4 *)&pIVar12[1].klass);
      if ((__this->fields).ItemId == 0x3e9) {
        if (lVar10 == 0) goto LAB_1805d7d3d;
        GarbageItem__set_maxNum(__this,*(float *)(lVar10 + 0x10),(MethodInfo *)0x0);
      }
      if ((__this->fields).ItemId == 0x3ea) {
        if (lVar10 == 0) goto LAB_1805d7d3d;
        GarbageItem__set_maxNum(__this,*(float *)(lVar10 + 0x14),(MethodInfo *)0x0);
      }
      if ((__this->fields).ItemId == 0x3eb) {
        if (lVar10 == 0) goto LAB_1805d7d3d;
        GarbageItem__set_maxNum(__this,*(float *)(lVar10 + 0x18),(MethodInfo *)0x0);
      }
      if ((__this->fields).ItemId == 0x3ec) {
        if (lVar10 == 0) goto LAB_1805d7d3d;
        GarbageItem__set_maxNum(__this,*(float *)(lVar10 + 0x1c),(MethodInfo *)0x0);
      }
      if ((__this->fields).ItemId == 0x3ed) {
        if (lVar10 == 0) goto LAB_1805d7d3d;
        GarbageItem__set_maxNum(__this,(float)*(int *)(lVar10 + 0x20),(MethodInfo *)0x0);
      }
      GarbageItem__set_curNum(__this,0.0,(MethodInfo *)0x0);
      pUVar8 = (__this->fields).Field;
      local_48._0_4_ = (__this->fields)._curNum.fields.currentCryptoKey;
      local_48._4_4_ = (__this->fields)._curNum.fields.hiddenValue;
      uStack_40._0_4_ = (__this->fields)._curNum.fields.hiddenValueOldByte4;
      uStack_40._4_1_ = (__this->fields)._curNum.fields.inited;
      uStack_40._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0xd;
      local_38._0_4_ = (__this->fields)._curNum.fields.fakeValue;
      local_38._4_1_ = (__this->fields)._curNum.fields.fakeValueActive;
      local_38._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0x15;
      uVar13 = FUN_18085f9b0(&local_48);
      uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar11 = System_Number__FormatSingle(uVar13,0,uVar11,0);
      if (pUVar8 != (UnityEngine_UI_InputField_o *)0x0) {
        UnityEngine_UI_InputField__SetText(pUVar8,uVar11,1,0);
        GarbageItem__RefreshTitle(__this,(MethodInfo *)0x0);
        local_48._0_4_ = (__this->fields)._maxNum.fields.currentCryptoKey;
        local_48._4_4_ = (__this->fields)._maxNum.fields.hiddenValue;
        uStack_40._0_4_ = (__this->fields)._maxNum.fields.hiddenValueOldByte4;
        uStack_40._4_1_ = (__this->fields)._maxNum.fields.inited;
        uStack_40._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0xd;
        local_38._0_4_ = (__this->fields)._maxNum.fields.fakeValue;
        local_38._4_1_ = (__this->fields)._maxNum.fields.fakeValueActive;
        local_38._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0x15;
        fVar14 = (float)FUN_18085f9b0(&local_48);
        pUVar9 = (__this->fields).Title;
        if (fVar14 <= 0.0) {
          if (pUVar9 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805d7d3d;
          local_48 = CONCAT44(_UNK_1823673c4,_DAT_1823673c0);
          uStack_40 = CONCAT44(_UNK_1823673cc,_UNK_1823673c8);
          (*(pUVar9->klass->vtable)._23_set_color.methodPtr)(pUVar9,&local_48);
          objs_00 = (System_Object_array *)
                    Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                              (Method_System_Array_Empty<object>__);
          GarbageItem__NoticeCloseItemInput(__this,objs_00,(MethodInfo *)0x0);
        }
        else {
          if (pUVar9 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805d7d3d;
          local_48 = CONCAT44(_UNK_182367634,_DAT_182367630);
          uStack_40 = CONCAT44(_UNK_18236763c,_UNK_182367638);
          (*(pUVar9->klass->vtable)._23_set_color.methodPtr)
                    (pUVar9,&local_48,(pUVar9->klass->vtable)._23_set_color.method);
        }
        return;
      }
    }
  }
LAB_1805d7d3d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbageItem$$NoticeUpdatePrice @ 1805d7d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageItem__NoticeUpdatePrice(GarbageItem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  int32_t local_res18 [2];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3b43 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25bb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25bb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b43 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = (__this->fields).ItemId;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      local_28._0_4_ = (__this->fields)._curNum.fields.currentCryptoKey;
      local_28._4_4_ = (__this->fields)._curNum.fields.hiddenValue;
      uStack_20._0_4_ = (__this->fields)._curNum.fields.hiddenValueOldByte4;
      uStack_20._4_1_ = (__this->fields)._curNum.fields.inited;
      uStack_20._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0xd;
      local_18._0_4_ = (__this->fields)._curNum.fields.fakeValue;
      local_18._4_1_ = (__this->fields)._curNum.fields.fakeValueActive;
      local_18._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0x15;
      local_res18[0] = FUN_18085f9b0(&local_28);
      pIVar2 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res18);
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((uint)pParam->max_length < 2) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[1] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x13a7,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbageItem$$RefreshTitle @ 1805d7f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageItem__RefreshTitle(GarbageItem_o *__this,MethodInfo *method)

{
  int iVar1;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar2;
  Il2CppObject *pIVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  UnityEngine_UI_Text_o *pUVar6;
  undefined4 local_res8 [2];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c3ba7 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25bc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25bcc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ba7 = '\x01';
  }
  iVar1 = (__this->fields).ItemId;
  if (iVar1 == 0x3e9) {
    pUVar6 = (__this->fields).Title;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pars == (System_Object_array *)0x0) goto LAB_1805d84a7;
    if ((STR_____0___26f90d0 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR_____0___26f90d0,(((pars->obj).klass)->_1).element_class),
       lVar2 == 0)) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)pars->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pars->m_Items[0] = STR_____0___26f90d0;
    local_38._0_4_ = (__this->fields)._maxNum.fields.currentCryptoKey;
    local_38._4_4_ = (__this->fields)._maxNum.fields.hiddenValue;
    uStack_30._0_4_ = (__this->fields)._maxNum.fields.hiddenValueOldByte4;
    uStack_30._4_1_ = (__this->fields)._maxNum.fields.inited;
    uStack_30._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0xd;
    local_28._0_4_ = (__this->fields)._maxNum.fields.fakeValue;
    local_28._4_1_ = (__this->fields)._maxNum.fields.fakeValueActive;
    local_28._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0x15;
    local_res8[0] = FUN_18085f9b0(&local_38);
    pIVar3 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
    if ((pIVar3 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(pIVar3,(((pars->obj).klass)->_1).element_class), lVar2 == 0)) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((uint)pars->max_length < 2) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
  }
  else if (iVar1 == 0x3ea) {
    pUVar6 = (__this->fields).Title;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pars == (System_Object_array *)0x0) goto LAB_1805d84a7;
    if ((STR_____0___26f9040 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR_____0___26f9040,(((pars->obj).klass)->_1).element_class),
       lVar2 == 0)) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)pars->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pars->m_Items[0] = STR_____0___26f9040;
    local_38._0_4_ = (__this->fields)._maxNum.fields.currentCryptoKey;
    local_38._4_4_ = (__this->fields)._maxNum.fields.hiddenValue;
    uStack_30._0_4_ = (__this->fields)._maxNum.fields.hiddenValueOldByte4;
    uStack_30._4_1_ = (__this->fields)._maxNum.fields.inited;
    uStack_30._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0xd;
    local_28._0_4_ = (__this->fields)._maxNum.fields.fakeValue;
    local_28._4_1_ = (__this->fields)._maxNum.fields.fakeValueActive;
    local_28._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0x15;
    local_res8[0] = FUN_18085f9b0(&local_38);
    pIVar3 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
    if ((pIVar3 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(pIVar3,(((pars->obj).klass)->_1).element_class), lVar2 == 0)) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((uint)pars->max_length < 2) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
  }
  else if (iVar1 == 0x3eb) {
    pUVar6 = (__this->fields).Title;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pars == (System_Object_array *)0x0) goto LAB_1805d84a7;
    if ((STR____0____26f86c8 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR____0____26f86c8,(((pars->obj).klass)->_1).element_class),
       lVar2 == 0)) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)pars->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pars->m_Items[0] = STR____0____26f86c8;
    local_38._0_4_ = (__this->fields)._maxNum.fields.currentCryptoKey;
    local_38._4_4_ = (__this->fields)._maxNum.fields.hiddenValue;
    uStack_30._0_4_ = (__this->fields)._maxNum.fields.hiddenValueOldByte4;
    uStack_30._4_1_ = (__this->fields)._maxNum.fields.inited;
    uStack_30._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0xd;
    local_28._0_4_ = (__this->fields)._maxNum.fields.fakeValue;
    local_28._4_1_ = (__this->fields)._maxNum.fields.fakeValueActive;
    local_28._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0x15;
    local_res8[0] = FUN_18085f9b0(&local_38);
    pIVar3 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
    if ((pIVar3 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(pIVar3,(((pars->obj).klass)->_1).element_class), lVar2 == 0)) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((uint)pars->max_length < 2) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
  }
  else if (iVar1 == 0x3ec) {
    pUVar6 = (__this->fields).Title;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pars == (System_Object_array *)0x0) goto LAB_1805d84a7;
    if ((STR____0____26f8ad8 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR____0____26f8ad8,(((pars->obj).klass)->_1).element_class),
       lVar2 == 0)) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)pars->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pars->m_Items[0] = STR____0____26f8ad8;
    local_38._0_4_ = (__this->fields)._maxNum.fields.currentCryptoKey;
    local_38._4_4_ = (__this->fields)._maxNum.fields.hiddenValue;
    uStack_30._0_4_ = (__this->fields)._maxNum.fields.hiddenValueOldByte4;
    uStack_30._4_1_ = (__this->fields)._maxNum.fields.inited;
    uStack_30._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0xd;
    local_28._0_4_ = (__this->fields)._maxNum.fields.fakeValue;
    local_28._4_1_ = (__this->fields)._maxNum.fields.fakeValueActive;
    local_28._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0x15;
    local_res8[0] = FUN_18085f9b0(&local_38);
    pIVar3 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
    if ((pIVar3 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(pIVar3,(((pars->obj).klass)->_1).element_class), lVar2 == 0)) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((uint)pars->max_length < 2) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
  }
  else {
    if (iVar1 != 0x3ed) {
      return;
    }
    pUVar6 = (__this->fields).Title;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pars == (System_Object_array *)0x0) goto LAB_1805d84a7;
    if ((STR____0___26f8740 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR____0___26f8740,(((pars->obj).klass)->_1).element_class),
       lVar2 == 0)) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)pars->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pars->m_Items[0] = STR____0___26f8740;
    local_38._0_4_ = (__this->fields)._maxNum.fields.currentCryptoKey;
    local_38._4_4_ = (__this->fields)._maxNum.fields.hiddenValue;
    uStack_30._0_4_ = (__this->fields)._maxNum.fields.hiddenValueOldByte4;
    uStack_30._4_1_ = (__this->fields)._maxNum.fields.inited;
    uStack_30._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0xd;
    local_28._0_4_ = (__this->fields)._maxNum.fields.fakeValue;
    local_28._4_1_ = (__this->fields)._maxNum.fields.fakeValueActive;
    local_28._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0x15;
    local_res8[0] = FUN_18085f9b0(&local_38);
    pIVar3 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
    if ((pIVar3 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(pIVar3,(((pars->obj).klass)->_1).element_class), lVar2 == 0)) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((uint)pars->max_length < 2) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
  }
  pars->m_Items[1] = pIVar3;
  if ((__this_00 != (LanguageTools_o *)0x0) &&
     (pSVar4 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
     pUVar6 != (UnityEngine_UI_Text_o *)0x0)) {
    (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
              (pUVar6,pSVar4,(pUVar6->klass->vtable)._75_set_text.method);
    return;
  }
LAB_1805d84a7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbageItem$$<Start>b__19_0 @ 1805d85a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageItem__<Start>b__19_0(GarbageItem_o *__this,System_String_o *str,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  undefined8 uVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float local_res8 [2];
  int32_t local_38;
  int32_t iStack_34;
  MemoryCheck_TkByte4_Fields MStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  local_38 = (__this->fields)._maxNum.fields.currentCryptoKey;
  iStack_34 = (__this->fields)._maxNum.fields.hiddenValue;
  MStack_30 = (__this->fields)._maxNum.fields.hiddenValueOldByte4.fields;
  uStack_2c = *(undefined4 *)&(__this->fields)._maxNum.fields.inited;
  local_28._0_4_ = (__this->fields)._maxNum.fields.fakeValue;
  local_28._4_1_ = (__this->fields)._maxNum.fields.fakeValueActive;
  local_28._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0x15;
  local_res8[0] = 0.0;
  fVar4 = (float)FUN_18085f9b0(&local_38);
  if (fVar4 <= 0.0) {
    pUVar1 = (__this->fields).Field;
    uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar2 = System_Number__FormatInt32(0,0,uVar2,0);
    if (pUVar1 != (UnityEngine_UI_InputField_o *)0x0) {
      UnityEngine_UI_InputField__SetText(pUVar1,uVar2,1,0);
      return;
    }
    goto LAB_1805d8766;
  }
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo();
  cVar3 = System_Single__TryParse(str,0xe7,uVar2,local_res8,0);
  if (cVar3 == '\0') {
    fVar4 = 0.0;
  }
  else {
    fVar4 = local_res8[0];
  }
  GarbageItem__set_curNum(__this,fVar4,(MethodInfo *)0x0);
  local_38 = (__this->fields)._curNum.fields.currentCryptoKey;
  iStack_34 = (__this->fields)._curNum.fields.hiddenValue;
  MStack_30 = (__this->fields)._curNum.fields.hiddenValueOldByte4.fields;
  uStack_2c = *(undefined4 *)&(__this->fields)._curNum.fields.inited;
  local_28._0_4_ = (__this->fields)._curNum.fields.fakeValue;
  local_28._4_1_ = (__this->fields)._curNum.fields.fakeValueActive;
  local_28._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0x15;
  fVar4 = (float)FUN_18085f9b0(&local_38);
  if (fVar4 <= 0.0) {
    fVar4 = 0.0;
LAB_1805d86b3:
    GarbageItem__set_curNum(__this,fVar4,(MethodInfo *)0x0);
  }
  else {
    local_38 = (__this->fields)._curNum.fields.currentCryptoKey;
    iStack_34 = (__this->fields)._curNum.fields.hiddenValue;
    MStack_30 = (__this->fields)._curNum.fields.hiddenValueOldByte4.fields;
    uStack_2c = *(undefined4 *)&(__this->fields)._curNum.fields.inited;
    local_28._0_4_ = (__this->fields)._curNum.fields.fakeValue;
    local_28._4_1_ = (__this->fields)._curNum.fields.fakeValueActive;
    local_28._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0x15;
    fVar4 = (float)FUN_18085f9b0(&local_38);
    local_38 = (__this->fields)._maxNum.fields.currentCryptoKey;
    iStack_34 = (__this->fields)._maxNum.fields.hiddenValue;
    MStack_30 = (__this->fields)._maxNum.fields.hiddenValueOldByte4.fields;
    uStack_2c = *(undefined4 *)&(__this->fields)._maxNum.fields.inited;
    local_28._0_4_ = (__this->fields)._maxNum.fields.fakeValue;
    local_28._4_1_ = (__this->fields)._maxNum.fields.fakeValueActive;
    local_28._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0x15;
    fVar5 = (float)FUN_18085f9b0(&local_38);
    if (fVar5 < fVar4) {
      local_38 = (__this->fields)._maxNum.fields.currentCryptoKey;
      iStack_34 = (__this->fields)._maxNum.fields.hiddenValue;
      MStack_30 = (__this->fields)._maxNum.fields.hiddenValueOldByte4.fields;
      uStack_2c = *(undefined4 *)&(__this->fields)._maxNum.fields.inited;
      local_28._0_4_ = (__this->fields)._maxNum.fields.fakeValue;
      local_28._4_1_ = (__this->fields)._maxNum.fields.fakeValueActive;
      local_28._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0x15;
      fVar4 = (float)FUN_18085f9b0(&local_38);
      goto LAB_1805d86b3;
    }
  }
  local_38 = (__this->fields)._curNum.fields.currentCryptoKey;
  iStack_34 = (__this->fields)._curNum.fields.hiddenValue;
  MStack_30 = (__this->fields)._curNum.fields.hiddenValueOldByte4.fields;
  uStack_2c = *(undefined4 *)&(__this->fields)._curNum.fields.inited;
  pUVar1 = (__this->fields).Field;
  local_28._0_4_ = (__this->fields)._curNum.fields.fakeValue;
  local_28._4_1_ = (__this->fields)._curNum.fields.fakeValueActive;
  local_28._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0x15;
  uVar6 = FUN_18085f9b0(&local_38);
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatSingle(uVar6,0,uVar2,0);
  if (pUVar1 != (UnityEngine_UI_InputField_o *)0x0) {
    UnityEngine_UI_InputField__SetText(pUVar1,uVar2,0,0);
    GarbageItem__NoticeUpdatePrice(__this,(MethodInfo *)0x0);
    return;
  }
LAB_1805d8766:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbageItem$$<Start>b__19_1 @ 1805d8770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageItem__<Start>b__19_1(GarbageItem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_InputField_o *pUVar2;
  undefined8 uVar3;
  float fVar4;
  undefined4 uVar5;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c3b89 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25bd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25bdc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b89 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
LAB_1805d890f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  local_38._0_4_ = (__this->fields)._maxNum.fields.currentCryptoKey;
  local_38._4_4_ = (__this->fields)._maxNum.fields.hiddenValue;
  uStack_30._0_4_ = (__this->fields)._maxNum.fields.hiddenValueOldByte4;
  uStack_30._4_1_ = (__this->fields)._maxNum.fields.inited;
  uStack_30._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0xd;
  local_28._0_4_ = (__this->fields)._maxNum.fields.fakeValue;
  local_28._4_1_ = (__this->fields)._maxNum.fields.fakeValueActive;
  local_28._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0x15;
  fVar4 = (float)FUN_18085f9b0(&local_38);
  if (0.0 < fVar4) {
    local_38._0_4_ = (__this->fields)._curNum.fields.currentCryptoKey;
    local_38._4_4_ = (__this->fields)._curNum.fields.hiddenValue;
    uStack_30._0_4_ = (__this->fields)._curNum.fields.hiddenValueOldByte4;
    uStack_30._4_1_ = (__this->fields)._curNum.fields.inited;
    uStack_30._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0xd;
    local_28._0_4_ = (__this->fields)._curNum.fields.fakeValue;
    local_28._4_1_ = (__this->fields)._curNum.fields.fakeValueActive;
    local_28._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0x15;
    fVar4 = (float)FUN_18085f9b0(&local_38);
    GarbageItem__set_curNum(__this,fVar4 - DAT_182365f50,(MethodInfo *)0x0);
    local_38._0_4_ = (__this->fields)._curNum.fields.currentCryptoKey;
    local_38._4_4_ = (__this->fields)._curNum.fields.hiddenValue;
    uStack_30._0_4_ = (__this->fields)._curNum.fields.hiddenValueOldByte4;
    uStack_30._4_1_ = (__this->fields)._curNum.fields.inited;
    uStack_30._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0xd;
    local_28._0_4_ = (__this->fields)._curNum.fields.fakeValue;
    local_28._4_1_ = (__this->fields)._curNum.fields.fakeValueActive;
    local_28._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0x15;
    fVar4 = (float)FUN_18085f9b0(&local_38);
    if (fVar4 < 0.0) {
      GarbageItem__set_curNum(__this,0.0,(MethodInfo *)0x0);
    }
    pUVar2 = (__this->fields).Field;
    local_38._0_4_ = (__this->fields)._curNum.fields.currentCryptoKey;
    local_38._4_4_ = (__this->fields)._curNum.fields.hiddenValue;
    uStack_30._0_4_ = (__this->fields)._curNum.fields.hiddenValueOldByte4;
    uStack_30._4_1_ = (__this->fields)._curNum.fields.inited;
    uStack_30._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0xd;
    local_28._0_4_ = (__this->fields)._curNum.fields.fakeValue;
    local_28._4_1_ = (__this->fields)._curNum.fields.fakeValueActive;
    local_28._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0x15;
    uVar5 = FUN_18085f9b0(&local_38);
    uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar3 = System_Number__FormatSingle(uVar5,0,uVar3,0);
    if (pUVar2 == (UnityEngine_UI_InputField_o *)0x0) goto LAB_1805d890f;
    UnityEngine_UI_InputField__SetText(pUVar2,uVar3,1,0);
    GarbageItem__NoticeUpdatePrice(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== GarbageItem$$<Start>b__19_2 @ 1805d8920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageItem__<Start>b__19_2(GarbageItem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_InputField_o *pUVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c3b47 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25be0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25be4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b47 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
LAB_1805d8afe:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  local_38._0_4_ = (__this->fields)._maxNum.fields.currentCryptoKey;
  local_38._4_4_ = (__this->fields)._maxNum.fields.hiddenValue;
  uStack_30._0_4_ = (__this->fields)._maxNum.fields.hiddenValueOldByte4;
  uStack_30._4_1_ = (__this->fields)._maxNum.fields.inited;
  uStack_30._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0xd;
  local_28._0_4_ = (__this->fields)._maxNum.fields.fakeValue;
  local_28._4_1_ = (__this->fields)._maxNum.fields.fakeValueActive;
  local_28._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0x15;
  fVar4 = (float)FUN_18085f9b0(&local_38);
  if (0.0 < fVar4) {
    local_38._0_4_ = (__this->fields)._curNum.fields.currentCryptoKey;
    local_38._4_4_ = (__this->fields)._curNum.fields.hiddenValue;
    uStack_30._0_4_ = (__this->fields)._curNum.fields.hiddenValueOldByte4;
    uStack_30._4_1_ = (__this->fields)._curNum.fields.inited;
    uStack_30._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0xd;
    local_28._0_4_ = (__this->fields)._curNum.fields.fakeValue;
    local_28._4_1_ = (__this->fields)._curNum.fields.fakeValueActive;
    local_28._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0x15;
    fVar4 = (float)FUN_18085f9b0(&local_38);
    GarbageItem__set_curNum(__this,fVar4 + DAT_182365f50,(MethodInfo *)0x0);
    local_38._0_4_ = (__this->fields)._curNum.fields.currentCryptoKey;
    local_38._4_4_ = (__this->fields)._curNum.fields.hiddenValue;
    uStack_30._0_4_ = (__this->fields)._curNum.fields.hiddenValueOldByte4;
    uStack_30._4_1_ = (__this->fields)._curNum.fields.inited;
    uStack_30._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0xd;
    local_28._0_4_ = (__this->fields)._curNum.fields.fakeValue;
    local_28._4_1_ = (__this->fields)._curNum.fields.fakeValueActive;
    local_28._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0x15;
    fVar4 = (float)FUN_18085f9b0(&local_38);
    local_38._0_4_ = (__this->fields)._maxNum.fields.currentCryptoKey;
    local_38._4_4_ = (__this->fields)._maxNum.fields.hiddenValue;
    uStack_30._0_4_ = (__this->fields)._maxNum.fields.hiddenValueOldByte4;
    uStack_30._4_1_ = (__this->fields)._maxNum.fields.inited;
    uStack_30._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0xd;
    local_28._0_4_ = (__this->fields)._maxNum.fields.fakeValue;
    local_28._4_1_ = (__this->fields)._maxNum.fields.fakeValueActive;
    local_28._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0x15;
    fVar5 = (float)FUN_18085f9b0(&local_38);
    if (fVar5 < fVar4) {
      local_38._0_4_ = (__this->fields)._maxNum.fields.currentCryptoKey;
      local_38._4_4_ = (__this->fields)._maxNum.fields.hiddenValue;
      uStack_30._0_4_ = (__this->fields)._maxNum.fields.hiddenValueOldByte4;
      uStack_30._4_1_ = (__this->fields)._maxNum.fields.inited;
      uStack_30._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0xd;
      local_28._0_4_ = (__this->fields)._maxNum.fields.fakeValue;
      local_28._4_1_ = (__this->fields)._maxNum.fields.fakeValueActive;
      local_28._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0x15;
      fVar4 = (float)FUN_18085f9b0(&local_38);
      GarbageItem__set_curNum(__this,fVar4,(MethodInfo *)0x0);
    }
    pUVar2 = (__this->fields).Field;
    local_38._0_4_ = (__this->fields)._curNum.fields.currentCryptoKey;
    local_38._4_4_ = (__this->fields)._curNum.fields.hiddenValue;
    uStack_30._0_4_ = (__this->fields)._curNum.fields.hiddenValueOldByte4;
    uStack_30._4_1_ = (__this->fields)._curNum.fields.inited;
    uStack_30._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0xd;
    local_28._0_4_ = (__this->fields)._curNum.fields.fakeValue;
    local_28._4_1_ = (__this->fields)._curNum.fields.fakeValueActive;
    local_28._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0x15;
    uVar6 = FUN_18085f9b0(&local_38);
    uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar3 = System_Number__FormatSingle(uVar6,0,uVar3,0);
    if (pUVar2 == (UnityEngine_UI_InputField_o *)0x0) goto LAB_1805d8afe;
    UnityEngine_UI_InputField__SetText(pUVar2,uVar3,1,0);
    GarbageItem__NoticeUpdatePrice(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== GarbageItem$$<Start>b__19_3 @ 1805d8b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageItem__<Start>b__19_3(GarbageItem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_InputField_o *pUVar2;
  undefined8 uVar3;
  float fVar4;
  undefined4 uVar5;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c3b5e == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25be8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25bec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b5e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
LAB_1805d8c76:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  local_38._0_4_ = (__this->fields)._maxNum.fields.currentCryptoKey;
  local_38._4_4_ = (__this->fields)._maxNum.fields.hiddenValue;
  uStack_30._0_4_ = (__this->fields)._maxNum.fields.hiddenValueOldByte4;
  uStack_30._4_1_ = (__this->fields)._maxNum.fields.inited;
  uStack_30._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0xd;
  local_28._0_4_ = (__this->fields)._maxNum.fields.fakeValue;
  local_28._4_1_ = (__this->fields)._maxNum.fields.fakeValueActive;
  local_28._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0x15;
  fVar4 = (float)FUN_18085f9b0(&local_38);
  if (0.0 < fVar4) {
    local_38._0_4_ = (__this->fields)._maxNum.fields.currentCryptoKey;
    local_38._4_4_ = (__this->fields)._maxNum.fields.hiddenValue;
    uStack_30._0_4_ = (__this->fields)._maxNum.fields.hiddenValueOldByte4;
    uStack_30._4_1_ = (__this->fields)._maxNum.fields.inited;
    uStack_30._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0xd;
    local_28._0_4_ = (__this->fields)._maxNum.fields.fakeValue;
    local_28._4_1_ = (__this->fields)._maxNum.fields.fakeValueActive;
    local_28._5_3_ = *(undefined3 *)&(__this->fields)._maxNum.fields.field_0x15;
    fVar4 = (float)FUN_18085f9b0(&local_38);
    GarbageItem__set_curNum(__this,fVar4,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).Field;
    local_38._0_4_ = (__this->fields)._curNum.fields.currentCryptoKey;
    local_38._4_4_ = (__this->fields)._curNum.fields.hiddenValue;
    uStack_30._0_4_ = (__this->fields)._curNum.fields.hiddenValueOldByte4;
    uStack_30._4_1_ = (__this->fields)._curNum.fields.inited;
    uStack_30._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0xd;
    local_28._0_4_ = (__this->fields)._curNum.fields.fakeValue;
    local_28._4_1_ = (__this->fields)._curNum.fields.fakeValueActive;
    local_28._5_3_ = *(undefined3 *)&(__this->fields)._curNum.fields.field_0x15;
    uVar5 = FUN_18085f9b0(&local_38);
    uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar3 = System_Number__FormatSingle(uVar5,0,uVar3,0);
    if (pUVar2 == (UnityEngine_UI_InputField_o *)0x0) goto LAB_1805d8c76;
    UnityEngine_UI_InputField__SetText(pUVar2,uVar3,1,0);
    GarbageItem__NoticeUpdatePrice(__this,(MethodInfo *)0x0);
  }
  return;
}



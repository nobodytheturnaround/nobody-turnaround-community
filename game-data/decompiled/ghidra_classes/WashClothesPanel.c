// ==== WashClothesPanel.<>c__DisplayClass47_0$$<AddToAirClothes>b__0 @ 1802da330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel_<>c__DisplayClass47_0__<AddToAirClothes>b__0
               (WashClothesPanel___c__DisplayClass47_0_o *__this,UnityEngine_Sprite_o *o,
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
  
  if (DAT_1826c0b77 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52700 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52704 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b77 = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).obj;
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
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cac48 = pcVar3;
      }
      lVar4 = (*DAT_1826cac48)(lVar4,0);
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


// ==== WashClothesPanel.<>c__DisplayClass48_0$$<AddToBag>b__0 @ 1802da4b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel_<>c__DisplayClass48_0__<AddToBag>b__0
               (WashClothesPanel___c__DisplayClass48_0_o *__this,UnityEngine_Sprite_o *o,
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
  
  if (DAT_1826c0ac7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52758 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5275c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ac7 = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).obj;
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
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cac48 = pcVar3;
      }
      lVar4 = (*DAT_1826cac48)(lVar4,0);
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


// ==== WashClothesPanel.<>c__DisplayClass65_0$$<RefreshWashContent>b__0 @ 1802da630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel_<>c__DisplayClass65_0__<RefreshWashContent>b__0
               (WashClothesPanel___c__DisplayClass65_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  int32_t iVar1;
  WashClothesPanel_o *pWVar2;
  UnityEngine_Transform_o *pUVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0bc4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0bc4 = '\x01';
  }
  pWVar2 = (__this->fields).__4__this;
  if (pWVar2 != (WashClothesPanel_o *)0x0) {
    pUVar3 = (pWVar2->fields).WashContent;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Equality(pUVar3,0,0);
    if (cVar4 != '\0') {
      return;
    }
    pWVar2 = (__this->fields).__4__this;
    if (pWVar2 != (WashClothesPanel_o *)0x0) {
      pUVar3 = (pWVar2->fields).WashContent;
      iVar1 = (__this->fields).wash.fields.key;
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cac48 = pcVar5;
        }
        lVar6 = (*DAT_1826cac48)(pUVar3,iVar1);
        if (lVar6 != 0) {
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cac48 = pcVar5;
          }
          lVar6 = (*DAT_1826cac48)(lVar6,0);
          if ((lVar6 != 0) &&
             (lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                (lVar6,Method_UnityEngine_Component_GetComponent<Image>__),
             lVar6 != 0)) {
            UnityEngine_UI_Image__set_sprite(lVar6,o,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WashClothesPanel.<>c__DisplayClass69_0$$<RefreshAirContent>b__0 @ 1802da7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel_<>c__DisplayClass69_0__<RefreshAirContent>b__0
               (WashClothesPanel___c__DisplayClass69_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  int32_t iVar1;
  WashClothesPanel_o *pWVar2;
  UnityEngine_Transform_o *pUVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0b1a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b1a = '\x01';
  }
  pWVar2 = (__this->fields).__4__this;
  if (pWVar2 != (WashClothesPanel_o *)0x0) {
    pUVar3 = (pWVar2->fields).AirContent;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Equality(pUVar3,0,0);
    if (cVar4 != '\0') {
      return;
    }
    pWVar2 = (__this->fields).__4__this;
    if (pWVar2 != (WashClothesPanel_o *)0x0) {
      pUVar3 = (pWVar2->fields).AirContent;
      iVar1 = (__this->fields).item.fields.key;
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cac48 = pcVar5;
        }
        lVar6 = (*DAT_1826cac48)(pUVar3,iVar1);
        if (lVar6 != 0) {
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cac48 = pcVar5;
          }
          lVar6 = (*DAT_1826cac48)(lVar6,0);
          if ((lVar6 != 0) &&
             (lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                (lVar6,Method_UnityEngine_Component_GetComponent<Image>__),
             lVar6 != 0)) {
            UnityEngine_UI_Image__set_sprite(lVar6,o,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WashClothesPanel.<>c__DisplayClass70_0$$<RefreshMyContent>b__0 @ 1802da970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel_<>c__DisplayClass70_0__<RefreshMyContent>b__0
               (WashClothesPanel___c__DisplayClass70_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0b72 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52b28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52b2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b72 = '\x01';
  }
  pUVar1 = (__this->fields).CurClothesIcon;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).CurClothesIcon;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,o,0);
  }
  return;
}


// ==== WashClothesPanel$$OnWillShowPanel @ 181cc8fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__OnWillShowPanel(WashClothesPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  HomeSystem_o *pHVar4;
  HomeModel_o *pHVar5;
  WashClothesInfo_o *pWVar6;
  NightEventSystem_o *pNVar7;
  NightLabel_o *pNVar8;
  NightLabelConfig_o *pNVar9;
  JiaJuInfo_o *pJVar10;
  JiaJuInfo_array *pJVar11;
  longlong lVar12;
  longlong lVar13;
  code *pcVar14;
  ItemJiaDianConfig_o *pIVar15;
  undefined8 uVar16;
  System_Collections_Generic_List_JiaJuInfo__o *pSVar17;
  int32_t Id;
  uint uVar18;
  
  uVar18 = 0;
  if (DAT_1826d564a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57738 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5773c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d564a = '\x01';
  }
  pUVar1 = (__this->fields).BgTrans;
  if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
     (lVar13 = UnityEngine_Component__GetComponent<Renderer>
                         (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__), lVar13 != 0
     )) {
    UnityEngine_Animator__Play(lVar13,STR__270fd88,0,0,0);
    pUVar1 = (__this->fields).BgTrans;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar14 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cda70 = pcVar14;
      }
      lVar13 = (*DAT_1826cda70)(pUVar1);
      if (lVar13 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar14 == (code *)0x0) {
            uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar16,0);
          }
          DAT_1826ccce0 = pcVar14;
        }
        (*DAT_1826ccce0)(lVar13,1);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)
             ) && (pHVar4 = (pFVar3->fields).GetHomeSystem, pHVar4 != (HomeSystem_o *)0x0)) &&
           (pHVar5 = (pHVar4->fields).model, pHVar5 != (HomeModel_o *)0x0)) {
          pWVar6 = (pHVar5->fields).WashClothesInfoData;
          pNVar7 = (pFVar3->fields).nightSystem;
          if (((pNVar7 != (NightEventSystem_o *)0x0) &&
              (pNVar8 = (pNVar7->fields)._curNightLabel, pNVar8 != (NightLabel_o *)0x0)) &&
             ((pNVar9 = (pNVar8->fields).config, pNVar9 != (NightLabelConfig_o *)0x0 &&
              (pWVar6 != (WashClothesInfo_o *)0x0)))) {
            WashClothesInfo__ChangeAirClothes
                      (pWVar6,(pNVar9->fields).sleepLableId,(MethodInfo *)0x0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar3 = (pFVar2->fields).m_PlayerManager,
                pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
               ((pHVar4 = (pFVar3->fields).GetHomeSystem, pHVar4 != (HomeSystem_o *)0x0 &&
                (pHVar5 = (pHVar4->fields).model, pHVar5 != (HomeModel_o *)0x0)))) {
              pWVar6 = (pHVar5->fields).WashClothesInfoData;
              if (DAT_1826c3fe6 == '\0') {
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27870 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27874 + DAT_1826bf490))
                ;
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c3fe6 = '\x01';
              }
              pSVar17 = (pHVar5->fields).JiaJuInfoList;
              if (pSVar17 != (System_Collections_Generic_List_JiaJuInfo__o *)0x0) {
                lVar13 = 0x20;
                while ((int)uVar18 < (pSVar17->fields)._size) {
                  if (pSVar17 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0)
                  goto LAB_181cc92d8;
                  if ((uint)(pSVar17->fields)._size <= uVar18) {
LAB_181cc92d0:
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  pJVar10 = *(JiaJuInfo_o **)
                             ((longlong)((pSVar17->fields)._items)->m_Items + lVar13 + -0x20);
                  if ((pJVar10 == (JiaJuInfo_o *)0x0) ||
                     (pIVar15 = JiaJuInfo__get_config(pJVar10,(MethodInfo *)0x0),
                     pIVar15 == (ItemJiaDianConfig_o *)0x0)) goto LAB_181cc92d8;
                  if ((pIVar15->fields).itemType == 3) {
                    pSVar17 = (pHVar5->fields).JiaJuInfoList;
                    if (pSVar17 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0)
                    goto LAB_181cc92d8;
                    if ((uint)(pSVar17->fields)._size <= uVar18) goto LAB_181cc92d0;
                    pJVar11 = (pSVar17->fields)._items;
                    lVar12 = *(longlong *)((longlong)pJVar11->m_Items + lVar13 + -0x20);
                    if (lVar12 == 0) goto LAB_181cc92d8;
                    if ((*(char *)(lVar12 + 0x14) == '\0') && (*(char *)(lVar12 + 0x15) != '\0')) {
                      pJVar10 = pJVar11->m_Items[(int)uVar18];
                      if ((pJVar10 != (JiaJuInfo_o *)0x0) &&
                         (pIVar15 = JiaJuInfo__get_config(pJVar10,(MethodInfo *)0x0),
                         pIVar15 != (ItemJiaDianConfig_o *)0x0)) {
                        Id = (pIVar15->fields).itemID;
                        goto LAB_181cc92ac;
                      }
                      goto LAB_181cc92d8;
                    }
                  }
                  uVar18 = uVar18 + 1;
                  lVar13 = lVar13 + 8;
                  pSVar17 = (pHVar5->fields).JiaJuInfoList;
                  if (pSVar17 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0)
                  goto LAB_181cc92d8;
                }
                Id = 1;
LAB_181cc92ac:
                if (pWVar6 != (WashClothesInfo_o *)0x0) {
                  WashClothesInfo__ChangeWasher(pWVar6,Id,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181cc92d8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WashClothesPanel$$HidePanel @ 181cc9310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__HidePanel(WashClothesPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *pFVar2;
  UnityEngine_AudioSource_o *pUVar3;
  FrameWork_UIManager_o *__this_00;
  code *pcVar4;
  undefined8 uVar5;
  
  if (DAT_1826d5611 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576f8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5611 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 != (FrameWork_AudioManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).npccontentSource, pUVar3 != (UnityEngine_AudioSource_o *)0x0)) {
    if (DAT_1826d4280 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d4280 = pcVar4;
    }
    (*DAT_1826d4280)(pUVar3);
    WashClothesPanel__SaveTime(__this,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__UnloadPanel(__this_00,0xa9,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WashClothesPanel$$ShowPanel @ 181cc9450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__ShowPanel
               (WashClothesPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  if (DAT_1826d55fa == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57780 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57784 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55fa = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).ExitBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).ExitBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_WashClothesPanel_<ShowPanel>b__2_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_WashClothesPanel_<ShowPanel>b__2_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(WashClothesPanel_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        pUVar1 = (__this->fields).WashBtn;
        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
           ((pUVar1->fields).m_OnClick != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners();
          pUVar1 = (__this->fields).GetBtn;
          if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
             ((pUVar1->fields).m_OnClick != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners();
            (__this->fields).WasherStart = false;
            (__this->fields).AirStart = false;
            (__this->fields).isHold = false;
            WashClothesPanel__InitContent(__this,(MethodInfo *)0x0);
            WashClothesPanel__RefreshMyContent(__this,(MethodInfo *)0x0);
            WashClothesPanel__RefreshWashContent(__this,(MethodInfo *)0x0);
            WashClothesPanel__RefreshAirContent(__this,(MethodInfo *)0x0);
            WashClothesPanel__Init(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WashClothesPanel$$Init @ 181cc95d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__Init(WashClothesPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  intptr_t *piVar2;
  int iVar3;
  System_Action_PointerEventData__o *pSVar4;
  code *pcVar5;
  longlong lVar6;
  SmallGamePointerEvent_o *pSVar7;
  longlong lVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar10 = 0;
  if (DAT_1826d5656 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57708 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5770c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5656 = '\x01';
  }
  (__this->fields).updatetime = 0.0;
  (__this->fields).updatecount = 0;
  WashClothesPanel__RefreshWashBtn(__this,(MethodInfo *)0x0);
  pSVar7 = (__this->fields).bgParent;
  pSVar4 = (System_Action_PointerEventData__o *)
           FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
  piVar2 = Method_WashClothesPanel_OnPointerDown__;
  (pSVar4->fields).super.super.method_ptr = *Method_WashClothesPanel_OnPointerDown__;
  (pSVar4->fields).super.super.method = (intptr_t)piVar2;
  (pSVar4->fields).super.super.m_target = (Il2CppObject *)__this;
  if (pSVar7 != (SmallGamePointerEvent_o *)0x0) {
    (pSVar7->fields).PointerDown = pSVar4;
    pSVar7 = (__this->fields).bgParent;
    pSVar4 = (System_Action_PointerEventData__o *)
             FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
    piVar2 = Method_WashClothesPanel_OnPointerUp__;
    (pSVar4->fields).super.super.method_ptr = *Method_WashClothesPanel_OnPointerUp__;
    (pSVar4->fields).super.super.method = (intptr_t)piVar2;
    (pSVar4->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pSVar7 != (SmallGamePointerEvent_o *)0x0) {
      (pSVar7->fields).PointerUp = pSVar4;
      pSVar7 = (__this->fields).xiyijiParent;
      pSVar4 = (System_Action_PointerEventData__o *)
               FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
      piVar2 = Method_WashClothesPanel_OnPointerDown__;
      (pSVar4->fields).super.super.method_ptr = *Method_WashClothesPanel_OnPointerDown__;
      (pSVar4->fields).super.super.method = (intptr_t)piVar2;
      (pSVar4->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pSVar7 != (SmallGamePointerEvent_o *)0x0) {
        (pSVar7->fields).PointerDown = pSVar4;
        pSVar7 = (__this->fields).xiyijiParent;
        pSVar4 = (System_Action_PointerEventData__o *)
                 FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
        piVar2 = Method_WashClothesPanel_OnPointerUp__;
        (pSVar4->fields).super.super.method_ptr = *Method_WashClothesPanel_OnPointerUp__;
        (pSVar4->fields).super.super.method = (intptr_t)piVar2;
        (pSVar4->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pSVar7 != (SmallGamePointerEvent_o *)0x0) {
          (pSVar7->fields).PointerUp = pSVar4;
          pSVar7 = (__this->fields).liangshaiParent;
          pSVar4 = (System_Action_PointerEventData__o *)
                   FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
          piVar2 = Method_WashClothesPanel_OnPointerDown__;
          (pSVar4->fields).super.super.method_ptr = *Method_WashClothesPanel_OnPointerDown__;
          (pSVar4->fields).super.super.method = (intptr_t)piVar2;
          (pSVar4->fields).super.super.m_target = (Il2CppObject *)__this;
          if (pSVar7 != (SmallGamePointerEvent_o *)0x0) {
            (pSVar7->fields).PointerDown = pSVar4;
            pSVar7 = (__this->fields).liangshaiParent;
            pSVar4 = (System_Action_PointerEventData__o *)
                     FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
            piVar2 = Method_WashClothesPanel_OnPointerUp__;
            (pSVar4->fields).super.super.method_ptr = *Method_WashClothesPanel_OnPointerUp__;
            (pSVar4->fields).super.super.method = (intptr_t)piVar2;
            (pSVar4->fields).super.super.m_target = (Il2CppObject *)__this;
            if (pSVar7 != (SmallGamePointerEvent_o *)0x0) {
              iVar11 = 0;
              while( true ) {
                (pSVar7->fields).PointerUp = pSVar4;
                pUVar1 = (__this->fields).WashContent;
                if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
                if (DAT_1826ca918 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                  if (pcVar5 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826ca918 = pcVar5;
                }
                iVar3 = (*DAT_1826ca918)(pUVar1);
                if (iVar3 <= iVar11) {
                  iVar11 = 0;
                  goto LAB_181cc989d;
                }
                pUVar1 = (__this->fields).WashContent;
                if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
                if (DAT_1826cac48 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                  if (pcVar5 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cac48 = pcVar5;
                }
                lVar6 = (*DAT_1826cac48)(pUVar1,iVar11);
                if (lVar6 == 0) break;
                pSVar7 = (SmallGamePointerEvent_o *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar6,
                                    Method_UnityEngine_Component_GetComponent<SmallGamePointerEvent>__
                                   );
                pSVar4 = (System_Action_PointerEventData__o *)
                         FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
                piVar2 = Method_WashClothesPanel_OnPointerDown__;
                (pSVar4->fields).super.super.method_ptr = *Method_WashClothesPanel_OnPointerDown__;
                (pSVar4->fields).super.super.method = (intptr_t)piVar2;
                (pSVar4->fields).super.super.m_target = (Il2CppObject *)__this;
                if (pSVar7 == (SmallGamePointerEvent_o *)0x0) break;
                (pSVar7->fields).PointerDown = pSVar4;
                pSVar4 = (System_Action_PointerEventData__o *)
                         FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
                piVar2 = Method_WashClothesPanel_OnPointerUp__;
                (pSVar4->fields).super.super.method_ptr = *Method_WashClothesPanel_OnPointerUp__;
                (pSVar4->fields).super.super.method = (intptr_t)piVar2;
                (pSVar4->fields).super.super.m_target = (Il2CppObject *)__this;
                iVar11 = iVar11 + 1;
              }
            }
          }
        }
      }
    }
  }
LAB_181cc9aaf:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_181cc989d:
  pUVar1 = (__this->fields).AirContent;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_181cc9aaf;
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar5 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826ca918 = pcVar5;
  }
  iVar3 = (*DAT_1826ca918)(pUVar1);
  if (iVar3 <= iVar11) goto LAB_181cc999c;
  pUVar1 = (__this->fields).AirContent;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_181cc9aaf;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar5 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cac48 = pcVar5;
  }
  lVar6 = (*DAT_1826cac48)(pUVar1,iVar11);
  if (lVar6 == 0) goto LAB_181cc9aaf;
  lVar6 = UnityEngine_Component__GetComponent<Renderer>
                    (lVar6,Method_UnityEngine_Component_GetComponent<SmallGamePointerEvent>__);
  lVar8 = FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
  piVar2 = Method_WashClothesPanel_OnPointerDown__;
  *(intptr_t *)(lVar8 + 0x10) = *Method_WashClothesPanel_OnPointerDown__;
  *(intptr_t **)(lVar8 + 0x28) = piVar2;
  *(WashClothesPanel_o **)(lVar8 + 0x20) = __this;
  if (lVar6 == 0) goto LAB_181cc9aaf;
  *(longlong *)(lVar6 + 0x38) = lVar8;
  lVar8 = FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
  piVar2 = Method_WashClothesPanel_OnPointerUp__;
  *(intptr_t *)(lVar8 + 0x10) = *Method_WashClothesPanel_OnPointerUp__;
  *(intptr_t **)(lVar8 + 0x28) = piVar2;
  *(WashClothesPanel_o **)(lVar8 + 0x20) = __this;
  *(longlong *)(lVar6 + 0x40) = lVar8;
  iVar11 = iVar11 + 1;
  goto LAB_181cc989d;
LAB_181cc999c:
  pUVar1 = (__this->fields).MyContent;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_181cc9aaf;
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar5 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826ca918 = pcVar5;
  }
  iVar11 = (*DAT_1826ca918)(pUVar1);
  if (iVar11 <= iVar10) {
    return;
  }
  pUVar1 = (__this->fields).MyContent;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_181cc9aaf;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar5 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cac48 = pcVar5;
  }
  lVar6 = (*DAT_1826cac48)(pUVar1,iVar10);
  if (lVar6 == 0) goto LAB_181cc9aaf;
  lVar6 = UnityEngine_Component__GetComponent<Renderer>
                    (lVar6,Method_UnityEngine_Component_GetComponent<SmallGamePointerEvent>__);
  lVar8 = FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
  piVar2 = Method_WashClothesPanel_OnPointerDown__;
  *(intptr_t *)(lVar8 + 0x10) = *Method_WashClothesPanel_OnPointerDown__;
  *(intptr_t **)(lVar8 + 0x28) = piVar2;
  *(WashClothesPanel_o **)(lVar8 + 0x20) = __this;
  if (lVar6 == 0) goto LAB_181cc9aaf;
  *(longlong *)(lVar6 + 0x38) = lVar8;
  lVar8 = FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
  piVar2 = Method_WashClothesPanel_OnPointerUp__;
  *(intptr_t *)(lVar8 + 0x10) = *Method_WashClothesPanel_OnPointerUp__;
  *(intptr_t **)(lVar8 + 0x28) = piVar2;
  *(WashClothesPanel_o **)(lVar8 + 0x20) = __this;
  *(longlong *)(lVar6 + 0x40) = lVar8;
  iVar10 = iVar10 + 1;
  goto LAB_181cc999c;
}


// ==== WashClothesPanel$$SaveTime @ 181cc9b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__SaveTime(WashClothesPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  HomeSystem_o *pHVar4;
  HomeModel_o *pHVar5;
  WashClothesInfo_o *pWVar6;
  undefined8 *puVar7;
  System_Collections_Generic_Dictionary_int__WashClothCom__o *pSVar8;
  longlong lVar9;
  char cVar10;
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *pSVar11;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *pSVar12;
  undefined4 local_c8 [4];
  System_Collections_Generic_Dictionary_int__WashClothCom__o *local_b8;
  ulonglong uStack_b0;
  ulonglong local_a8;
  longlong lStack_a0;
  undefined8 local_98;
  System_Collections_Generic_Dictionary_int__WashClothCom__o *local_90;
  uint uStack_88;
  undefined4 uStack_84;
  undefined8 local_70;
  undefined4 *local_68;
  
  if (DAT_1826d55b1 == '\0') {
    local_b8 = (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0;
    uStack_b0 = 0;
    local_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57770 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57774 + DAT_1826bf490),&local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55b1 = '\x01';
  }
  local_68 = local_c8;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pHVar4 = (pFVar3->fields).GetHomeSystem, pHVar4 != (HomeSystem_o *)0x0)) &&
     (pHVar5 = (pHVar4->fields).model, pHVar5 != (HomeModel_o *)0x0)) {
    pWVar6 = (pHVar5->fields).WashClothesInfoData;
    pSVar11 = (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)
              FUN_18011e230(System_Collections_Generic_Dictionary<int,_SaveWashClothesData>_TypeInfo
                           );
    if (pSVar11 != (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)0x0) {
      puVar7 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_SaveWashClothesData>__ctor__ +
                   0x18) + 0xc0);
      (*(code *)*puVar7)(pSVar11,0,0,puVar7);
      if (pWVar6 != (WashClothesInfo_o *)0x0) {
        (pWVar6->fields).washClothesDic = pSVar11;
        pSVar8 = (__this->fields).washClothesComArr;
        if (pSVar8 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
          local_70 = 2;
          uStack_88 = (pSVar8->fields).version;
          uStack_84 = 0;
          uStack_b0 = (ulonglong)uStack_88;
          local_a8 = 0;
          lStack_a0 = 0;
          local_98 = 2;
          local_b8 = pSVar8;
          local_90 = pSVar8;
          while (cVar10 = FUN_180c828a0(&local_b8,
                                        Method_System_Collections_Generic_Dictionary_Enumerator<int,_WashClothCom>_MoveNext__
                                       ), cVar10 != '\0') {
            if (lStack_a0 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            iVar1 = *(int *)(lStack_a0 + 0x18);
            if (iVar1 == 0) {
              lVar9 = *(longlong *)(lStack_a0 + 0x30);
              if (lVar9 != 0) {
                if ((*(float *)(lVar9 + 0x18) != 0.0) || (*(int *)(lVar9 + 0x14) != 0))
                goto LAB_181cc9db4;
                if (*(int *)(lVar9 + 0x10) != 0) goto LAB_181cc9d07;
              }
LAB_181cc9d27:
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar3 = (pFVar2->fields).m_PlayerManager;
              if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pHVar4 = (pFVar3->fields).GetHomeSystem;
              if (pHVar4 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pHVar5 = (pHVar4->fields).model;
              if (pHVar5 == (HomeModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pWVar6 = (pHVar5->fields).WashClothesInfoData;
              if (pWVar6 == (WashClothesInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar11 = (pWVar6->fields).washClothesDic;
              if (pSVar11 ==
                  (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              puVar7 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (
                            Method_System_Collections_Generic_Dictionary<int,_SaveWashClothesData>_Add__
                            + 0x18) + 0xc0) + 0x90);
              (*(code *)*puVar7)(pSVar11,local_a8 & 0xffffffff,0,2,puVar7);
            }
            else {
LAB_181cc9d07:
              if (((iVar1 == 1) && (*(longlong *)(lStack_a0 + 0x28) == 0)) ||
                 ((iVar1 == 2 && (*(longlong *)(lStack_a0 + 0x30) == 0)))) goto LAB_181cc9d27;
LAB_181cc9db4:
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar3 = (pFVar2->fields).m_PlayerManager;
              if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pHVar4 = (pFVar3->fields).GetHomeSystem;
              if (pHVar4 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pHVar5 = (pHVar4->fields).model;
              if (pHVar5 == (HomeModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pWVar6 = (pHVar5->fields).WashClothesInfoData;
              if (pWVar6 == (WashClothesInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar11 = (pWVar6->fields).washClothesDic;
              if (pSVar11 ==
                  (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              puVar7 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (
                            Method_System_Collections_Generic_Dictionary<int,_SaveWashClothesData>_Add__
                            + 0x18) + 0xc0) + 0x90);
              (*(code *)*puVar7)(pSVar11,local_a8 & 0xffffffff,*(undefined8 *)(lStack_a0 + 0x28),2,
                                 puVar7);
            }
          }
          local_c8[0] = 0xc6;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar3 = (pFVar2->fields).m_PlayerManager,
               pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
              (pHVar4 = (pFVar3->fields).GetHomeSystem, pHVar4 != (HomeSystem_o *)0x0)) &&
             (pHVar5 = (pHVar4->fields).model, pHVar5 != (HomeModel_o *)0x0)) {
            pWVar6 = (pHVar5->fields).WashClothesInfoData;
            pSVar12 = (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)
                      FUN_18011e230(
                                   System_Collections_Generic_Dictionary<int,_ClothesSaveData>_TypeInfo
                                   );
            if (pSVar12 != (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0) {
              puVar7 = (undefined8 *)
                       **(undefined8 **)
                         (*(longlong *)
                           (
                           Method_System_Collections_Generic_Dictionary<int,_ClothesSaveData>__ctor__
                           + 0x18) + 0xc0);
              (*(code *)*puVar7)(pSVar12,0,0,puVar7);
              if (pWVar6 != (WashClothesInfo_o *)0x0) {
                (pWVar6->fields).airClothesDic = pSVar12;
                pSVar8 = (__this->fields).airClothesComArr;
                if (pSVar8 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
                  local_70 = 2;
                  uStack_88 = (pSVar8->fields).version;
                  uStack_84 = 0;
                  uStack_b0 = (ulonglong)uStack_88;
                  local_a8 = 0;
                  lStack_a0 = 0;
                  local_98 = 2;
                  local_b8 = pSVar8;
                  local_90 = pSVar8;
                  while (cVar10 = FUN_180c828a0(&local_b8,
                                                Method_System_Collections_Generic_Dictionary_Enumerator<int,_WashClothCom>_MoveNext__
                                               ), cVar10 != '\0') {
                    if (lStack_a0 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    iVar1 = *(int *)(lStack_a0 + 0x18);
                    if (iVar1 == 0) {
                      lVar9 = *(longlong *)(lStack_a0 + 0x30);
                      if (lVar9 != 0) {
                        if ((*(float *)(lVar9 + 0x18) != 0.0) || (*(int *)(lVar9 + 0x14) != 0))
                        goto LAB_181cca074;
                        if (*(int *)(lVar9 + 0x10) != 0) goto LAB_181cc9fc7;
                      }
LAB_181cc9fe7:
                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      pFVar3 = (pFVar2->fields).m_PlayerManager;
                      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      pHVar4 = (pFVar3->fields).GetHomeSystem;
                      if (pHVar4 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      pHVar5 = (pHVar4->fields).model;
                      if (pHVar5 == (HomeModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      pWVar6 = (pHVar5->fields).WashClothesInfoData;
                      if (pWVar6 == (WashClothesInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      pSVar12 = (pWVar6->fields).airClothesDic;
                      if (pSVar12 ==
                          (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      puVar7 = *(undefined8 **)
                                (*(longlong *)
                                  (*(longlong *)
                                    (
                                    Method_System_Collections_Generic_Dictionary<int,_ClothesSaveData>_Add__
                                    + 0x18) + 0xc0) + 0x90);
                      (*(code *)*puVar7)(pSVar12,local_a8 & 0xffffffff,0,2,puVar7);
                    }
                    else {
LAB_181cc9fc7:
                      if (((iVar1 == 1) && (*(longlong *)(lStack_a0 + 0x28) == 0)) ||
                         ((iVar1 == 2 && (*(longlong *)(lStack_a0 + 0x30) == 0))))
                      goto LAB_181cc9fe7;
LAB_181cca074:
                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      pFVar3 = (pFVar2->fields).m_PlayerManager;
                      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      pHVar4 = (pFVar3->fields).GetHomeSystem;
                      if (pHVar4 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      pHVar5 = (pHVar4->fields).model;
                      if (pHVar5 == (HomeModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      pWVar6 = (pHVar5->fields).WashClothesInfoData;
                      if (pWVar6 == (WashClothesInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      pSVar12 = (pWVar6->fields).airClothesDic;
                      if (pSVar12 ==
                          (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0(0,lStack_a0,*(undefined8 *)(lStack_a0 + 0x30));
                      }
                      puVar7 = *(undefined8 **)
                                (*(longlong *)
                                  (*(longlong *)
                                    (
                                    Method_System_Collections_Generic_Dictionary<int,_ClothesSaveData>_Add__
                                    + 0x18) + 0xc0) + 0x90);
                      (*(code *)*puVar7)(pSVar12,local_a8 & 0xffffffff,
                                         *(undefined8 *)(lStack_a0 + 0x30),2,puVar7);
                    }
                  }
                  local_c8[0] = 0x18c;
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                       (pFVar3 = (pFVar2->fields).m_PlayerManager,
                       pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
                      (pHVar4 = (pFVar3->fields).GetHomeSystem, pHVar4 != (HomeSystem_o *)0x0)) &&
                     ((pHVar5 = (pHVar4->fields).model, pHVar5 != (HomeModel_o *)0x0 &&
                      (pWVar6 = (pHVar5->fields).WashClothesInfoData,
                      pWVar6 != (WashClothesInfo_o *)0x0)))) {
                    (pWVar6->fields).CurrentTime.fields.dateData =
                         (__this->fields).nowTime.fields.dateData;
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                         ((pFVar3 = (pFVar2->fields).m_PlayerManager,
                          pFVar3 != (FrameWork_PlayerManager_o *)0x0 &&
                          (pHVar4 = (pFVar3->fields).GetHomeSystem, pHVar4 != (HomeSystem_o *)0x0)))
                         ) && (pHVar5 = (pHVar4->fields).model, pHVar5 != (HomeModel_o *)0x0)) &&
                       (pWVar6 = (pHVar5->fields).WashClothesInfoData,
                       pWVar6 != (WashClothesInfo_o *)0x0)) {
                      (pWVar6->fields).CurrentTimeHhh = (__this->fields).nowHour;
                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                           (pFVar3 = (pFVar2->fields).m_PlayerManager,
                           pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
                          (pHVar4 = (pFVar3->fields).GetHomeSystem, pHVar4 != (HomeSystem_o *)0x0))
                         && ((pHVar5 = (pHVar4->fields).model, pHVar5 != (HomeModel_o *)0x0 &&
                             (pWVar6 = (pHVar5->fields).WashClothesInfoData,
                             pWVar6 != (WashClothesInfo_o *)0x0)))) {
                        (pWVar6->fields).CurrentTimeSss = (__this->fields).nowSeconds;
                        if (((__this->fields).WasherStart == false) ||
                           ((__this->fields).curWasherStart == false)) {
                          return;
                        }
                        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                            (pFVar3 = (pFVar2->fields).m_PlayerManager,
                            pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
                           ((pHVar4 = (pFVar3->fields).GetHomeSystem, pHVar4 != (HomeSystem_o *)0x0
                            && ((pHVar5 = (pHVar4->fields).model, pHVar5 != (HomeModel_o *)0x0 &&
                                (pWVar6 = (pHVar5->fields).WashClothesInfoData,
                                pWVar6 != (WashClothesInfo_o *)0x0)))))) {
                          (pWVar6->fields).OverTimeHhh = (__this->fields).OverTimeHour;
                          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                              (((pFVar3 = (pFVar2->fields).m_PlayerManager,
                                pFVar3 != (FrameWork_PlayerManager_o *)0x0 &&
                                (pHVar4 = (pFVar3->fields).GetHomeSystem,
                                pHVar4 != (HomeSystem_o *)0x0)) &&
                               (pHVar5 = (pHVar4->fields).model, pHVar5 != (HomeModel_o *)0x0)))) &&
                             (pWVar6 = (pHVar5->fields).WashClothesInfoData,
                             pWVar6 != (WashClothesInfo_o *)0x0)) {
                            (pWVar6->fields).OverTimeMmm = (__this->fields).OverTimeMinute;
                            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                                (pFVar3 = (pFVar2->fields).m_PlayerManager,
                                pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
                               ((pHVar4 = (pFVar3->fields).GetHomeSystem,
                                pHVar4 != (HomeSystem_o *)0x0 &&
                                ((pHVar5 = (pHVar4->fields).model, pHVar5 != (HomeModel_o *)0x0 &&
                                 (pWVar6 = (pHVar5->fields).WashClothesInfoData,
                                 pWVar6 != (WashClothesInfo_o *)0x0)))))) {
                              (pWVar6->fields).OverTime.fields.dateData =
                                   (__this->fields).OverTime.fields.dateData;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WashClothesPanel$$Update @ 181cca400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__Update(WashClothesPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *pSVar3;
  System_String_array *pSVar4;
  System_Collections_Generic_Dictionary_int__WashClothCom__o *pSVar5;
  ulonglong uVar6;
  char cVar7;
  int iVar8;
  code *pcVar9;
  longlong lVar10;
  longlong *plVar11;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar12;
  undefined8 uVar13;
  float fVar14;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *local_80;
  ulonglong uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826d565b == '\0') {
    local_80 = (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0;
    uStack_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57798 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5779c + DAT_1826bf490),&local_80);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d565b = '\x01';
  }
  pSVar3 = (__this->fields).airClothesDic;
  if (pSVar3 == (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0) {
LAB_181cca907:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < (pSVar3->fields).count - (pSVar3->fields).freeCount) {
    fVar1 = (__this->fields).updatetime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar9 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cb4a8 = pcVar9;
    }
    fVar14 = (float)(*DAT_1826cb4a8)();
    fVar14 = fVar14 + fVar1;
    (__this->fields).updatetime = fVar14;
    if (DAT_182365d98 < fVar14) {
      (__this->fields).updatetime = 0.0;
      iVar8 = (__this->fields).updatecount + 1;
      (__this->fields).updatecount = iVar8;
      pSVar4 = (__this->fields).updatestr;
      if (pSVar4 == (System_String_array *)0x0) goto LAB_181cca907;
      if (iVar8 == (int)pSVar4->max_length) {
        iVar8 = 0;
      }
      (__this->fields).updatecount = iVar8;
    }
    local_58 = (__this->fields).airClothesDic;
    if (local_58 == (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0)
    goto LAB_181cca907;
    local_60 = 2;
    uStack_78 = (ulonglong)(uint)(local_58->fields).version;
    uStack_50 = uStack_78;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 2;
    local_80 = local_58;
    while (cVar7 = FUN_180c828a0(&local_58,
                                 Method_System_Collections_Generic_Dictionary_Enumerator<int,_ClothesSaveData>_MoveNext__
                                ), uVar6 = local_48, cVar7 != '\0') {
      pSVar5 = (__this->fields).airClothesComArr;
      if (pSVar5 == (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar5,local_48 & 0xffffffff,
                          Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                         );
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cdc30 = pcVar9;
      }
      lVar10 = (*DAT_1826cdc30)(lVar10);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cac48 = pcVar9;
      }
      lVar10 = (*DAT_1826cac48)(lVar10,1);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cda70 = pcVar9;
      }
      lVar10 = (*DAT_1826cda70)(lVar10);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cc9b8 = pcVar9;
      }
      cVar7 = (*DAT_1826cc9b8)(lVar10);
      if (cVar7 != '\0') {
        pSVar5 = (__this->fields).airClothesComArr;
        if (pSVar5 == (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar5,uVar6 & 0xffffffff);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar10,0);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar10 = UnityEngine_Transform__GetChild(lVar10,1);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar11 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR_____272b498 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(STR_____272b498,(((pars->obj).klass)->_1).element_class),
           lVar10 == 0)) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((int)pars->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pars->m_Items[0] = STR_____272b498;
        if (__this_00 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar12 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
        pSVar4 = (__this->fields).updatestr;
        uVar2 = (__this->fields).updatecount;
        if (pSVar4 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)pSVar4->max_length <= uVar2) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        uVar13 = System_String__Concat(pSVar12,pSVar4->m_Items[(int)uVar2],0);
        if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (**(code **)(*plVar11 + 0x5e0))(plVar11,uVar13,*(undefined8 *)(*plVar11 + 0x5e8));
      }
    }
  }
  return;
}


// ==== WashClothesPanel$$OnClickWashBtn @ 181cca910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__OnClickWashBtn(WashClothesPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *pSVar2;
  System_Collections_Generic_Dictionary_int__WashClothCom__o *pSVar3;
  SmallGamePointerEvent_o *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  HomeSystem_o *pHVar7;
  HomeModel_o *pHVar8;
  WashClothesInfo_o *pWVar9;
  ulonglong uVar10;
  FrameWork_AudioManager_o *__this_00;
  undefined4 uVar11;
  char cVar12;
  longlong lVar13;
  code *pcVar14;
  longlong lVar15;
  uint64_t uVar16;
  undefined8 uVar17;
  int32_t _hour;
  undefined8 local_80;
  longlong lStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  longlong local_58;
  
  if (DAT_1826d55ff == '\0') {
    local_80 = 0;
    lStack_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57720 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57724 + DAT_1826bf490),&local_80);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55ff = '\x01';
  }
  pSVar2 = (__this->fields).washClothesDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)0x0) {
    if ((pSVar2->fields).count == (pSVar2->fields).freeCount) {
      return;
    }
    (__this->fields).curWasherStart = true;
    (__this->fields).WasherStart = true;
    WashClothesPanel__ResetWashTimeText(__this,true,true,(MethodInfo *)0x0);
    pSVar3 = (__this->fields).washClothesComArr;
    if ((pSVar3 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) &&
       (lVar13 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                           (pSVar3,
                            Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Values__
                           ), uVar11 = DAT_182365f50, lVar13 != 0)) {
      lVar13 = *(longlong *)(lVar13 + 0x10);
      local_70 = 0;
      local_80 = lVar13;
      if (lVar13 != 0) {
        uStack_5c = *(uint *)(lVar13 + 0x24);
        lStack_78 = (ulonglong)uStack_5c << 0x20;
        local_70 = 0;
        local_80._0_4_ = (undefined4)lVar13;
        local_80._4_4_ = (undefined4)((ulonglong)lVar13 >> 0x20);
        local_68 = (undefined4)local_80;
        uStack_64 = local_80._4_4_;
        uStack_60 = 0;
        local_58 = 0;
LAB_181ccaa50:
        cVar12 = FUN_180f57050(&local_68,
                               Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_WashClothCom>_MoveNext__
                              );
        lVar13 = local_58;
        if (cVar12 != '\0') {
          if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined1 *)(local_58 + 0x1d) = 0;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar14 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cdc30 = pcVar14;
          }
          lVar15 = (*DAT_1826cdc30)(lVar13);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar14 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cac48 = pcVar14;
          }
          lVar15 = (*DAT_1826cac48)(lVar15,0);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar14 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cac48 = pcVar14;
          }
          lVar15 = (*DAT_1826cac48)(lVar15,2);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar14 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cda70 = pcVar14;
          }
          lVar15 = (*DAT_1826cda70)(lVar15);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar14 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826ccce0 = pcVar14;
          }
          (*DAT_1826ccce0)(lVar15,0);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar14 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cdc30 = pcVar14;
          }
          lVar15 = (*DAT_1826cdc30)(lVar13);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar14 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cac48 = pcVar14;
          }
          lVar15 = (*DAT_1826cac48)(lVar15,1);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar14 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cda70 = pcVar14;
          }
          lVar15 = (*DAT_1826cda70)(lVar15);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar14 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826ccce0 = pcVar14;
          }
          (*DAT_1826ccce0)(lVar15,0);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar14 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cdc30 = pcVar14;
          }
          lVar15 = (*DAT_1826cdc30)(lVar13);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar14 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cac48 = pcVar14;
          }
          lVar15 = (*DAT_1826cac48)(lVar15,0);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar14 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cac48 = pcVar14;
          }
          lVar15 = (*DAT_1826cac48)(lVar15,1);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar14 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cda70 = pcVar14;
          }
          lVar15 = (*DAT_1826cda70)(lVar15);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar14 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826ccce0 = pcVar14;
          }
          (*DAT_1826ccce0)(lVar15,0);
          iVar1 = *(int *)(lVar13 + 0x18);
          if (iVar1 == 0) goto code_r0x000181ccad93;
          goto LAB_181ccadba;
        }
        pSVar4 = (__this->fields).xiyijiParent;
        if ((pSVar4 != (SmallGamePointerEvent_o *)0x0) &&
           (lVar13 = UnityEngine_Component__GetComponent<Renderer>
                               (pSVar4,Method_UnityEngine_Component_GetComponent<WashClothCom>__),
           lVar13 != 0)) {
          *(undefined1 *)(lVar13 + 0x1d) = 0;
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
             ((((pFVar6 = (pFVar5->fields).m_PlayerManager,
                pFVar6 != (FrameWork_PlayerManager_o *)0x0 &&
                (pHVar7 = (pFVar6->fields).GetHomeSystem, pHVar7 != (HomeSystem_o *)0x0)) &&
               (pHVar8 = (pHVar7->fields).model, pHVar8 != (HomeModel_o *)0x0)) &&
              (pWVar9 = (pHVar8->fields).WashClothesInfoData, pWVar9 != (WashClothesInfo_o *)0x0))))
          {
            iVar1 = (__this->fields).nowHour;
            _hour = (pWVar9->fields).WashTime + iVar1;
            iVar1 = ((__this->fields).nowSeconds + iVar1 * -0xe10) / 0x3c;
            uVar16 = (__this->fields).nowTime.fields.dateData;
            if (0x18 < _hour) {
              _hour = _hour + -0x18;
              uVar16 = FUN_181499300(&(__this->fields).nowTime,DAT_182366070,86400000);
            }
            (__this->fields).OverTimeHour = _hour;
            (__this->fields).OverTimeMinute = iVar1;
            (__this->fields).OverTime.fields.dateData = uVar16;
            uVar10 = (__this->fields).nowTime.fields.dateData;
            if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            WashClothesPanel__SetWashTimeText
                      (__this,_hour,iVar1,
                       (int32_t)((longlong)
                                 ((uVar16 & 0x3fffffffffffffff) - (uVar10 & 0x3fffffffffffffff)) /
                                864000000000),(MethodInfo *)0x0);
            pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
               (__this_00 = (pFVar5->fields).m_AudioManager,
               __this_00 != (FrameWork_AudioManager_o *)0x0)) {
              FrameWork_AudioManager__PlaySoundContent
                        (__this_00,(__this->fields).Home_Wash,true,(MethodInfo *)0x0);
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                  (((pFVar6 = (pFVar5->fields).m_PlayerManager,
                    pFVar6 != (FrameWork_PlayerManager_o *)0x0 &&
                    (pHVar7 = (pFVar6->fields).GetHomeSystem, pHVar7 != (HomeSystem_o *)0x0)) &&
                   (pHVar8 = (pHVar7->fields).model, pHVar8 != (HomeModel_o *)0x0)))) &&
                 (pWVar9 = (pHVar8->fields).WashClothesInfoData, pWVar9 != (WashClothesInfo_o *)0x0)
                 ) {
                (pWVar9->fields).OverTimeHhh = (__this->fields).OverTimeHour;
                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar6 = (pFVar5->fields).m_PlayerManager,
                    pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
                   ((pHVar7 = (pFVar6->fields).GetHomeSystem, pHVar7 != (HomeSystem_o *)0x0 &&
                    ((pHVar8 = (pHVar7->fields).model, pHVar8 != (HomeModel_o *)0x0 &&
                     (pWVar9 = (pHVar8->fields).WashClothesInfoData,
                     pWVar9 != (WashClothesInfo_o *)0x0)))))) {
                  (pWVar9->fields).OverTimeMmm = (__this->fields).OverTimeMinute;
                  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                     ((((pFVar6 = (pFVar5->fields).m_PlayerManager,
                        pFVar6 != (FrameWork_PlayerManager_o *)0x0 &&
                        (pHVar7 = (pFVar6->fields).GetHomeSystem, pHVar7 != (HomeSystem_o *)0x0)) &&
                       (pHVar8 = (pHVar7->fields).model, pHVar8 != (HomeModel_o *)0x0)) &&
                      (pWVar9 = (pHVar8->fields).WashClothesInfoData,
                      pWVar9 != (WashClothesInfo_o *)0x0)))) {
                    (pWVar9->fields).OverTime.fields.dateData =
                         (__this->fields).OverTime.fields.dateData;
                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                        (pFVar6 = (pFVar5->fields).m_PlayerManager,
                        pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
                       ((pHVar7 = (pFVar6->fields).GetHomeSystem, pHVar7 != (HomeSystem_o *)0x0 &&
                        ((pHVar8 = (pHVar7->fields).model, pHVar8 != (HomeModel_o *)0x0 &&
                         (pWVar9 = (pHVar8->fields).WashClothesInfoData,
                         pWVar9 != (WashClothesInfo_o *)0x0)))))) {
                      (pWVar9->fields).WasherStart = true;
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
code_r0x000181ccad93:
  lVar15 = *(longlong *)(lVar13 + 0x30);
  if (lVar15 != 0) {
    if ((*(float *)(lVar15 + 0x18) == 0.0) && (*(int *)(lVar15 + 0x14) == 0)) {
      if (*(int *)(lVar15 + 0x10) == 0) goto LAB_181ccaa50;
LAB_181ccadba:
      if (((iVar1 == 1) && (*(longlong *)(lVar13 + 0x28) == 0)) ||
         ((iVar1 == 2 && (*(longlong *)(lVar13 + 0x30) == 0)))) goto LAB_181ccaa50;
    }
    if (*(longlong *)(lVar13 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(*(longlong *)(lVar13 + 0x28) + 0x20) = 0;
    lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar13,0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = UnityEngine_Transform__GetChild(lVar15,2);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar15,0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar15,1);
    lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar13,0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = UnityEngine_Transform__GetChild(lVar15,0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = UnityEngine_Transform__GetChild(lVar15,0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar15,Method_UnityEngine_Component_GetComponent<Image>__);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_fillAmount(lVar15,uVar11);
    lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar13,0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = UnityEngine_Transform__GetChild(lVar15,0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = UnityEngine_Transform__GetChild(lVar15,0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar15,0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar15,1);
    lVar13 = *(longlong *)(lVar13 + 0x28);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar13 + 0x14) != 0x3fe) {
      *(int *)(lVar13 + 0x24) = *(int *)(lVar13 + 0x24) + -5;
    }
  }
  goto LAB_181ccaa50;
}


// ==== WashClothesPanel$$SetWashTimeText @ 181ccb400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__SetWashTimeText
               (WashClothesPanel_o *__this,int32_t _hour,int32_t _minute,int32_t _days,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  Il2CppObject *pIVar11;
  int32_t local_res10 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826d5648 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57778 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5777c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5648 = '\x01';
  }
  pIVar11 = STR____26e5c60;
  if (_days == 1) {
    pIVar11 = STR____271d898;
  }
  local_res10[0] = _hour;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res10);
  local_res10[0] = _minute;
  uVar3 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar10 = STR__0_D2___1_D2__27360e8;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  FUN_181694f60(&local_58,uVar2,uVar3);
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  lVar4 = System_String__FormatHelper(0,uVar10,&local_38,0);
  pUVar1 = (__this->fields).washTimeText;
  plVar5 = (longlong *)FUN_18010dcc0(string___TypeInfo,6);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar7 != (System_Object_array *)0x0) {
    if ((STR____271e078 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR____271e078,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)
       ) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar7->m_Items[0] = STR____271e078;
    if ((pLVar6 != (LanguageTools_o *)0x0) &&
       (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       plVar5 != (longlong *)0x0)) {
      if ((pSVar9 != (System_String_o *)0x0) &&
         (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)plVar5[3] == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      plVar5[4] = (longlong)pSVar9;
      pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar7 != (System_Object_array *)0x0) {
        if ((pIVar11 != (Il2CppObject *)0x0) &&
           (lVar8 = FUN_18011e180(pIVar11,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pSVar7->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar7->m_Items[0] = pIVar11;
        if (pLVar6 != (LanguageTools_o *)0x0) {
          pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
          if ((pSVar9 != (System_String_o *)0x0) &&
             (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar5 + 3) < 2) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar5[5] = (longlong)pSVar9;
          if ((STR___2705e58 != 0) &&
             (lVar8 = FUN_18011e180(STR___2705e58,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar5 + 3) < 3) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar5[6] = STR___2705e58;
          if ((lVar4 != 0) &&
             (lVar8 = FUN_18011e180(lVar4,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar5 + 3) < 4) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar5[7] = lVar4;
          if ((STR___2705e58 != 0) &&
             (lVar4 = FUN_18011e180(STR___2705e58,*(undefined8 *)(*plVar5 + 0x40)), lVar4 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if (*(uint *)(plVar5 + 3) < 5) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          plVar5[8] = STR___2705e58;
          pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar7 != (System_Object_array *)0x0) {
            if ((STR____2700da8 != (Il2CppObject *)0x0) &&
               (lVar4 = FUN_18011e180(STR____2700da8,(((pSVar7->obj).klass)->_1).element_class),
               lVar4 == 0)) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((int)pSVar7->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar7->m_Items[0] = STR____2700da8;
            if (pLVar6 != (LanguageTools_o *)0x0) {
              pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
              if ((pSVar9 != (System_String_o *)0x0) &&
                 (lVar4 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar4 == 0)) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if (*(uint *)(plVar5 + 3) < 6) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              plVar5[9] = (longlong)pSVar9;
              uVar10 = System_String__Concat(plVar5,0);
              if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181ccb7f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                          (pUVar1,uVar10,(pUVar1->klass->vtable)._75_set_text.method);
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


// ==== WashClothesPanel$$OnClickGetBtn @ 181ccb930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__OnClickGetBtn(WashClothesPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o **ppSVar1;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *pSVar2;
  undefined8 *puVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_00;
  char cVar5;
  bool bVar6;
  longlong lVar7;
  longlong lVar8;
  FrameWork_ClothesSaveData_o *com;
  TransitionPanel_o *pTVar9;
  longlong *plVar10;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar11;
  undefined8 uVar12;
  longlong lVar13;
  uint uVar14;
  WashClothesPanel_o *local_res8 [3];
  longlong local_res20;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *local_a8;
  ulonglong uStack_a0;
  undefined8 local_98;
  undefined8 local_88;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o **local_80;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *local_70;
  ulonglong uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  local_res8[0] = __this;
  if (DAT_1826d5645 == '\0') {
    local_a8 = (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57718 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5771c + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5645 = '\x01';
  }
  lVar7 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar7);
  ppSVar1 = &(__this->fields).airClothesDic;
  pSVar2 = *ppSVar1;
  local_res20 = lVar7;
  local_80 = ppSVar1;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0) {
    local_88 = 2;
    uStack_a0 = (ulonglong)(uint)(pSVar2->fields).version;
    uStack_68 = uStack_a0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 2;
    local_a8 = pSVar2;
    local_70 = pSVar2;
    while (cVar5 = FUN_180c828a0(&local_70,
                                 Method_System_Collections_Generic_Dictionary_Enumerator<int,_ClothesSaveData>_MoveNext__
                                ), cVar5 != '\0') {
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar7 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar7 + 0x18) == *(int *)(*(longlong *)(lVar7 + 0x10) + 0x18)) {
        puVar3 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0)
                  + 0x60);
        (*(code *)*puVar3)(lVar7,*(int *)(lVar7 + 0x18) + 1,puVar3);
      }
      lVar13 = *(longlong *)(lVar7 + 0x10);
      uVar14 = *(uint *)(lVar7 + 0x18);
      *(uint *)(lVar7 + 0x18) = uVar14 + 1;
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar13 + 0x18) <= uVar14) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      *(undefined4 *)(lVar13 + 0x20 + (longlong)(int)uVar14 * 4) = (undefined4)local_60;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    }
    if (lVar7 != 0) {
      uVar14 = *(int *)(lVar7 + 0x18) - 1;
      if (-1 < (int)uVar14) {
        lVar13 = (longlong)(int)uVar14 * 4 + 0x20;
        do {
          if (*(uint *)(lVar7 + 0x18) <= uVar14) {
LAB_181ccbddd:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          if ((*ppSVar1 == (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0) ||
             (lVar8 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (), lVar8 == 0)) goto LAB_181ccbd4f;
          if (*(float *)(lVar8 + 0x18) == 0.0) {
            bVar6 = WashClothesPanel__get_IsToBag(__this,(MethodInfo *)0x0);
            if (!bVar6) {
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_00 = (pFVar4->fields).m_UIManager,
                 __this_00 != (FrameWork_UIManager_o *)0x0)) {
                pTVar9 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                   (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                plVar10 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pars != (System_Object_array *)0x0) {
                  if ((STR______2722958 != (Il2CppObject *)0x0) &&
                     (lVar7 = FUN_18011e180(STR______2722958,(((pars->obj).klass)->_1).element_class
                                           ), lVar7 == 0)) {
                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  if ((int)pars->max_length == 0) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  pars->m_Items[0] = STR______2722958;
                  if ((__this_01 != (LanguageTools_o *)0x0) &&
                     (pSVar11 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
                     plVar10 != (longlong *)0x0)) {
                    if ((pSVar11 != (System_String_o *)0x0) &&
                       (lVar7 = FUN_18011e180(pSVar11,*(undefined8 *)(*plVar10 + 0x40)), lVar7 == 0)
                       ) {
                      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar12,0);
                    }
                    if ((int)plVar10[3] == 0) {
                      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar12,0);
                    }
                    plVar10[4] = (longlong)pSVar11;
                    local_res8[0] = (WashClothesPanel_o *)CONCAT44(local_res8[0]._4_4_,2);
                    lVar7 = FUN_18011de60(int_TypeInfo,local_res8);
                    if ((lVar7 != 0) &&
                       (lVar13 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar10 + 0x40)), lVar13 == 0)
                       ) {
                      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar12,0);
                    }
                    if (*(uint *)(plVar10 + 3) < 2) {
                      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar12,0);
                    }
                    plVar10[5] = lVar7;
                    if (pTVar9 != (TransitionPanel_o *)0x0) {
                      (*(pTVar9->klass->vtable)._10_ShowPanel.methodPtr)
                                (pTVar9,plVar10,(pTVar9->klass->vtable)._10_ShowPanel.method);
                      return;
                    }
                  }
                }
              }
              goto LAB_181ccbd4f;
            }
            if (*(uint *)(lVar7 + 0x18) <= uVar14) goto LAB_181ccbddd;
            WashClothesPanel__GetOutAirClothes
                      (__this,*(int32_t *)(lVar13 + *(longlong *)(lVar7 + 0x10)),(MethodInfo *)0x0);
            com = (FrameWork_ClothesSaveData_o *)FUN_18011e230(FrameWork_ClothesSaveData_TypeInfo);
            (com->fields).Durability = 100;
            (com->fields).id = *(int32_t *)(lVar8 + 0x10);
            (com->fields).clothConfigID = *(int32_t *)(lVar8 + 0x14);
            (com->fields).Durability = *(int32_t *)(lVar8 + 0x1c);
            (com->fields).clean = 100.0;
            WashClothesPanel__________(__this,com,-1,(MethodInfo *)0x0);
            FUN_18000a780(lVar7,uVar14);
          }
          lVar13 = lVar13 + -4;
          uVar14 = uVar14 - 1;
        } while (-1 < (int)uVar14);
      }
      return;
    }
  }
LAB_181ccbd4f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WashClothesPanel$$OnPointerDown @ 181ccbdf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__OnPointerDown
               (WashClothesPanel_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  SaveWashClothesData_o *pSVar2;
  UnityEngine_Transform_o *pUVar3;
  char cVar4;
  int iVar5;
  WashClothCom_o *pWVar6;
  longlong lVar7;
  undefined8 uVar8;
  code *pcVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d5654 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57728 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5772c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5654 = '\x01';
  }
  if (eventData == (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
LAB_181ccc38b:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar1 = (eventData->fields)._pointerEnter_k__BackingField;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar4 != '\0') {
    return;
  }
  if ((eventData->fields)._pointerEnter_k__BackingField == (UnityEngine_GameObject_o *)0x0)
  goto LAB_181ccc38b;
  pWVar6 = (WashClothCom_o *)UnityEngine_GameObject__GetComponent<Renderer>();
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pWVar6,0,0);
  if (cVar4 == '\0') {
    if (pWVar6 == (WashClothCom_o *)0x0) goto LAB_181ccc38b;
    if (((pWVar6->fields).isTrigget != false) && ((pWVar6->fields).isParent == false)) {
      if ((pWVar6->fields).state == 1) {
        pSVar2 = (pWVar6->fields).washClothesData;
      }
      else {
        pSVar2 = (SaveWashClothesData_o *)(pWVar6->fields).OtherData;
      }
      if (pSVar2 != (SaveWashClothesData_o *)0x0) {
        if ((__this->fields).isHold == false) {
          (__this->fields).isHold = true;
          (__this->fields).holdUp = pWVar6;
          pUVar1 = (eventData->fields)._pointerEnter_k__BackingField;
          if (((pUVar1 != (UnityEngine_GameObject_o *)0x0) &&
              (lVar7 = UnityEngine_GameObject__get_transform(pUVar1,0), lVar7 != 0)) &&
             (lVar7 = UnityEngine_Transform__GetChild(lVar7,0,0), lVar7 != 0)) {
            uVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (lVar7,0);
            pUVar3 = (__this->fields).TopPanel;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            lVar7 = UnityEngine_Object__Instantiate<object>
                              (uVar8,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
            iVar12 = 0;
            if (lVar7 != 0) {
              while( true ) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar9 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cbf40 = pcVar9;
                }
                lVar10 = (*DAT_1826cbf40)(lVar7);
                if (lVar10 == 0) goto LAB_181ccc38b;
                if (DAT_1826ca918 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                  if (pcVar9 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826ca918 = pcVar9;
                }
                iVar5 = (*DAT_1826ca918)(lVar10);
                if (iVar5 <= iVar12) break;
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar9 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cbf40 = pcVar9;
                }
                lVar10 = (*DAT_1826cbf40)(lVar7);
                if (lVar10 == 0) goto LAB_181ccc38b;
                if (DAT_1826cac48 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                  if (pcVar9 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cac48 = pcVar9;
                }
                lVar10 = (*DAT_1826cac48)(lVar10);
                if (lVar10 == 0) goto LAB_181ccc38b;
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar9 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cda70 = pcVar9;
                }
                lVar10 = (*DAT_1826cda70)(lVar10);
                if (lVar10 == 0) goto LAB_181ccc38b;
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar9 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826ccce0 = pcVar9;
                }
                (*DAT_1826ccce0)(lVar10);
                iVar12 = iVar12 + 1;
              }
              lVar7 = UnityEngine_GameObject__AddComponent<object>
                                (lVar7,
                                 Method_UnityEngine_GameObject_AddComponent<SmallGameMouseFollow>__)
              ;
              if (lVar7 != 0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar9 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cdc30 = pcVar9;
                }
                lVar10 = (*DAT_1826cdc30)(lVar7);
                pUVar1 = (eventData->fields)._pointerEnter_k__BackingField;
                if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar9 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cbf40 = pcVar9;
                  }
                  lVar11 = (*DAT_1826cbf40)(pUVar1);
                  if (lVar11 != 0) {
                    if (DAT_1826cac48 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)"
                                                    );
                      if (pcVar9 == (code *)0x0) {
                        uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar8,0);
                      }
                      DAT_1826cac48 = pcVar9;
                    }
                    lVar11 = (*DAT_1826cac48)(lVar11,0);
                    if (lVar11 != 0) {
                      local_48 = 0;
                      local_40 = 0;
                      if (DAT_1826cade8 == (code *)0x0) {
                        pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar9 == (code *)0x0) {
                          uVar8 = FUN_180116240(
                                               "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar8,0);
                        }
                        DAT_1826cade8 = pcVar9;
                      }
                      (*DAT_1826cade8)(lVar11,&local_48);
                      if (lVar10 != 0) {
                        local_38 = local_48;
                        local_30 = CONCAT44(local_30._4_4_,local_40);
                        if (DAT_1826cb220 == (code *)0x0) {
                          pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                          if (pcVar9 == (code *)0x0) {
                            uVar8 = FUN_180116240(
                                                 "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar8,0);
                          }
                          DAT_1826cb220 = pcVar9;
                        }
                        (*DAT_1826cb220)(lVar10,&local_38);
                        *(undefined1 *)(lVar7 + 0x28) = 1;
                        pWVar6 = (__this->fields).holdUp;
                        if (pWVar6 != (WashClothCom_o *)0x0) {
                          if (DAT_1826cdc30 == (code *)0x0) {
                            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()")
                            ;
                            if (pcVar9 == (code *)0x0) {
                              uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar8,0);
                            }
                            DAT_1826cdc30 = pcVar9;
                          }
                          lVar7 = (*DAT_1826cdc30)(pWVar6);
                          if (lVar7 != 0) {
                            if (DAT_1826cac48 == (code *)0x0) {
                              pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                              if (pcVar9 == (code *)0x0) {
                                uVar8 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar8,0);
                              }
                              DAT_1826cac48 = pcVar9;
                            }
                            lVar7 = (*DAT_1826cac48)(lVar7,0);
                            if (lVar7 != 0) {
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar9 == (code *)0x0) {
                                  uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar8,0);
                                }
                                DAT_1826cda70 = pcVar9;
                              }
                              lVar7 = (*DAT_1826cda70)(lVar7);
                              if (lVar7 != 0) {
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar9 == (code *)0x0) {
                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar8,0);
                                  }
                                  DAT_1826ccce0 = pcVar9;
                                }
                                (*DAT_1826ccce0)(lVar7,0);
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
          goto LAB_181ccc38b;
        }
        goto LAB_181ccbf14;
      }
    }
  }
  if ((__this->fields).isHold == false) {
    return;
  }
LAB_181ccbf14:
  WashClothesPanel__RefreshHoldItem(__this,(MethodInfo *)0x0);
  return;
}


// ==== WashClothesPanel$$get_IsToBag @ 181ccc4e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WashClothesPanel__get_IsToBag(WashClothesPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55ce == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55ce = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
      (pSVar5 = (pPVar4->fields).holdClothesList,
      pSVar5 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pSVar5->fields)._size < 0x14;
}


// ==== WashClothesPanel$$OnPointerUp @ 181ccc5a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__OnPointerUp
               (WashClothesPanel_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  UnityEngine_GameObject_o *pUVar3;
  WashClothCom_o *pWVar4;
  UnityEngine_Sprite_o *_sprite;
  System_Collections_Generic_Dictionary_int__WashClothCom__o *pSVar5;
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *pSVar6;
  SaveWashClothesData_o *pSVar7;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *pSVar8;
  FrameWork_ClothesSaveData_o *pFVar9;
  char cVar10;
  bool bVar11;
  WashClothCom_o *pWVar12;
  longlong lVar13;
  FrameWork_ClothesSaveData_o *pFVar14;
  int32_t iVar15;
  undefined4 local_a8 [4];
  System_Collections_Generic_Dictionary_int__WashClothCom__o *local_98;
  ulonglong uStack_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined4 *local_70;
  System_Collections_Generic_Dictionary_int__WashClothCom__o *local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  longlong lStack_50;
  undefined8 local_48;
  
  if (DAT_1826d55c3 == '\0') {
    local_98 = (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57730 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57734 + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55c3 = '\x01';
  }
  local_70 = local_a8;
  if (eventData == (UnityEngine_EventSystems_PointerEventData_o *)0x0) goto LAB_181cccdc9;
  pUVar3 = (eventData->fields)._pointerEnter_k__BackingField;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar10 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar10 == '\0') {
    if ((eventData->fields)._pointerEnter_k__BackingField == (UnityEngine_GameObject_o *)0x0)
    goto LAB_181cccdc9;
    pWVar12 = (WashClothCom_o *)UnityEngine_GameObject__GetComponent<Renderer>();
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar10 = UnityEngine_Object__op_Equality(pWVar12,0,0);
    if (cVar10 == '\0') {
      if (pWVar12 == (WashClothCom_o *)0x0) goto LAB_181cccdc9;
      if ((pWVar12->fields).isTrigget != false) {
        if ((__this->fields).isHold == false) {
          return;
        }
        pWVar4 = (__this->fields).holdUp;
        if ((((pWVar4 == (WashClothCom_o *)0x0) ||
             (lVar13 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pWVar4,0),
             lVar13 == 0)) || (lVar13 = UnityEngine_Transform__GetChild(lVar13,0,0), lVar13 == 0))
           || (lVar13 = UnityEngine_Component__GetComponent<Renderer>
                                  (lVar13,Method_UnityEngine_Component_GetComponent<Image>__),
              lVar13 == 0)) goto LAB_181cccdc9;
        _sprite = *(UnityEngine_Sprite_o **)(lVar13 + 200);
        pWVar4 = (__this->fields).holdUp;
        if (pWVar4 == (WashClothCom_o *)0x0) goto LAB_181cccdc9;
        iVar2 = (pWVar4->fields).state;
        piVar1 = &(pWVar12->fields).state;
        if (iVar2 == 0) {
          if (*piVar1 == 1) {
            if (((__this->fields).WasherStart == false) ||
               ((__this->fields).curWasherStart == false)) {
              bVar11 = WashClothCom__IsNull(pWVar12,(MethodInfo *)0x0);
              if (!bVar11) {
                if ((pWVar12->fields).isParent != false) {
                  if (DAT_1826d55fb == '\0') {
                    local_98 = (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0;
                    uStack_90 = 0;
                    local_88 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577c0 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577c4 +
                                   DAT_1826bf490),&local_98);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826d55fb = '\x01';
                  }
                  pSVar5 = (__this->fields).washClothesComArr;
                  if (pSVar5 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
                    pSVar6 = (__this->fields).washClothesDic;
                    if (pSVar6 != (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o
                                   *)0x0) {
                      if ((pSVar6->fields).count - (pSVar6->fields).freeCount <
                          (pSVar5->fields).count - (pSVar5->fields).freeCount) {
                        local_78 = 2;
                        uStack_90 = (ulonglong)(uint)(pSVar5->fields).version;
                        uStack_60 = uStack_90;
                        local_58 = 0;
                        lStack_50 = 0;
                        local_48 = 2;
                        local_98 = pSVar5;
                        local_68 = pSVar5;
LAB_181ccc850:
                        do {
                          cVar10 = FUN_180c828a0(&local_68);
                          if (cVar10 == '\0') goto LAB_181ccc94a;
                          if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_18015bce0();
                          }
                          iVar2 = *(int *)(lStack_50 + 0x18);
                          if (iVar2 == 0) {
                            lVar13 = *(longlong *)(lStack_50 + 0x30);
                            if (lVar13 == 0) goto LAB_181ccc8b3;
                            if ((*(float *)(lVar13 + 0x18) != 0.0) || (*(int *)(lVar13 + 0x14) != 0)
                               ) goto LAB_181ccc850;
                            if (*(int *)(lVar13 + 0x10) == 0) goto LAB_181ccc8b3;
                          }
                          if (((iVar2 == 1) && (*(longlong *)(lStack_50 + 0x28) == 0)) ||
                             ((iVar2 == 2 && (*(longlong *)(lStack_50 + 0x30) == 0))))
                          goto LAB_181ccc8b3;
                        } while( true );
                      }
                      goto LAB_181cccdba;
                    }
                  }
                  goto LAB_181cccdc9;
                }
                goto LAB_181cccdba;
              }
              pWVar4 = (__this->fields).holdUp;
              if (pWVar4 == (WashClothCom_o *)0x0) goto LAB_181cccdc9;
              WashClothesPanel__ToWashClothes
                        (__this,(pWVar12->fields).key,(pWVar4->fields).OtherData,_sprite,
                         (MethodInfo *)0x0);
              pWVar12 = (__this->fields).holdUp;
              if (pWVar12 == (WashClothCom_o *)0x0) goto LAB_181cccdc9;
              WashClothesPanel__GetOutBag(__this,(pWVar12->fields).key,(MethodInfo *)0x0);
              goto LAB_181ccc99f;
            }
            goto LAB_181cccdba;
          }
        }
        else if (iVar2 == 1) {
          if (*piVar1 == 0) {
            bVar11 = WashClothesPanel__get_IsToBag(__this,(MethodInfo *)0x0);
            if (!bVar11) goto LAB_181cccdba;
            pWVar4 = (__this->fields).holdUp;
            if ((pWVar4 == (WashClothCom_o *)0x0) ||
               (pSVar7 = (pWVar4->fields).washClothesData, pSVar7 == (SaveWashClothesData_o *)0x0))
            goto LAB_181cccdc9;
            iVar2 = (pSVar7->fields).clean;
            if (iVar2 == 0) {
              pFVar14 = (FrameWork_ClothesSaveData_o *)
                        FUN_18011e230(FrameWork_ClothesSaveData_TypeInfo);
              (pFVar14->fields).Durability = 100;
              pWVar4 = (__this->fields).holdUp;
              if ((pWVar4 == (WashClothCom_o *)0x0) ||
                 (pSVar7 = (pWVar4->fields).washClothesData, pSVar7 == (SaveWashClothesData_o *)0x0)
                 ) goto LAB_181cccdc9;
              (pFVar14->fields).clothConfigID = (pSVar7->fields).clothID;
              pWVar4 = (__this->fields).holdUp;
              if ((pWVar4 == (WashClothCom_o *)0x0) ||
                 (pSVar7 = (pWVar4->fields).washClothesData, pSVar7 == (SaveWashClothesData_o *)0x0)
                 ) goto LAB_181cccdc9;
              (pFVar14->fields).clean = (pSVar7->fields).saveClean;
              pWVar4 = (__this->fields).holdUp;
              if ((pWVar4 == (WashClothCom_o *)0x0) ||
                 (pSVar7 = (pWVar4->fields).washClothesData, pSVar7 == (SaveWashClothesData_o *)0x0)
                 ) goto LAB_181cccdc9;
              (pFVar14->fields).Durability = (pSVar7->fields).durability;
              if (((pWVar12->fields).isParent != false) ||
                 (bVar11 = WashClothCom__IsNull(pWVar12,(MethodInfo *)0x0), !bVar11))
              goto LAB_181cccbaf;
LAB_181cccc55:
              iVar15 = (pWVar12->fields).key;
            }
            else {
              if ((iVar2 != 100) || ((pSVar7->fields).moisture != 0)) goto LAB_181cccdba;
              pFVar14 = (FrameWork_ClothesSaveData_o *)
                        FUN_18011e230(FrameWork_ClothesSaveData_TypeInfo);
              (pFVar14->fields).Durability = 100;
              pWVar4 = (__this->fields).holdUp;
              if ((pWVar4 == (WashClothCom_o *)0x0) ||
                 (pSVar7 = (pWVar4->fields).washClothesData, pSVar7 == (SaveWashClothesData_o *)0x0)
                 ) goto LAB_181cccdc9;
              (pFVar14->fields).clothConfigID = (pSVar7->fields).clothID;
              (pFVar14->fields).clean = 100.0;
              pWVar4 = (__this->fields).holdUp;
              if ((pWVar4 == (WashClothCom_o *)0x0) ||
                 (pSVar7 = (pWVar4->fields).washClothesData, pSVar7 == (SaveWashClothesData_o *)0x0)
                 ) goto LAB_181cccdc9;
              (pFVar14->fields).Durability = (pSVar7->fields).durability;
              if (((pWVar12->fields).isParent == false) &&
                 (bVar11 = WashClothCom__IsNull(pWVar12,(MethodInfo *)0x0), bVar11))
              goto LAB_181cccc55;
LAB_181cccbaf:
              iVar15 = -1;
            }
            WashClothesPanel__________(__this,pFVar14,iVar15,(MethodInfo *)0x0);
          }
          else {
            if (*piVar1 != 2) goto LAB_181cccdba;
            pSVar7 = (pWVar4->fields).washClothesData;
            if (pSVar7 == (SaveWashClothesData_o *)0x0) goto LAB_181cccdc9;
            if (((pSVar7->fields).clean != 100) || ((pSVar7->fields).moisture == 0))
            goto LAB_181cccdba;
            if (DAT_1826d5633 == '\0') {
              local_98 = (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0;
              uStack_90 = 0;
              local_88 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577a8 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577ac + DAT_1826bf490),
                            &local_98);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826d5633 = '\x01';
            }
            pSVar5 = (__this->fields).airClothesComArr;
            if ((pSVar5 == (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) ||
               (pSVar8 = (__this->fields).airClothesDic,
               pSVar8 == (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0))
            goto LAB_181cccdc9;
            if ((pSVar5->fields).count - (pSVar5->fields).freeCount <=
                (pSVar8->fields).count - (pSVar8->fields).freeCount) goto LAB_181cccdba;
            if (((pWVar12->fields).isParent == false) &&
               (bVar11 = WashClothCom__IsNull(pWVar12,(MethodInfo *)0x0), bVar11)) {
              pWVar4 = (__this->fields).holdUp;
              if (pWVar4 == (WashClothCom_o *)0x0) goto LAB_181cccdc9;
              WashClothesPanel__AddToAirClothes
                        (__this,(pWVar4->fields).washClothesData,(pWVar12->fields).key,
                         (MethodInfo *)0x0);
            }
            else {
              pWVar12 = (__this->fields).holdUp;
              if (pWVar12 == (WashClothCom_o *)0x0) goto LAB_181cccdc9;
              WashClothesPanel__AddToAirClothes
                        (__this,(pWVar12->fields).washClothesData,-1,(MethodInfo *)0x0);
            }
          }
          pWVar12 = (__this->fields).holdUp;
          if (pWVar12 == (WashClothCom_o *)0x0) goto LAB_181cccdc9;
          WashClothesPanel__GetOutWashClothes(__this,(pWVar12->fields).key,(MethodInfo *)0x0);
          goto LAB_181ccc99f;
        }
        if (((iVar2 == 2) && (*piVar1 == 0)) &&
           (bVar11 = WashClothesPanel__get_IsToBag(__this,(MethodInfo *)0x0), bVar11)) {
          pWVar4 = (__this->fields).holdUp;
          if ((pWVar4 != (WashClothCom_o *)0x0) &&
             (pFVar14 = (pWVar4->fields).OtherData, pFVar14 != (FrameWork_ClothesSaveData_o *)0x0))
          {
            if ((pFVar14->fields).clean != 0.0) goto LAB_181cccdba;
            pFVar14 = (FrameWork_ClothesSaveData_o *)
                      FUN_18011e230(FrameWork_ClothesSaveData_TypeInfo);
            (pFVar14->fields).Durability = 100;
            pWVar4 = (__this->fields).holdUp;
            if ((pWVar4 != (WashClothCom_o *)0x0) &&
               (pFVar9 = (pWVar4->fields).OtherData, pFVar9 != (FrameWork_ClothesSaveData_o *)0x0))
            {
              (pFVar14->fields).id = (pFVar9->fields).id;
              pWVar4 = (__this->fields).holdUp;
              if ((pWVar4 != (WashClothCom_o *)0x0) &&
                 (pFVar9 = (pWVar4->fields).OtherData, pFVar9 != (FrameWork_ClothesSaveData_o *)0x0)
                 ) {
                (pFVar14->fields).clothConfigID = (pFVar9->fields).clothConfigID;
                (pFVar14->fields).clean = 100.0;
                pWVar4 = (__this->fields).holdUp;
                if ((pWVar4 != (WashClothCom_o *)0x0) &&
                   (pFVar9 = (pWVar4->fields).OtherData,
                   pFVar9 != (FrameWork_ClothesSaveData_o *)0x0)) {
                  (pFVar14->fields).Durability = (pFVar9->fields).Durability;
                  if (((pWVar12->fields).isParent == false) &&
                     (bVar11 = WashClothCom__IsNull(pWVar12,(MethodInfo *)0x0), bVar11)) {
                    iVar15 = (pWVar12->fields).key;
                  }
                  else {
                    iVar15 = -1;
                  }
                  WashClothesPanel__________
                            (__this,pFVar14,iVar15,(MethodInfo *)0x0);
                  pWVar12 = (__this->fields).holdUp;
                  if (pWVar12 != (WashClothCom_o *)0x0) {
                    WashClothesPanel__GetOutAirClothes
                              (__this,(pWVar12->fields).key,(MethodInfo *)0x0);
LAB_181ccc99f:
                    WashClothesPanel__DestroyHoldItem(__this,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
LAB_181cccdc9:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        goto LAB_181cccdba;
      }
    }
  }
  bVar11 = (__this->fields).isHold == false;
  goto LAB_181cccdb4;
LAB_181ccc8b3:
  pWVar12 = (__this->fields).holdUp;
  if (pWVar12 == (WashClothCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  WashClothesPanel__ToWashClothes
            (__this,(int32_t)local_58,(pWVar12->fields).OtherData,_sprite,(MethodInfo *)0x0);
  pWVar12 = (__this->fields).holdUp;
  if (pWVar12 == (WashClothCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  WashClothesPanel__GetOutBag(__this,(pWVar12->fields).key,(MethodInfo *)0x0);
  WashClothesPanel__DestroyHoldItem(__this,(MethodInfo *)0x0);
LAB_181ccc94a:
  local_a8[0] = 0x15e;
  bVar11 = true;
LAB_181cccdb4:
  if (bVar11) {
    return;
  }
LAB_181cccdba:
  WashClothesPanel__RefreshHoldItem(__this,(MethodInfo *)0x0);
  return;
}


// ==== WashClothesPanel$$AddToAirClothes @ 181cccdf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__AddToAirClothes
               (WashClothesPanel_o *__this,SaveWashClothesData_o *data,int32_t key,
               MethodInfo *method)

{
  Il2CppObject *pIVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_Dictionary_int__WashClothCom__o *pSVar4;
  longlong lVar5;
  ResTools_o *__this_01;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *pSVar6;
  undefined8 *puVar7;
  intptr_t *piVar8;
  int32_t *piVar9;
  char cVar10;
  Il2CppObject *pIVar11;
  longlong lVar12;
  longlong lVar13;
  Il2CppClass *pIVar14;
  code *pcVar15;
  undefined8 uVar16;
  System_String_o *pSVar17;
  System_Action_Sprite__o *action;
  longlong *plVar18;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  undefined8 uVar19;
  undefined4 local_e8 [4];
  int local_d8 [4];
  longlong local_c8;
  longlong lStack_c0;
  longlong local_b8;
  undefined8 uStack_b0;
  Il2CppObject *local_a8;
  longlong local_a0;
  Il2CppObject *local_98;
  longlong local_90;
  longlong lStack_88;
  longlong local_80;
  undefined8 uStack_78;
  undefined4 *local_68;
  int *local_60;
  int32_t *local_58;
  
  if (DAT_1826d55ad == '\0') {
    local_c8 = 0;
    lStack_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55ad = '\x01';
  }
  local_68 = local_e8;
  local_d8[0] = -1;
  pIVar11 = (Il2CppObject *)FUN_18011e230(WashClothesPanel_<>c__DisplayClass47_0_TypeInfo);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  local_a8 = pIVar11;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
     || (FrameWork_AudioManager__PlaySound(__this_00,STR_changeClothes_2732618,(MethodInfo *)0x0),
        pIVar11 == (Il2CppObject *)0x0)) goto LAB_181ccda46;
  pIVar1 = pIVar11 + 1;
  pIVar1->klass = (Il2CppClass *)0x0;
  local_98 = pIVar1;
  lVar12 = FUN_18011e230(FrameWork_ClothesSaveData_TypeInfo);
  *(undefined4 *)(lVar12 + 0x1c) = 100;
  local_a0 = lVar12;
  if (data == (SaveWashClothesData_o *)0x0) goto LAB_181ccda46;
  *(int32_t *)(lVar12 + 0x10) = (data->fields).id;
  local_60 = (int *)(lVar12 + 0x14);
  *local_60 = (data->fields).clothID;
  local_58 = &(data->fields).moisture;
  *(float *)(lVar12 + 0x18) = (float)*local_58;
  *(int32_t *)(lVar12 + 0x1c) = (data->fields).durability;
  if (key == -1) {
    pSVar4 = (__this->fields).airClothesComArr;
    if ((pSVar4 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) &&
       (lVar13 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                           (pSVar4,
                            Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Values__
                           ), lVar13 != 0)) {
      local_c8 = *(longlong *)(lVar13 + 0x10);
      local_b8 = 0;
      if (local_c8 != 0) {
        lStack_c0 = (ulonglong)*(uint *)(local_c8 + 0x24) << 0x20;
        local_b8 = 0;
        lStack_88 = lStack_c0;
        local_80 = 0;
        local_90 = local_c8;
LAB_181cccfc0:
        do {
          cVar10 = FUN_180f57050(&local_90,
                                 Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_WashClothCom>_MoveNext__
                                );
          lVar13 = local_80;
          if (cVar10 == '\0') goto LAB_181ccd079;
          if (local_80 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar2 = *(int *)(local_80 + 0x18);
          if (iVar2 == 0) {
            lVar5 = *(longlong *)(local_80 + 0x30);
            if (lVar5 == 0) goto LAB_181ccd01f;
            if ((*(float *)(lVar5 + 0x18) != 0.0) || (*(int *)(lVar5 + 0x14) != 0))
            goto LAB_181cccfc0;
            if (*(int *)(lVar5 + 0x10) == 0) goto LAB_181ccd01f;
          }
          if (((iVar2 == 1) && (*(longlong *)(local_80 + 0x28) == 0)) ||
             ((iVar2 == 2 && (*(longlong *)(local_80 + 0x30) == 0)))) goto LAB_181ccd01f;
        } while( true );
      }
    }
    goto LAB_181ccda46;
  }
  pSVar4 = (__this->fields).airClothesComArr;
  if ((pSVar4 == (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) ||
     (lVar13 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar4,key,
                          Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                         ), lVar13 == 0)) goto LAB_181ccda46;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar15 == (code *)0x0) {
      uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826cda70 = pcVar15;
  }
  pIVar14 = (Il2CppClass *)(*DAT_1826cda70)(lVar13);
  pIVar1->klass = pIVar14;
  goto LAB_181ccd0e7;
LAB_181ccd01f:
  pIVar14 = (Il2CppClass *)
            UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(local_80,0);
  pIVar1->klass = pIVar14;
  key = *(int32_t *)(lVar13 + 0x20);
LAB_181ccd079:
  local_d8[0] = 0;
  local_e8[0] = 0xc5;
LAB_181ccd0e7:
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_01 = (pFVar3->fields).m_ResTools, lVar12 != 0)) {
    local_d8[0] = *local_60;
    uVar16 = FUN_18011de60(int_TypeInfo,local_d8);
    pSVar17 = (System_String_o *)System_String__Concat(STR_Clothes__26deb90,uVar16,0);
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar8 = Method_WashClothesPanel_<>c__DisplayClass47_0_<AddToAirClothes>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_WashClothesPanel_<>c__DisplayClass47_0_<AddToAirClothes>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar8;
    (action->fields).super.super.m_target = pIVar11;
    if (__this_01 != (ResTools_o *)0x0) {
      ResTools__LoadSprite(__this_01,pSVar17,action,(MethodInfo *)0x0);
      pIVar14 = pIVar1->klass;
      if (pIVar14 != (Il2CppClass *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar15 == (code *)0x0) {
            uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar16,0);
          }
          DAT_1826cbf40 = pcVar15;
        }
        lVar13 = (*DAT_1826cbf40)(pIVar14);
        if (lVar13 != 0) {
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar15 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar15 == (code *)0x0) {
              uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar16,0);
            }
            DAT_1826cac48 = pcVar15;
          }
          lVar13 = (*DAT_1826cac48)(lVar13,0);
          if (lVar13 != 0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar15 == (code *)0x0) {
                uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar16,0);
              }
              DAT_1826cda70 = pcVar15;
            }
            lVar13 = (*DAT_1826cda70)(lVar13);
            if (lVar13 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar15 == (code *)0x0) {
                  uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar16,0);
                }
                DAT_1826ccce0 = pcVar15;
              }
              (*DAT_1826ccce0)(lVar13,1);
              pIVar14 = pIVar1->klass;
              if (pIVar14 != (Il2CppClass *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar15 == (code *)0x0) {
                    uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826cbf40 = pcVar15;
                }
                lVar13 = (*DAT_1826cbf40)(pIVar14);
                if (lVar13 != 0) {
                  if (DAT_1826cac48 == (code *)0x0) {
                    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)")
                    ;
                    if (pcVar15 == (code *)0x0) {
                      uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar16,0);
                    }
                    DAT_1826cac48 = pcVar15;
                  }
                  lVar13 = (*DAT_1826cac48)(lVar13,1);
                  if (lVar13 != 0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar15 == (code *)0x0) {
                        uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar16,0);
                      }
                      DAT_1826cda70 = pcVar15;
                    }
                    lVar13 = (*DAT_1826cda70)(lVar13);
                    if (lVar13 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar15 == (code *)0x0) {
                          uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar16,0);
                        }
                        DAT_1826ccce0 = pcVar15;
                      }
                      (*DAT_1826ccce0)(lVar13,1);
                      pIVar14 = pIVar1->klass;
                      if (pIVar14 != (Il2CppClass *)0x0) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()")
                          ;
                          if (pcVar15 == (code *)0x0) {
                            uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar16,0);
                          }
                          DAT_1826cbf40 = pcVar15;
                        }
                        lVar13 = (*DAT_1826cbf40)(pIVar14);
                        if (lVar13 != 0) {
                          if (DAT_1826cac48 == (code *)0x0) {
                            pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                            if (pcVar15 == (code *)0x0) {
                              uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)"
                                                    );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar16,0);
                            }
                            DAT_1826cac48 = pcVar15;
                          }
                          lVar13 = (*DAT_1826cac48)(lVar13,0);
                          if (lVar13 != 0) {
                            if (DAT_1826cac48 == (code *)0x0) {
                              pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                              if (pcVar15 == (code *)0x0) {
                                uVar16 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar16,0);
                              }
                              DAT_1826cac48 = pcVar15;
                            }
                            lVar13 = (*DAT_1826cac48)(lVar13,0);
                            if (lVar13 != 0) {
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar15 == (code *)0x0) {
                                  uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar16,0);
                                }
                                DAT_1826cda70 = pcVar15;
                              }
                              lVar13 = (*DAT_1826cda70)(lVar13);
                              if (lVar13 != 0) {
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar15 == (code *)0x0) {
                                    uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar16,0);
                                  }
                                  DAT_1826ccce0 = pcVar15;
                                }
                                (*DAT_1826ccce0)(lVar13,1);
                                pIVar14 = pIVar1->klass;
                                if (pIVar14 != (Il2CppClass *)0x0) {
                                  if (DAT_1826cbf40 == (code *)0x0) {
                                    pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                    if (pcVar15 == (code *)0x0) {
                                      uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar16,0);
                                    }
                                    DAT_1826cbf40 = pcVar15;
                                  }
                                  lVar13 = (*DAT_1826cbf40)(pIVar14);
                                  if (lVar13 != 0) {
                                    if (DAT_1826cac48 == (code *)0x0) {
                                      pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                      if (pcVar15 == (code *)0x0) {
                                        uVar16 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar16,0);
                                      }
                                      DAT_1826cac48 = pcVar15;
                                    }
                                    lVar13 = (*DAT_1826cac48)(lVar13,0);
                                    if (lVar13 != 0) {
                                      if (DAT_1826cac48 == (code *)0x0) {
                                        pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                        if (pcVar15 == (code *)0x0) {
                                          uVar16 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar16,0);
                                        }
                                        DAT_1826cac48 = pcVar15;
                                      }
                                      lVar13 = (*DAT_1826cac48)(lVar13,0);
                                      if ((lVar13 != 0) &&
                                         (lVar13 = UnityEngine_Component__GetComponent<Renderer>
                                                             (lVar13,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), piVar9 = local_58, lVar13 != 0)) {
                                        UnityEngine_UI_Image__set_fillAmount
                                                  (lVar13,(float)*local_58 / DAT_1823666f8);
                                        pIVar14 = pIVar1->klass;
                                        if (pIVar14 != (Il2CppClass *)0x0) {
                                          if (DAT_1826cbf40 == (code *)0x0) {
                                            pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                            if (pcVar15 == (code *)0x0) {
                                              uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar16,0);
                                            }
                                            DAT_1826cbf40 = pcVar15;
                                          }
                                          lVar13 = (*DAT_1826cbf40)(pIVar14);
                                          if (lVar13 != 0) {
                                            if (DAT_1826cac48 == (code *)0x0) {
                                              pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                              if (pcVar15 == (code *)0x0) {
                                                uVar16 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar16,0);
                                              }
                                              DAT_1826cac48 = pcVar15;
                                            }
                                            lVar13 = (*DAT_1826cac48)(lVar13,0);
                                            if (lVar13 != 0) {
                                              if (DAT_1826cac48 == (code *)0x0) {
                                                pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                if (pcVar15 == (code *)0x0) {
                                                  uVar16 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                }
                                                DAT_1826cac48 = pcVar15;
                                              }
                                              lVar13 = (*DAT_1826cac48)(lVar13,1);
                                              if (lVar13 != 0) {
                                                if (DAT_1826cda70 == (code *)0x0) {
                                                  pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar15 == (code *)0x0) {
                                                    uVar16 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                  }
                                                  DAT_1826cda70 = pcVar15;
                                                }
                                                lVar13 = (*DAT_1826cda70)(lVar13);
                                                if (lVar13 != 0) {
                                                  if (DAT_1826ccce0 == (code *)0x0) {
                                                    pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar15 == (code *)0x0) {
                                                    uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar15;
                                                  }
                                                  (*DAT_1826ccce0)(lVar13,1);
                                                  pIVar14 = pIVar1->klass;
                                                  if (pIVar14 != (Il2CppClass *)0x0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar15 == (code *)0x0) {
                                                    uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar15;
                                                  }
                                                  lVar13 = (*DAT_1826cbf40)(pIVar14);
                                                  if (lVar13 != 0) {
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar15 == (code *)0x0) {
                                                    uVar16 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                  }
                                                  DAT_1826cac48 = pcVar15;
                                                  }
                                                  lVar13 = (*DAT_1826cac48)(lVar13,0);
                                                  if (lVar13 != 0) {
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar15 == (code *)0x0) {
                                                    uVar16 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                  }
                                                  DAT_1826cac48 = pcVar15;
                                                  }
                                                  lVar13 = (*DAT_1826cac48)(lVar13,2);
                                                  if (lVar13 != 0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar15 == (code *)0x0) {
                                                    uVar16 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                  }
                                                  DAT_1826cda70 = pcVar15;
                                                  }
                                                  lVar13 = (*DAT_1826cda70)(lVar13);
                                                  if (lVar13 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar15 == (code *)0x0) {
                                                    uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar15;
                                                  }
                                                  (*DAT_1826ccce0)(lVar13,0);
                                                  pIVar14 = pIVar1->klass;
                                                  if (pIVar14 != (Il2CppClass *)0x0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar15 == (code *)0x0) {
                                                    uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar15;
                                                  }
                                                  lVar13 = (*DAT_1826cbf40)(pIVar14);
                                                  if (lVar13 != 0) {
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar15 == (code *)0x0) {
                                                    uVar16 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                  }
                                                  DAT_1826cac48 = pcVar15;
                                                  }
                                                  lVar13 = (*DAT_1826cac48)(lVar13,0);
                                                  if (lVar13 != 0) {
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar15 == (code *)0x0) {
                                                    uVar16 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                  }
                                                  DAT_1826cac48 = pcVar15;
                                                  }
                                                  lVar13 = (*DAT_1826cac48)(lVar13,1);
                                                  if (lVar13 != 0) {
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar15 == (code *)0x0) {
                                                    uVar16 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                  }
                                                  DAT_1826cac48 = pcVar15;
                                                  }
                                                  lVar13 = (*DAT_1826cac48)(lVar13,0);
                                                  if (lVar13 != 0) {
                                                    plVar18 = (longlong *)
                                                                                                                            
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar13,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  __this_02 = LanguageTools__get_Inst
                                                                        ((MethodInfo *)0x0);
                                                  pars = (System_Object_array *)
                                                         FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pars != (System_Object_array *)0x0) {
                                                    if ((STR____26dc4f8 != (Il2CppObject *)0x0) &&
                                                       (lVar13 = FUN_18011e180(STR____26dc4f8,
                                                                               (((pars->obj).klass)
                                                                               ->_1).element_class),
                                                       lVar13 == 0)) {
                                                      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar16,0);
                                                    }
                                                    if ((int)pars->max_length == 0) {
                                                      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar16,0);
                                                    }
                                                    pars->m_Items[0] = STR____26dc4f8;
                                                    if (__this_02 != (LanguageTools_o *)0x0) {
                                                      pSVar17 = LanguageTools__GetLanguage
                                                                          (__this_02,pars,
                                                                           (MethodInfo *)0x0);
                                                      local_d8[0] = *piVar9;
                                                      uVar19 = FUN_18011de60(int_TypeInfo,local_d8);
                                                      uVar16 = STR__0__1___26fa250;
                                                      local_90 = 0;
                                                      lStack_88 = 0;
                                                      local_80 = 0;
                                                      uStack_78 = 0;
                                                      FUN_181694f60(&local_90,pSVar17,uVar19);
                                                      local_c8 = local_90;
                                                      lStack_c0 = lStack_88;
                                                      local_b8 = local_80;
                                                      uStack_b0 = uStack_78;
                                                      uVar16 = System_String__FormatHelper
                                                                         (0,uVar16,&local_c8,0);
                                                      if (plVar18 != (longlong *)0x0) {
                                                        (**(code **)(*plVar18 + 0x5e0))
                                                                  (plVar18,uVar16,
                                                                   *(undefined8 *)(*plVar18 + 0x5e8)
                                                                  );
                                                        pSVar6 = (__this->fields).airClothesDic;
                                                        if (pSVar6 != (
                                                  System_Collections_Generic_Dictionary_int__ClothesSaveData__o
                                                  *)0x0) {
                                                    puVar7 = *(undefined8 **)
                                                              (*(longlong *)
                                                                (*(longlong *)
                                                                  (
                                                  Method_System_Collections_Generic_Dictionary<int,_ClothesSaveData>_Add__
                                                  + 0x18) + 0xc0) + 0x90);
                                                  (*(code *)*puVar7)(pSVar6,key,lVar12,2,puVar7);
                                                  pSVar4 = (__this->fields).airClothesComArr;
                                                  if ((pSVar4 != (
                                                  System_Collections_Generic_Dictionary_int__WashClothCom__o
                                                  *)0x0) && (lVar13 = 
                                                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                            (pSVar4,key,
                                                                                                                          
                                                  Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                                                  ), lVar13 != 0)) {
                                                    *(longlong *)(lVar13 + 0x30) = lVar12;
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
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181ccda46:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WashClothesPanel$$�������� @ 181ccdd50

/* WARNING: Removing unreachable block (ram,0x000181cce074) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__________
               (WashClothesPanel_o *__this,FrameWork_ClothesSaveData_o *com,int32_t key,
               MethodInfo *method)

{
  Il2CppObject *pIVar1;
  float fVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_Dictionary_int__WashClothCom__o *pSVar4;
  longlong lVar5;
  UnityEngine_Transform_o *pUVar6;
  ResTools_o *__this_01;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerDataSystem_o *pPVar8;
  FrameWork_DataManager_o *__this_02;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *pSVar9;
  undefined8 *puVar10;
  intptr_t *piVar11;
  char cVar12;
  int iVar13;
  int32_t iVar14;
  Il2CppObject *pIVar15;
  longlong lVar16;
  code *pcVar17;
  Il2CppClass *pIVar18;
  undefined8 uVar19;
  System_String_o *pSVar20;
  System_Action_Sprite__o *action;
  longlong *plVar21;
  LanguageTools_o *pLVar22;
  System_Object_array *pSVar23;
  undefined8 uVar24;
  ItemChothesConfig_o *pIVar25;
  undefined4 local_c8 [4];
  int32_t local_b8 [2];
  undefined8 local_b0;
  longlong lStack_a8;
  undefined8 local_a0;
  System_Collections_Generic_Dictionary_int__WashClothCom__o **local_98;
  Il2CppObject *local_90;
  Il2CppObject *local_88;
  undefined4 *local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  longlong local_60;
  
  if (DAT_1826d5646 == '\0') {
    local_b0 = 0;
    lStack_a8 = 0;
    local_a0 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5646 = '\x01';
  }
  local_78 = local_c8;
  local_b8[0] = -1;
  pIVar15 = (Il2CppObject *)FUN_18011e230(WashClothesPanel_<>c__DisplayClass48_0_TypeInfo);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  local_90 = pIVar15;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181cceb83;
  __this_00 = (pFVar3->fields).m_AudioManager;
  if (__this_00 == (FrameWork_AudioManager_o *)0x0) goto LAB_181cceb83;
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  if (pIVar15 == (Il2CppObject *)0x0) goto LAB_181cceb83;
  pIVar1 = pIVar15 + 1;
  pIVar1->klass = (Il2CppClass *)0x0;
  local_88 = pIVar1;
  if (key == -1) {
    if (DAT_1826d560f == '\0') {
      local_b0 = 0;
      lStack_a8 = 0;
      local_a0 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577b0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577b4 + DAT_1826bf490),&local_b0)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d560f = '\x01';
    }
    local_98 = &(__this->fields).beibaoComArr;
    pSVar4 = *local_98;
    if (pSVar4 == (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0)
    goto LAB_181cceb83;
    pSVar9 = (__this->fields).clothDic;
    if (pSVar9 == (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0)
    goto LAB_181cceb83;
    if ((pSVar9->fields).count - (pSVar9->fields).freeCount <
        (pSVar4->fields).count - (pSVar4->fields).freeCount) {
      lVar16 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                         (pSVar4,
                          Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Values__
                         );
      if (lVar16 != 0) {
        local_b0 = *(longlong *)(lVar16 + 0x10);
        local_a0 = 0;
        if (local_b0 != 0) {
          uStack_64 = *(uint *)(local_b0 + 0x24);
          lStack_a8 = (ulonglong)uStack_64 << 0x20;
          local_a0 = 0;
          local_b0._4_4_ = (undefined4)((ulonglong)local_b0 >> 0x20);
          local_70 = (undefined4)local_b0;
          uStack_6c = local_b0._4_4_;
          uStack_68 = 0;
          local_60 = 0;
LAB_181ccdfa0:
          do {
            cVar12 = FUN_180f57050(&local_70,
                                   Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_WashClothCom>_MoveNext__
                                  );
            lVar16 = local_60;
            if (cVar12 == '\0') goto LAB_181cce065;
            if (local_60 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            iVar13 = *(int *)(local_60 + 0x18);
            if (iVar13 == 0) {
              lVar5 = *(longlong *)(local_60 + 0x30);
              if (lVar5 == 0) goto LAB_181ccdfff;
              if ((*(float *)(lVar5 + 0x18) != 0.0) || (*(int *)(lVar5 + 0x14) != 0))
              goto LAB_181ccdfa0;
              if (*(int *)(lVar5 + 0x10) == 0) goto LAB_181ccdfff;
            }
            if (((iVar13 == 1) && (*(longlong *)(local_60 + 0x28) == 0)) ||
               ((iVar13 == 2 && (*(longlong *)(local_60 + 0x30) == 0)))) goto LAB_181ccdfff;
          } while( true );
        }
      }
      goto LAB_181cceb83;
    }
    pUVar6 = (__this->fields).MyContent;
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_181cceb83;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar17 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cac48 = pcVar17;
    }
    lVar16 = (*DAT_1826cac48)(pUVar6,0);
    if (lVar16 == 0) goto LAB_181cceb83;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar17 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cda70 = pcVar17;
    }
    uVar19 = (*DAT_1826cda70)(lVar16);
    pUVar6 = (__this->fields).MyContent;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar18 = (Il2CppClass *)
              UnityEngine_Object__Instantiate<object>
                        (uVar19,pUVar6,Method_UnityEngine_Object_Instantiate<GameObject>__);
    pIVar1->klass = pIVar18;
    pUVar6 = (__this->fields).MyContent;
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_181cceb83;
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar17 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826ca918 = pcVar17;
    }
    iVar13 = (*DAT_1826ca918)(pUVar6);
    key = iVar13 + -1;
    pIVar18 = pIVar1->klass;
    if (pIVar18 == (Il2CppClass *)0x0) goto LAB_181cceb83;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar17 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cbf40 = pcVar17;
    }
    lVar16 = (*DAT_1826cbf40)(pIVar18);
    if (lVar16 == 0) goto LAB_181cceb83;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar17 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cac48 = pcVar17;
    }
    lVar16 = (*DAT_1826cac48)(lVar16,0);
    if (lVar16 == 0) goto LAB_181cceb83;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar17 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cda70 = pcVar17;
    }
    lVar16 = (*DAT_1826cda70)(lVar16);
    if (lVar16 == 0) goto LAB_181cceb83;
    UnityEngine_GameObject__SetActive(lVar16,0,0);
    pSVar4 = *local_98;
    if ((pIVar1->klass == (Il2CppClass *)0x0) ||
       (uVar19 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pIVar1->klass,Method_UnityEngine_GameObject_GetComponent<WashClothCom>__
                           ),
       pSVar4 == (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0))
    goto LAB_181cceb83;
    puVar10 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_Add__ + 0x18) +
                 0xc0) + 0x90);
    (*(code *)*puVar10)(pSVar4,key,uVar19,2,puVar10);
  }
  else {
    pSVar4 = (__this->fields).beibaoComArr;
    if (pSVar4 == (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0)
    goto LAB_181cceb83;
    lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar4,key,
                        Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__);
    if (lVar16 == 0) goto LAB_181cceb83;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar17 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cda70 = pcVar17;
    }
    pIVar18 = (Il2CppClass *)(*DAT_1826cda70)(lVar16);
    pIVar1->klass = pIVar18;
  }
  goto LAB_181cce289;
LAB_181ccdfff:
  pIVar18 = (Il2CppClass *)
            UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(local_60,0);
  pIVar1->klass = pIVar18;
  key = *(int32_t *)(lVar16 + 0x20);
LAB_181cce065:
  local_b8[0] = 0;
  local_c8[0] = 0x105;
LAB_181cce289:
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    __this_01 = (pFVar3->fields).m_ResTools;
    if (com != (FrameWork_ClothesSaveData_o *)0x0) {
      local_b8[0] = (com->fields).clothConfigID;
      uVar19 = FUN_18011de60(int_TypeInfo,local_b8);
      pSVar20 = (System_String_o *)System_String__Concat(STR_Clothes__26deb90,uVar19,0);
      action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
      piVar11 = Method_WashClothesPanel_<>c__DisplayClass48_0_<AddToBag>b__0__;
      (action->fields).super.super.method_ptr =
           *Method_WashClothesPanel_<>c__DisplayClass48_0_<AddToBag>b__0__;
      (action->fields).super.super.method = (intptr_t)piVar11;
      (action->fields).super.super.m_target = pIVar15;
      if (__this_01 != (ResTools_o *)0x0) {
        ResTools__LoadSprite(__this_01,pSVar20,action,(MethodInfo *)0x0);
        pIVar18 = pIVar1->klass;
        if (pIVar18 != (Il2CppClass *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar17 == (code *)0x0) {
              uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar19,0);
            }
            DAT_1826cbf40 = pcVar17;
          }
          lVar16 = (*DAT_1826cbf40)(pIVar18);
          if (lVar16 != 0) {
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar17 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar17 == (code *)0x0) {
                uVar19 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar19,0);
              }
              DAT_1826cac48 = pcVar17;
            }
            lVar16 = (*DAT_1826cac48)(lVar16,0);
            if (lVar16 != 0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar17 == (code *)0x0) {
                  uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar19,0);
                }
                DAT_1826cda70 = pcVar17;
              }
              lVar16 = (*DAT_1826cda70)(lVar16);
              if (lVar16 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar17 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar17 == (code *)0x0) {
                    uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar19,0);
                  }
                  DAT_1826ccce0 = pcVar17;
                }
                (*DAT_1826ccce0)(lVar16,1);
                pIVar18 = pIVar1->klass;
                if (pIVar18 != (Il2CppClass *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar17 == (code *)0x0) {
                      uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar19,0);
                    }
                    DAT_1826cbf40 = pcVar17;
                  }
                  lVar16 = (*DAT_1826cbf40)(pIVar18);
                  if (lVar16 != 0) {
                    if (DAT_1826cac48 == (code *)0x0) {
                      pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                      if (pcVar17 == (code *)0x0) {
                        uVar19 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826cac48 = pcVar17;
                    }
                    lVar16 = (*DAT_1826cac48)(lVar16,0);
                    if (lVar16 != 0) {
                      if (DAT_1826cac48 == (code *)0x0) {
                        pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                        if (pcVar17 == (code *)0x0) {
                          uVar19 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar19,0);
                        }
                        DAT_1826cac48 = pcVar17;
                      }
                      lVar16 = (*DAT_1826cac48)(lVar16,0);
                      if (lVar16 != 0) {
                        if (DAT_1826cac48 == (code *)0x0) {
                          pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                          if (pcVar17 == (code *)0x0) {
                            uVar19 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar19,0);
                          }
                          DAT_1826cac48 = pcVar17;
                        }
                        lVar16 = (*DAT_1826cac48)(lVar16,0);
                        if (lVar16 != 0) {
                          plVar21 = (longlong *)
                                    UnityEngine_Component__GetComponent<Renderer>
                                              (lVar16,
                                               Method_UnityEngine_Component_GetComponent<Text>__);
                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          if (pSVar23 != (System_Object_array *)0x0) {
                            if ((STR_____2703ea0 != (Il2CppObject *)0x0) &&
                               (lVar16 = FUN_18011e180(STR_____2703ea0,
                                                       (((pSVar23->obj).klass)->_1).element_class),
                               lVar16 == 0)) {
                              uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar19,0);
                            }
                            if ((int)pSVar23->max_length == 0) {
                              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar19,0);
                            }
                            pSVar23->m_Items[0] = STR_____2703ea0;
                            if (pLVar22 != (LanguageTools_o *)0x0) {
                              pSVar20 = LanguageTools__GetLanguage
                                                  (pLVar22,pSVar23,(MethodInfo *)0x0);
                              uVar19 = STR_F0_27327c8;
                              fVar2 = (com->fields).clean;
                              uVar24 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                              uVar19 = System_Number__FormatSingle(fVar2,uVar19,uVar24,0);
                              uVar19 = System_String__Concat(pSVar20,STR___2710b88,uVar19,0);
                              if (plVar21 != (longlong *)0x0) {
                                (**(code **)(*plVar21 + 0x5e0))(plVar21,uVar19);
                                pIVar18 = pIVar1->klass;
                                if (pIVar18 != (Il2CppClass *)0x0) {
                                  if (DAT_1826cbf40 == (code *)0x0) {
                                    pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                    if (pcVar17 == (code *)0x0) {
                                      uVar19 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar19,0);
                                    }
                                    DAT_1826cbf40 = pcVar17;
                                  }
                                  lVar16 = (*DAT_1826cbf40)(pIVar18);
                                  if (lVar16 != 0) {
                                    if (DAT_1826cac48 == (code *)0x0) {
                                      pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                      if (pcVar17 == (code *)0x0) {
                                        uVar19 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar19,0);
                                      }
                                      DAT_1826cac48 = pcVar17;
                                    }
                                    lVar16 = (*DAT_1826cac48)(lVar16,0);
                                    if (lVar16 != 0) {
                                      if (DAT_1826cac48 == (code *)0x0) {
                                        pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                        if (pcVar17 == (code *)0x0) {
                                          uVar19 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar19,0);
                                        }
                                        DAT_1826cac48 = pcVar17;
                                      }
                                      lVar16 = (*DAT_1826cac48)(lVar16,2);
                                      if (lVar16 != 0) {
                                        if (DAT_1826cac48 == (code *)0x0) {
                                          pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                          if (pcVar17 == (code *)0x0) {
                                            uVar19 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar19,0);
                                          }
                                          DAT_1826cac48 = pcVar17;
                                        }
                                        lVar16 = (*DAT_1826cac48)(lVar16,0);
                                        if (lVar16 != 0) {
                                          local_98 = (
                                                  System_Collections_Generic_Dictionary_int__WashClothCom__o
                                                  **)UnityEngine_Component__GetComponent<Renderer>
                                                               (lVar16,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                          ;
                                          pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                          pSVar23 = (System_Object_array *)
                                                    FUN_18010dcc0(object___TypeInfo,1);
                                          if (pSVar23 != (System_Object_array *)0x0) {
                                            if ((STR_____2732b30 != (Il2CppObject *)0x0) &&
                                               (lVar16 = FUN_18011e180(STR_____2732b30,
                                                                       (((pSVar23->obj).klass)->_1).
                                                                       element_class), lVar16 == 0))
                                            {
                                              uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bcd0(uVar19,0);
                                            }
                                            if ((int)pSVar23->max_length == 0) {
                                              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bcd0(uVar19,0);
                                            }
                                            pSVar23->m_Items[0] = STR_____2732b30;
                                            if (pLVar22 != (LanguageTools_o *)0x0) {
                                              pSVar20 = LanguageTools__GetLanguage
                                                                  (pLVar22,pSVar23,(MethodInfo *)0x0
                                                                  );
                                              uVar19 = STR_F0_27327c8;
                                              iVar14 = (com->fields).Durability;
                                              uVar24 = 
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                              uVar19 = System_Number__FormatInt32
                                                                 (iVar14,uVar19,uVar24,0);
                                              uVar19 = System_String__Concat
                                                                 (pSVar20,STR___2710b88,uVar19,0);
                                              if (local_98 !=
                                                  (
                                                  System_Collections_Generic_Dictionary_int__WashClothCom__o
                                                  **)0x0) {
                                                (*(code *)(*local_98)[0x12].fields.values)
                                                          (local_98,uVar19);
                                                pFVar3 = FrameWork_GameManager_TypeInfo->
                                                         static_fields->Instance;
                                                if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                                                  pFVar7 = (pFVar3->fields).m_PlayerManager;
                                                  if (pFVar7 != (FrameWork_PlayerManager_o *)0x0) {
                                                    pPVar8 = (pFVar7->fields).GetPlayerDataSystem;
                                                    if (pPVar8 != (PlayerDataSystem_o *)0x0) {
                                                      iVar14 = PlayerDataSystem__AddCloth
                                                                         (pPVar8,(com->fields).
                                                                                 clothConfigID,false
                                                                          ,(com->fields).Durability,
                                                                          (MethodInfo *)0x0);
                                                      (com->fields).id = iVar14;
                                                      pFVar3 = FrameWork_GameManager_TypeInfo->
                                                               static_fields->Instance;
                                                      if (pFVar3 != (FrameWork_GameManager_o *)0x0)
                                                      {
                                                        __this_02 = (pFVar3->fields).m_DataManager;
                                                        if (__this_02 !=
                                                            (FrameWork_DataManager_o *)0x0) {
                                                          pIVar25 = 
                                                  FrameWork_DataManager__GetItemChothesConfig
                                                            (__this_02,(com->fields).clothConfigID,
                                                             (MethodInfo *)0x0);
                                                  if (pIVar25 != (ItemChothesConfig_o *)0x0) {
                                                    pIVar18 = pIVar1->klass;
                                                    if ((pIVar25->fields).itemLable == 0) {
                                                      if (pIVar18 == (Il2CppClass *)0x0)
                                                      goto LAB_181cceb83;
                                                      if (DAT_1826cbf40 == (code *)0x0) {
                                                        pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar19 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar19,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar17;
                                                  }
                                                  lVar16 = (*DAT_1826cbf40)(pIVar18);
                                                  if (lVar16 == 0) goto LAB_181cceb83;
                                                  if (DAT_1826cac48 == (code *)0x0) {
                                                    pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar19 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar19,0);
                                                  }
                                                  DAT_1826cac48 = pcVar17;
                                                  }
                                                  lVar16 = (*DAT_1826cac48)(lVar16,0);
                                                  if (lVar16 == 0) goto LAB_181cceb83;
                                                  if (DAT_1826cac48 == (code *)0x0) {
                                                    pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar19 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar19,0);
                                                  }
                                                  DAT_1826cac48 = pcVar17;
                                                  }
                                                  lVar16 = (*DAT_1826cac48)(lVar16,1);
                                                  if (lVar16 == 0) goto LAB_181cceb83;
                                                  if (DAT_1826cda70 == (code *)0x0) {
                                                    pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar19 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar19,0);
                                                  }
                                                  DAT_1826cda70 = pcVar17;
                                                  }
                                                  lVar16 = (*DAT_1826cda70)(lVar16);
                                                  if (lVar16 == 0) goto LAB_181cceb83;
                                                  if (DAT_1826ccce0 == (code *)0x0) {
                                                    pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar19 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar19,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar17;
                                                  }
                                                  uVar19 = 0;
                                                  }
                                                  else {
                                                    if (pIVar18 == (Il2CppClass *)0x0)
                                                    goto LAB_181cceb83;
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar19 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar19,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar17;
                                                  }
                                                  lVar16 = (*DAT_1826cbf40)(pIVar18);
                                                  if (lVar16 == 0) goto LAB_181cceb83;
                                                  if (DAT_1826cac48 == (code *)0x0) {
                                                    pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar19 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar19,0);
                                                  }
                                                  DAT_1826cac48 = pcVar17;
                                                  }
                                                  lVar16 = (*DAT_1826cac48)(lVar16,0);
                                                  if (lVar16 == 0) goto LAB_181cceb83;
                                                  if (DAT_1826cac48 == (code *)0x0) {
                                                    pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar19 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar19,0);
                                                  }
                                                  DAT_1826cac48 = pcVar17;
                                                  }
                                                  lVar16 = (*DAT_1826cac48)(lVar16,1);
                                                  if (lVar16 == 0) goto LAB_181cceb83;
                                                  if (DAT_1826cda70 == (code *)0x0) {
                                                    pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar19 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar19,0);
                                                  }
                                                  DAT_1826cda70 = pcVar17;
                                                  }
                                                  lVar16 = (*DAT_1826cda70)(lVar16);
                                                  if (lVar16 == 0) goto LAB_181cceb83;
                                                  if (DAT_1826ccce0 == (code *)0x0) {
                                                    pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar19 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar19,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar17;
                                                  }
                                                  uVar19 = 1;
                                                  }
                                                  (*DAT_1826ccce0)(lVar16,uVar19);
                                                  pFVar3 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                                                    pFVar7 = (pFVar3->fields).m_PlayerManager;
                                                    if (pFVar7 != (FrameWork_PlayerManager_o *)0x0)
                                                    {
                                                      pPVar8 = (pFVar7->fields).GetPlayerDataSystem;
                                                      if (pPVar8 != (PlayerDataSystem_o *)0x0) {
                                                        PlayerDataSystem__SetClothClean
                                                                  (pPVar8,(com->fields).clean,iVar14
                                                                   ,(MethodInfo *)0x0);
                                                        pSVar9 = (__this->fields).clothDic;
                                                        if (pSVar9 != (
                                                  System_Collections_Generic_Dictionary_int__ClothesSaveData__o
                                                  *)0x0) {
                                                    puVar10 = *(undefined8 **)
                                                               (*(longlong *)
                                                                 (*(longlong *)
                                                                   (
                                                  Method_System_Collections_Generic_Dictionary<int,_ClothesSaveData>_Add__
                                                  + 0x18) + 0xc0) + 0x90);
                                                  (*(code *)*puVar10)(pSVar9,key,com,2,puVar10);
                                                  pSVar4 = (__this->fields).beibaoComArr;
                                                  if (pSVar4 != (
                                                  System_Collections_Generic_Dictionary_int__WashClothCom__o
                                                  *)0x0) {
                                                    lVar16 = 
                                                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                            (pSVar4,key,
                                                                                                                          
                                                  Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                                                  );
                                                  if (lVar16 != 0) {
                                                    *(FrameWork_ClothesSaveData_o **)(lVar16 + 0x30)
                                                         = com;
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
          }
        }
      }
    }
  }
LAB_181cceb83:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WashClothesPanel$$GetOutAirClothes @ 181ccee80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__GetOutAirClothes(WashClothesPanel_o *__this,int32_t key,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_int__WashClothCom__o *pSVar3;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *pSVar4;
  UnityEngine_UI_Button_o *pUVar5;
  longlong lVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55e1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55e1 = '\x01';
  }
  pSVar3 = (__this->fields).airClothesComArr;
  if (pSVar3 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
    lVar6 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar3,key,
                       Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__);
    if (lVar6 != 0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      lVar6 = (*DAT_1826cdc30)(lVar6);
      if (lVar6 != 0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar7;
        }
        lVar6 = (*DAT_1826cac48)(lVar6,0);
        if (lVar6 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar7 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cda70 = pcVar7;
          }
          lVar6 = (*DAT_1826cda70)(lVar6);
          if (lVar6 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar7 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826ccce0 = pcVar7;
            }
            (*DAT_1826ccce0)(lVar6,0);
            pSVar3 = (__this->fields).airClothesComArr;
            if (pSVar3 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
              lVar6 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (pSVar3,key,
                                 Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                                );
              if (lVar6 != 0) {
                *(undefined8 *)(lVar6 + 0x30) = 0;
                pSVar4 = (__this->fields).airClothesDic;
                if (pSVar4 != (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0)
                {
                  System_Collections_Generic_Dictionary<int,_Panel>__Remove
                            (pSVar4,key,
                             Method_System_Collections_Generic_Dictionary<int,_ClothesSaveData>_Remove__
                            );
                  pUVar5 = (__this->fields).GetBtn;
                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar7 == (code *)0x0) {
                        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar8,0);
                      }
                      DAT_1826cda70 = pcVar7;
                    }
                    lVar6 = (*DAT_1826cda70)(pUVar5);
                    pSVar4 = (__this->fields).airClothesDic;
                    if ((pSVar4 != (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)
                                   0x0) &&
                       (iVar1 = (pSVar4->fields).count, iVar2 = (pSVar4->fields).freeCount,
                       lVar6 != 0)) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar7 == (code *)0x0) {
                          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)")
                          ;
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar8,0);
                        }
                        DAT_1826ccce0 = pcVar7;
                      }
                    /* WARNING: Could not recover jumptable at 0x000181ccf0d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*DAT_1826ccce0)(lVar6,0 < iVar1 - iVar2);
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


// ==== WashClothesPanel$$GetOutWashClothes @ 181ccf170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__GetOutWashClothes(WashClothesPanel_o *__this,int32_t key,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__WashClothCom__o *pSVar1;
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *pSVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d561c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d561c = '\x01';
  }
  pSVar1 = (__this->fields).washClothesComArr;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
    lVar3 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar1,key,
                       Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__);
    if (lVar3 != 0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar3 = (*DAT_1826cdc30)(lVar3);
      if (lVar3 != 0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cac48 = pcVar4;
        }
        lVar3 = (*DAT_1826cac48)(lVar3,0);
        if (lVar3 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          lVar3 = (*DAT_1826cda70)(lVar3);
          if (lVar3 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826ccce0 = pcVar4;
            }
            (*DAT_1826ccce0)(lVar3,0);
            pSVar1 = (__this->fields).washClothesComArr;
            if (pSVar1 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
              lVar3 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (pSVar1,key,
                                 Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                                );
              if (lVar3 != 0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar4 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cdc30 = pcVar4;
                }
                lVar3 = (*DAT_1826cdc30)(lVar3);
                if (lVar3 != 0) {
                  if (DAT_1826cac48 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                    if (pcVar4 == (code *)0x0) {
                      uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar5,0);
                    }
                    DAT_1826cac48 = pcVar4;
                  }
                  lVar3 = (*DAT_1826cac48)(lVar3,1);
                  if (lVar3 != 0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar4 == (code *)0x0) {
                        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar5,0);
                      }
                      DAT_1826cda70 = pcVar4;
                    }
                    lVar3 = (*DAT_1826cda70)(lVar3);
                    if (lVar3 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar4 == (code *)0x0) {
                          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)")
                          ;
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar5,0);
                        }
                        DAT_1826ccce0 = pcVar4;
                      }
                      (*DAT_1826ccce0)(lVar3,0);
                      pSVar1 = (__this->fields).washClothesComArr;
                      if (pSVar1 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)
                                    0x0) {
                        lVar3 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                          (pSVar1,key,
                                           Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                                          );
                        if (lVar3 != 0) {
                          *(undefined8 *)(lVar3 + 0x28) = 0;
                          pSVar2 = (__this->fields).washClothesDic;
                          if (pSVar2 != (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o
                                         *)0x0) {
                            System_Collections_Generic_Dictionary<int,_Panel>__Remove
                                      (pSVar2,key,
                                       Method_System_Collections_Generic_Dictionary<int,_SaveWashClothesData>_Remove__
                                      );
                            WashClothesPanel__RefreshWashBtn(__this,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WashClothesPanel$$GetOutBag @ 181ccf510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__GetOutBag(WashClothesPanel_o *__this,int32_t key,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *pSVar3;
  System_Collections_Generic_Dictionary_int__WashClothCom__o *pSVar4;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5618 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5618 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    __this_00 = (pFVar2->fields).GetPlayerDataSystem;
    pSVar3 = (__this->fields).clothDic;
    if (pSVar3 != (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0) {
      lVar5 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                        (pSVar3,key);
      if ((lVar5 != 0) && (__this_00 != (PlayerDataSystem_o *)0x0)) {
        PlayerDataSystem__RemoveCloth(__this_00,*(int32_t *)(lVar5 + 0x10),(MethodInfo *)0x0);
        pSVar4 = (__this->fields).beibaoComArr;
        if (pSVar4 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
          lVar5 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar4,key,
                             Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                            );
          if (lVar5 != 0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar6 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdc30 = pcVar6;
            }
            lVar5 = (*DAT_1826cdc30)(lVar5);
            if (lVar5 != 0) {
              if (DAT_1826cac48 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                if (pcVar6 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cac48 = pcVar6;
              }
              lVar5 = (*DAT_1826cac48)(lVar5,0);
              if (lVar5 != 0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar6 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cda70 = pcVar6;
                }
                lVar5 = (*DAT_1826cda70)(lVar5);
                if (lVar5 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar6 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826ccce0 = pcVar6;
                  }
                  (*DAT_1826ccce0)(lVar5,0);
                  pSVar4 = (__this->fields).beibaoComArr;
                  if (pSVar4 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
                    lVar5 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                      (pSVar4,key,
                                       Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                                      );
                    if (lVar5 != 0) {
                      *(undefined8 *)(lVar5 + 0x30) = 0;
                      pSVar3 = (__this->fields).clothDic;
                      if (pSVar3 != (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *
                                    )0x0) {
                        System_Collections_Generic_Dictionary<int,_Panel>__Remove
                                  (pSVar3,key,
                                   Method_System_Collections_Generic_Dictionary<int,_ClothesSaveData>_Remove__
                                  );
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WashClothesPanel$$ToWashClothes @ 181ccf7b0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__ToWashClothes
               (WashClothesPanel_o *__this,int32_t key,FrameWork_ClothesSaveData_o *data,
               UnityEngine_Sprite_o *_sprite,MethodInfo *method)

{
  undefined4 uVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_Dictionary_int__WashClothCom__o *pSVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar8;
  FrameWork_ClothesSaveData_array *pFVar9;
  FrameWork_ClothesSaveData_o *pFVar10;
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *pSVar11;
  undefined8 *puVar12;
  uint uVar13;
  int iVar14;
  longlong lVar15;
  undefined8 uVar16;
  code *pcVar17;
  longlong *plVar18;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar19;
  undefined8 uVar20;
  longlong lVar21;
  int iVar22;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  iVar22 = 0;
  if (DAT_1826d562f == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57788 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5778c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d562f = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_changeClothes_2732618,(MethodInfo *)0x0);
    pSVar4 = (__this->fields).washClothesComArr;
    if (pSVar4 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
      lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar4,key,
                          Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                         );
      uVar16 = FUN_18011e230(SaveWashClothesData_TypeInfo);
      if ((lVar15 != 0) &&
         (*(undefined8 *)(lVar15 + 0x28) = uVar16, data != (FrameWork_ClothesSaveData_o *)0x0)) {
        iVar14 = (data->fields).id;
        if (DAT_1826d55ec == '\0') {
          local_48 = 0;
          local_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57710 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57714 + DAT_1826bf490),
                        &local_48);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826d55ec = '\x01';
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          pFVar5 = (pFVar3->fields).m_PlayerManager;
          lVar15 = 0x20;
          uVar13 = 0;
          if (pFVar5 != (FrameWork_PlayerManager_o *)0x0) {
LAB_181ccf944:
            pPVar6 = (pFVar5->fields).GetPlayerDataSystem;
            if (((pPVar6 == (PlayerDataSystem_o *)0x0) ||
                (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0)) ||
               (pSVar8 = (pPVar7->fields).holdClothesList,
               pSVar8 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0))
            goto LAB_181cd0181;
            uVar2 = (pSVar8->fields)._size;
            if ((int)uVar13 < (int)uVar2) {
              if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) goto LAB_181cd0181;
              if (uVar2 <= uVar13) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              pFVar9 = (pSVar8->fields)._items;
              lVar21 = *(longlong *)((longlong)pFVar9->m_Items + lVar15 + -0x20);
              if (lVar21 == 0) goto LAB_181cd0181;
              if (*(int *)(lVar21 + 0x10) != iVar14) {
                uVar13 = uVar13 + 1;
                lVar15 = lVar15 + 8;
                goto LAB_181ccf944;
              }
              pFVar10 = pFVar9->m_Items[(int)uVar13];
              if (pFVar10 == (FrameWork_ClothesSaveData_o *)0x0) goto LAB_181ccf9f1;
              pSVar4 = (__this->fields).washClothesComArr;
              if (((pSVar4 == (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) ||
                  (lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                      (pSVar4,key,
                                       Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                                      ), lVar15 == 0)) || (*(longlong *)(lVar15 + 0x28) == 0))
              goto LAB_181cd0181;
              *(float *)(*(longlong *)(lVar15 + 0x28) + 0x18) = (pFVar10->fields).clean;
            }
LAB_181ccf9f1:
            pSVar4 = (__this->fields).washClothesComArr;
            if (((pSVar4 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) &&
                (lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                    (pSVar4,key,
                                     Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                                    ), lVar15 != 0)) && (*(longlong *)(lVar15 + 0x28) != 0)) {
              *(int32_t *)(*(longlong *)(lVar15 + 0x28) + 0x24) = (data->fields).Durability;
              pSVar4 = (__this->fields).washClothesComArr;
              if (((pSVar4 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) &&
                  (lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                      (pSVar4,key,
                                       Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                                      ), lVar15 != 0)) && (*(longlong *)(lVar15 + 0x28) != 0)) {
                *(int32_t *)(*(longlong *)(lVar15 + 0x28) + 0x14) = (data->fields).clothConfigID;
                pSVar4 = (__this->fields).washClothesComArr;
                if (((pSVar4 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0)
                    && (lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                           (pSVar4,key,
                                            Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                                           ), lVar15 != 0)) && (*(longlong *)(lVar15 + 0x28) != 0))
                {
                  *(undefined4 *)(*(longlong *)(lVar15 + 0x28) + 0x20) = 0;
                  pSVar4 = (__this->fields).washClothesComArr;
                  if (((pSVar4 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0)
                      && (lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                             (pSVar4,key,
                                              Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                                             ), lVar15 != 0)) && (*(longlong *)(lVar15 + 0x28) != 0)
                     ) {
                    *(int32_t *)(*(longlong *)(lVar15 + 0x28) + 0x10) = (data->fields).id;
                    pSVar11 = (__this->fields).washClothesDic;
                    pSVar4 = (__this->fields).washClothesComArr;
                    if (((pSVar4 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)
                                    0x0) &&
                        (lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                            (pSVar4,key,
                                             Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                                            ), lVar15 != 0)) &&
                       (pSVar11 !=
                        (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)0x0)) {
                      puVar12 = *(undefined8 **)
                                 (*(longlong *)
                                   (*(longlong *)
                                     (
                                     Method_System_Collections_Generic_Dictionary<int,_SaveWashClothesData>_Add__
                                     + 0x18) + 0xc0) + 0x90);
                      (*(code *)*puVar12)(pSVar11,key,*(undefined8 *)(lVar15 + 0x28),2,puVar12);
                      pSVar4 = (__this->fields).washClothesComArr;
                      if ((pSVar4 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)
                                     0x0) &&
                         (lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                             (pSVar4,key,
                                              Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                                             ), lVar15 != 0)) {
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar17 == (code *)0x0) {
                            uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar16,0);
                          }
                          DAT_1826cdc30 = pcVar17;
                        }
                        lVar15 = (*DAT_1826cdc30)(lVar15);
                        if (lVar15 != 0) {
                          if (DAT_1826cac48 == (code *)0x0) {
                            pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                            if (pcVar17 == (code *)0x0) {
                              uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)"
                                                    );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar16,0);
                            }
                            DAT_1826cac48 = pcVar17;
                          }
                          lVar15 = (*DAT_1826cac48)(lVar15,1);
                          if (lVar15 != 0) {
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar17 == (code *)0x0) {
                                uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar16,0);
                              }
                              DAT_1826cda70 = pcVar17;
                            }
                            lVar15 = (*DAT_1826cda70)(lVar15);
                            if (lVar15 != 0) {
                              if (DAT_1826ccce0 == (code *)0x0) {
                                pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                if (pcVar17 == (code *)0x0) {
                                  uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar16,0);
                                }
                                DAT_1826ccce0 = pcVar17;
                              }
                              (*DAT_1826ccce0)(lVar15,1);
                              pSVar4 = (__this->fields).washClothesComArr;
                              if ((pSVar4 != (System_Collections_Generic_Dictionary_int__WashClothCom__o
                                              *)0x0) &&
                                 (lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                     (pSVar4,key), lVar15 != 0)) {
                                if (DAT_1826cdc30 == (code *)0x0) {
                                  pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                  if (pcVar17 == (code *)0x0) {
                                    uVar16 = FUN_180116240("UnityEngine.Component::get_transform()")
                                    ;
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar16,0);
                                  }
                                  DAT_1826cdc30 = pcVar17;
                                }
                                lVar15 = (*DAT_1826cdc30)(lVar15);
                                if (lVar15 != 0) {
                                  if (DAT_1826cac48 == (code *)0x0) {
                                    pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                    if (pcVar17 == (code *)0x0) {
                                      uVar16 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar16,0);
                                    }
                                    DAT_1826cac48 = pcVar17;
                                  }
                                  lVar15 = (*DAT_1826cac48)(lVar15,1);
                                  if (lVar15 != 0) {
                                    if (DAT_1826cac48 == (code *)0x0) {
                                      pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                      if (pcVar17 == (code *)0x0) {
                                        uVar16 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar16,0);
                                      }
                                      DAT_1826cac48 = pcVar17;
                                    }
                                    lVar15 = (*DAT_1826cac48)(lVar15,0);
                                    if (lVar15 != 0) {
                                      plVar18 = (longlong *)
                                                UnityEngine_Component__GetComponent<Renderer>
                                                          (lVar15,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                      ;
                                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                        FUN_180125050();
                                      }
                                      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                      pars = (System_Object_array *)
                                             FUN_18010dcc0(object___TypeInfo,1);
                                      if (pars != (System_Object_array *)0x0) {
                                        if ((STR_____2703ea0 != (Il2CppObject *)0x0) &&
                                           (lVar15 = FUN_18011e180(STR_____2703ea0,
                                                                   (((pars->obj).klass)->_1).
                                                                   element_class), lVar15 == 0)) {
                                          uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar16,0);
                                        }
                                        if ((int)pars->max_length == 0) {
                                          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar16,0);
                                        }
                                        pars->m_Items[0] = STR_____2703ea0;
                                        if (__this_01 != (LanguageTools_o *)0x0) {
                                          pSVar19 = LanguageTools__GetLanguage
                                                              (__this_01,pars,(MethodInfo *)0x0);
                                          pSVar4 = (__this->fields).washClothesComArr;
                                          if (((pSVar4 != (
                                                  System_Collections_Generic_Dictionary_int__WashClothCom__o
                                                  *)0x0) &&
                                              (lVar15 = 
                                                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                            (pSVar4,key,
                                                                                                                          
                                                  Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                                                  ), uVar16 = STR_F0_27327c8, lVar15 != 0)) &&
                                             (*(longlong *)(lVar15 + 0x28) != 0)) {
                                            uVar1 = *(undefined4 *)
                                                     (*(longlong *)(lVar15 + 0x28) + 0x18);
                                            uVar20 = 
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                            uVar16 = System_Number__FormatSingle
                                                               (uVar1,uVar16,uVar20,0);
                                            uVar16 = System_String__Concat
                                                               (pSVar19,STR___2710b88,uVar16,0);
                                            if (plVar18 != (longlong *)0x0) {
                                              (**(code **)(*plVar18 + 0x5e0))
                                                        (plVar18,uVar16,
                                                         *(undefined8 *)(*plVar18 + 0x5e8));
                                              pSVar4 = (__this->fields).washClothesComArr;
                                              if ((pSVar4 != (
                                                  System_Collections_Generic_Dictionary_int__WashClothCom__o
                                                  *)0x0) &&
                                                 (lVar15 = 
                                                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                            (pSVar4,key,
                                                                                                                          
                                                  Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                                                  ), lVar15 != 0)) {
                                                if (DAT_1826cda70 == (code *)0x0) {
                                                  pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar16 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                  }
                                                  DAT_1826cda70 = pcVar17;
                                                }
                                                lVar15 = (*DAT_1826cda70)(lVar15);
                                                if (lVar15 != 0) {
                                                  if (DAT_1826cbf40 == (code *)0x0) {
                                                    pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar17;
                                                  }
                                                  lVar15 = (*DAT_1826cbf40)(lVar15);
                                                  if (lVar15 != 0) {
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar16 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                  }
                                                  DAT_1826cac48 = pcVar17;
                                                  }
                                                  lVar21 = (*DAT_1826cac48)(lVar15,0);
                                                  if ((lVar21 != 0) &&
                                                     (lVar21 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar21,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), lVar21 != 0)) {
                                                    UnityEngine_UI_Image__set_sprite
                                                              (lVar21,_sprite,0);
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar16 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                  }
                                                  DAT_1826cac48 = pcVar17;
                                                  }
                                                  lVar21 = (*DAT_1826cac48)(lVar15,0);
                                                  if (lVar21 != 0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar16 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                  }
                                                  DAT_1826cda70 = pcVar17;
                                                  }
                                                  lVar21 = (*DAT_1826cda70)(lVar21);
                                                  if (lVar21 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar17 == (code *)0x0) {
                                                    uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar17;
                                                  }
                                                  (*DAT_1826ccce0)(lVar21);
                                                  goto LAB_181ccffed;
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
LAB_181cd0181:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_181ccffed:
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar17 == (code *)0x0) {
      uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826cac48 = pcVar17;
  }
  lVar21 = (*DAT_1826cac48)(lVar15);
  if (lVar21 == 0) goto LAB_181cd0181;
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar17 == (code *)0x0) {
      uVar16 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826ca918 = pcVar17;
  }
  iVar14 = (*DAT_1826ca918)(lVar21);
  if (iVar14 <= iVar22) {
    WashClothesPanel__RefreshWashBtn(__this,(MethodInfo *)0x0);
    return;
  }
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar17 == (code *)0x0) {
      uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826cac48 = pcVar17;
  }
  lVar21 = (*DAT_1826cac48)(lVar15,0);
  if (lVar21 == 0) goto LAB_181cd0181;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar17 == (code *)0x0) {
      uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826cac48 = pcVar17;
  }
  lVar21 = (*DAT_1826cac48)(lVar21);
  if (lVar21 == 0) goto LAB_181cd0181;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar17 == (code *)0x0) {
      uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826cda70 = pcVar17;
  }
  lVar21 = (*DAT_1826cda70)(lVar21);
  if (lVar21 == 0) goto LAB_181cd0181;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar17 == (code *)0x0) {
      uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826ccce0 = pcVar17;
  }
  (*DAT_1826ccce0)(lVar21);
  iVar22 = iVar22 + 1;
  goto LAB_181ccffed;
}


// ==== WashClothesPanel$$RefreshWashBtn @ 181cd0350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__RefreshWashBtn(WashClothesPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55f3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57758 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5775c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55f3 = '\x01';
  }
  pSVar1 = (__this->fields).washClothesDic;
  if (pSVar1 == (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  WashClothesPanel__EnableTradeBtn
            (__this,(__this->fields).WashBtn,0 < (pSVar1->fields).count - (pSVar1->fields).freeCount
             ,(MethodInfo *)0x0);
  return;
}


// ==== WashClothesPanel$$IsPlayerHoldList @ 181cd03f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_ClothesSaveData_o *
WashClothesPanel__IsPlayerHoldList(WashClothesPanel_o *__this,int32_t ID,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar6;
  FrameWork_ClothesSaveData_array *pFVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55ec == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57710 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57714 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55ec = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    pFVar3 = (pFVar2->fields).m_PlayerManager;
    lVar9 = 0x20;
    uVar10 = 0;
    if (pFVar3 != (FrameWork_PlayerManager_o *)0x0) {
      while (((pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 != (PlayerDataSystem_o *)0x0 &&
              (pPVar5 = (pPVar4->fields).model, pPVar5 != (PlayerDataModel_o *)0x0)) &&
             (pSVar6 = (pPVar5->fields).holdClothesList,
             pSVar6 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0))) {
        uVar1 = (pSVar6->fields)._size;
        if ((int)uVar1 <= (int)uVar10) {
          return (FrameWork_ClothesSaveData_o *)0x0;
        }
        if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) break;
        if (uVar1 <= uVar10) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pFVar7 = (pSVar6->fields)._items;
        lVar8 = *(longlong *)((longlong)pFVar7->m_Items + lVar9 + -0x20);
        if (lVar8 == 0) break;
        if (*(int *)(lVar8 + 0x10) == ID) {
          return pFVar7->m_Items[(int)uVar10];
        }
        uVar10 = uVar10 + 1;
        lVar9 = lVar9 + 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WashClothesPanel$$get_IsAirClothesNull @ 181cd0510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WashClothesPanel__get_IsAirClothesNull(WashClothesPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__WashClothCom__o *pSVar1;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5633 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5633 = '\x01';
  }
  pSVar1 = (__this->fields).airClothesComArr;
  if ((pSVar1 == (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) ||
     (pSVar2 = (__this->fields).airClothesDic,
     pSVar2 == (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pSVar2->fields).count - (pSVar2->fields).freeCount <
         (pSVar1->fields).count - (pSVar1->fields).freeCount;
}


// ==== WashClothesPanel$$get_IsClothesNull @ 181cd05b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WashClothesPanel__get_IsClothesNull(WashClothesPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__WashClothCom__o *pSVar1;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d560f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d560f = '\x01';
  }
  pSVar1 = (__this->fields).beibaoComArr;
  if ((pSVar1 == (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) ||
     (pSVar2 = (__this->fields).clothDic,
     pSVar2 == (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pSVar2->fields).count - (pSVar2->fields).freeCount <
         (pSVar1->fields).count - (pSVar1->fields).freeCount;
}


// ==== WashClothesPanel$$get_IsWashClothesNull @ 181cd0650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WashClothesPanel__get_IsWashClothesNull(WashClothesPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__WashClothCom__o *pSVar1;
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55fb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55fb = '\x01';
  }
  pSVar1 = (__this->fields).washClothesComArr;
  if ((pSVar1 == (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) ||
     (pSVar2 = (__this->fields).washClothesDic,
     pSVar2 == (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pSVar2->fields).count - (pSVar2->fields).freeCount <
         (pSVar1->fields).count - (pSVar1->fields).freeCount;
}


// ==== WashClothesPanel$$DestroyHoldItem @ 181cd06f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__DestroyHoldItem(WashClothesPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar6 = 0;
  if (DAT_1826d5659 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5659 = '\x01';
  }
  (__this->fields).isHold = false;
  (__this->fields).holdUp = (WashClothCom_o *)0x0;
  while (pUVar1 = (__this->fields).TopPanel, pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ca918 = pcVar3;
    }
    iVar2 = (*DAT_1826ca918)(pUVar1);
    if (iVar2 <= iVar6) {
      return;
    }
    pUVar1 = (__this->fields).TopPanel;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cac48 = pcVar3;
    }
    lVar4 = (*DAT_1826cac48)(pUVar1);
    if (lVar4 == 0) break;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    uVar5 = (*DAT_1826cda70)(lVar4);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__Destroy(uVar5);
    iVar6 = iVar6 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WashClothesPanel$$RefreshHoldItem @ 181cd08c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__RefreshHoldItem(WashClothesPanel_o *__this,MethodInfo *method)

{
  WashClothCom_o *pWVar1;
  UnityEngine_Transform_o *pUVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar7 = 0;
  if (DAT_1826d563c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57748 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5774c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d563c = '\x01';
  }
  if ((__this->fields).isHold == false) {
    return;
  }
  (__this->fields).isHold = false;
  pWVar1 = (__this->fields).holdUp;
  if (pWVar1 != (WashClothCom_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(pWVar1);
    if (lVar5 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cac48 = pcVar4;
      }
      lVar5 = (*DAT_1826cac48)(lVar5,0);
      if (lVar5 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(lVar5);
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
          (*DAT_1826ccce0)(lVar5,1);
          while (pUVar2 = (__this->fields).TopPanel, pUVar2 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826ca918 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826ca918 = pcVar4;
            }
            iVar3 = (*DAT_1826ca918)(pUVar2);
            if (iVar3 <= iVar7) {
              return;
            }
            pUVar2 = (__this->fields).TopPanel;
            if (pUVar2 == (UnityEngine_Transform_o *)0x0) break;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cac48 = pcVar4;
            }
            lVar5 = (*DAT_1826cac48)(pUVar2);
            if (lVar5 == 0) break;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cda70 = pcVar4;
            }
            uVar6 = (*DAT_1826cda70)(lVar5);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UnityEngine_Object__Destroy(uVar6);
            iVar7 = iVar7 + 1;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WashClothesPanel$$InitContent @ 181cd0be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__InitContent(WashClothesPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  HomeSystem_o *pHVar6;
  HomeModel_o *pHVar7;
  WashClothesInfo_o *pWVar8;
  PlayerDataSystem_o *pPVar9;
  PlayerDataModel_o *pPVar10;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar11;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar12;
  undefined8 *puVar13;
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *pSVar14;
  UnityEngine_Transform_o *pUVar15;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *pSVar16;
  PlayerConf_o *pPVar17;
  undefined4 uVar18;
  ulonglong uVar19;
  char cVar20;
  longlong lVar21;
  System_Collections_Generic_Dictionary_int__WashClothCom__o *pSVar22;
  code *pcVar23;
  longlong lVar24;
  undefined8 uVar25;
  uint uVar26;
  FrameWork_GameManager_c *pFVar27;
  undefined4 local_b8 [4];
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *local_a8;
  ulonglong uStack_a0;
  undefined8 local_98;
  undefined8 local_88;
  undefined4 *local_80;
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  longlong lStack_60;
  undefined8 local_58;
  
  if (DAT_1826d5601 == '\0') {
    local_a8 = (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57700 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57704 + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5601 = '\x01';
  }
  local_80 = local_b8;
  pUVar2 = (__this->fields).WashBtn;
  if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar3 = (pUVar2->fields).m_OnClick,
     pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
    pUVar2 = (__this->fields).WashBtn;
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar3 = (pUVar2->fields).m_OnClick;
      lVar21 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar13 = Method_WashClothesPanel_OnClickWashBtn__;
      *(undefined8 *)(lVar21 + 0x10) = *Method_WashClothesPanel_OnClickWashBtn__;
      *(undefined8 **)(lVar21 + 0x28) = puVar13;
      *(WashClothesPanel_o **)(lVar21 + 0x20) = __this;
      if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar21,0);
        pUVar2 = (__this->fields).GetBtn;
        if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar3 = (pUVar2->fields).m_OnClick,
           pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
          pUVar2 = (__this->fields).GetBtn;
          if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar3 = (pUVar2->fields).m_OnClick;
            lVar21 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar13 = Method_WashClothesPanel_OnClickGetBtn__;
            *(undefined8 *)(lVar21 + 0x10) = *Method_WashClothesPanel_OnClickGetBtn__;
            *(undefined8 **)(lVar21 + 0x28) = puVar13;
            *(WashClothesPanel_o **)(lVar21 + 0x20) = __this;
            if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar21,0);
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar5 = (pFVar4->fields).m_PlayerManager,
                   pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                  (pHVar6 = (pFVar5->fields).GetHomeSystem, pHVar6 != (HomeSystem_o *)0x0)) &&
                 ((pHVar7 = (pHVar6->fields).model, pHVar7 != (HomeModel_o *)0x0 &&
                  (pWVar8 = (pHVar7->fields).WashClothesInfoData, pWVar8 != (WashClothesInfo_o *)0x0
                  )))) {
                (__this->fields).OverTimeHour = (pWVar8->fields).OverTimeHhh;
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                     ((pFVar5 = (pFVar4->fields).m_PlayerManager,
                      pFVar5 != (FrameWork_PlayerManager_o *)0x0 &&
                      (pHVar6 = (pFVar5->fields).GetHomeSystem, pHVar6 != (HomeSystem_o *)0x0)))) &&
                    (pHVar7 = (pHVar6->fields).model, pHVar7 != (HomeModel_o *)0x0)) &&
                   (pWVar8 = (pHVar7->fields).WashClothesInfoData,
                   pWVar8 != (WashClothesInfo_o *)0x0)) {
                  (__this->fields).OverTimeMinute = (pWVar8->fields).OverTimeMmm;
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                       (pFVar5 = (pFVar4->fields).m_PlayerManager,
                       pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                      (pHVar6 = (pFVar5->fields).GetHomeSystem, pHVar6 != (HomeSystem_o *)0x0)) &&
                     ((pHVar7 = (pHVar6->fields).model, pHVar7 != (HomeModel_o *)0x0 &&
                      (pWVar8 = (pHVar7->fields).WashClothesInfoData,
                      pWVar8 != (WashClothesInfo_o *)0x0)))) {
                    (__this->fields).OverTime.fields.dateData =
                         (pWVar8->fields).OverTime.fields.dateData;
                    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                        ((pFVar5 = (pFVar4->fields).m_PlayerManager,
                         pFVar5 != (FrameWork_PlayerManager_o *)0x0 &&
                         (pPVar9 = (pFVar5->fields).GetPlayerDataSystem,
                         pPVar9 != (PlayerDataSystem_o *)0x0)))) &&
                       (pPVar10 = (pPVar9->fields).model, pPVar10 != (PlayerDataModel_o *)0x0)) {
                      pSVar11 = (pPVar10->fields).holdClothesList;
                      uVar26 = 0;
                      if (pSVar11 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0) {
                        lVar21 = 0x20;
                        pFVar27 = FrameWork_GameManager_TypeInfo;
                        for (; uVar1 = (pSVar11->fields)._size, (int)uVar26 < (int)uVar1;
                            uVar26 = uVar26 + 1) {
                          if (uVar1 <= uVar26) {
                    /* WARNING: Subroutine does not return */
                            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                          }
                          lVar24 = *(longlong *)
                                    ((longlong)((pSVar11->fields)._items)->m_Items + lVar21 + -0x20)
                          ;
                          if ((((lVar24 == 0) ||
                               (pFVar4 = pFVar27->static_fields->Instance,
                               pFVar4 == (FrameWork_GameManager_o *)0x0)) ||
                              (pFVar5 = (pFVar4->fields).m_PlayerManager,
                              pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                             ((pPVar9 = (pFVar5->fields).GetPlayerDataSystem,
                              pPVar9 == (PlayerDataSystem_o *)0x0 ||
                              (pPVar10 = (pPVar9->fields).model, pPVar10 == (PlayerDataModel_o *)0x0
                              )))) goto LAB_181cd1625;
                          if (*(int *)(lVar24 + 0x10) != (pPVar10->fields)._clothesid) {
                            pSVar12 = (__this->fields).clothconfigs;
                            if (pSVar12 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0
                               ) goto LAB_181cd1625;
                            System_Collections_Generic_List<lossItemInfo>__Add
                                      (pSVar12,lVar24,
                                       Method_System_Collections_Generic_List<ClothesSaveData>_Add__
                                      );
                            pFVar27 = FrameWork_GameManager_TypeInfo;
                          }
                          lVar21 = lVar21 + 8;
                        }
                        pSVar22 = (System_Collections_Generic_Dictionary_int__WashClothCom__o *)
                                  FUN_18011e230(
                                               System_Collections_Generic_Dictionary<int,_WashClothCom>_TypeInfo
                                               );
                        if (pSVar22 !=
                            (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
                          puVar13 = (undefined8 *)
                                    **(undefined8 **)
                                      (*(longlong *)
                                        (
                                        Method_System_Collections_Generic_Dictionary<int,_WashClothCom>__ctor__
                                        + 0x18) + 0xc0);
                          (*(code *)*puVar13)(pSVar22,0,0,puVar13);
                          (__this->fields).washClothesComArr = pSVar22;
                          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                              (pFVar5 = (pFVar4->fields).m_PlayerManager,
                              pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                             ((pHVar6 = (pFVar5->fields).GetHomeSystem,
                              pHVar6 != (HomeSystem_o *)0x0 &&
                              ((pHVar7 = (pHVar6->fields).model, pHVar7 != (HomeModel_o *)0x0 &&
                               (pWVar8 = (pHVar7->fields).WashClothesInfoData,
                               pWVar8 != (WashClothesInfo_o *)0x0)))))) {
                            (__this->fields).WasherStart = (pWVar8->fields).WasherStart;
                            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                               ((((pFVar5 = (pFVar4->fields).m_PlayerManager,
                                  pFVar5 != (FrameWork_PlayerManager_o *)0x0 &&
                                  (pHVar6 = (pFVar5->fields).GetHomeSystem,
                                  pHVar6 != (HomeSystem_o *)0x0)) &&
                                 (pHVar7 = (pHVar6->fields).model, pHVar7 != (HomeModel_o *)0x0)) &&
                                ((pWVar8 = (pHVar7->fields).WashClothesInfoData,
                                 pWVar8 != (WashClothesInfo_o *)0x0 &&
                                 (pSVar14 = (pWVar8->fields).washClothesDic,
                                 pSVar14 !=
                                 (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o
                                  *)0x0)))))) {
                              local_88 = 2;
                              uStack_a0 = (ulonglong)(uint)(pSVar14->fields).version;
                              uStack_70 = uStack_a0;
                              local_68 = 0;
                              lStack_60 = 0;
                              local_58 = 2;
                              local_a8 = pSVar14;
                              local_78 = pSVar14;
                              while (cVar20 = FUN_180c828a0(&local_78,
                                                                                                                        
                                                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_SaveWashClothesData>_MoveNext__
                                                  ), cVar20 != '\0') {
                                pUVar15 = (__this->fields).WashContent;
                                if (pUVar15 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                if (DAT_1826cac48 == (code *)0x0) {
                                  pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                  if (pcVar23 == (code *)0x0) {
                                    uVar25 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar25,0);
                                  }
                                  DAT_1826cac48 = pcVar23;
                                }
                                uVar19 = local_68;
                                uVar18 = (undefined4)local_68;
                                lVar21 = (*DAT_1826cac48)(pUVar15,local_68 & 0xffffffff);
                                if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                lVar21 = UnityEngine_Component__GetComponent<Renderer>
                                                   (lVar21,
                                                  Method_UnityEngine_Component_GetComponent<WashClothCom>__
                                                  );
                                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                cVar20 = UnityEngine_Object__op_Equality(lVar21,0,0);
                                if (cVar20 != '\0') {
                                  pUVar15 = (__this->fields).WashContent;
                                  if (pUVar15 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  lVar21 = UnityEngine_Transform__GetChild
                                                     (pUVar15,uVar19 & 0xffffffff,0);
                                  if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  lVar21 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                     (lVar21,0);
                                  if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  lVar21 = UnityEngine_GameObject__AddComponent<object>
                                                     (lVar21,
                                                  Method_UnityEngine_GameObject_AddComponent<WashClothCom>__
                                                  );
                                }
                                if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                *(undefined4 *)(lVar21 + 0x18) = 1;
                                pUVar15 = (__this->fields).WashContent;
                                if (pUVar15 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                lVar24 = UnityEngine_Transform__GetChild
                                                   (pUVar15,uVar19 & 0xffffffff,0);
                                if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                lVar24 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                   (lVar24,0);
                                if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                UnityEngine_GameObject__SetActive(lVar24,1,0);
                                pSVar22 = (__this->fields).washClothesComArr;
                                if (pSVar22 ==
                                    (System_Collections_Generic_Dictionary_int__WashClothCom__o *)
                                    0x0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                puVar13 = *(undefined8 **)
                                           (*(longlong *)
                                             (*(longlong *)
                                               (
                                               Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_Add__
                                               + 0x18) + 0xc0) + 0x90);
                                (*(code *)*puVar13)(pSVar22,uVar19 & 0xffffffff,lVar21,2,puVar13);
                                *(undefined4 *)(lVar21 + 0x20) = uVar18;
                                if (lStack_60 != 0) {
                                  pSVar14 = (__this->fields).washClothesDic;
                                  if (pSVar14 ==
                                      (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o
                                       *)0x0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  puVar13 = *(undefined8 **)
                                             (*(longlong *)
                                               (*(longlong *)
                                                 (
                                                 Method_System_Collections_Generic_Dictionary<int,_SaveWashClothesData>_Add__
                                                 + 0x18) + 0xc0) + 0x90);
                                  (*(code *)*puVar13)(pSVar14,uVar19 & 0xffffffff,lStack_60,
                                                      CONCAT71((int7)((ulonglong)
                                                                      *(longlong *)
                                                                       (
                                                  Method_System_Collections_Generic_Dictionary<int,_SaveWashClothesData>_Add__
                                                  + 0x18) >> 8),2),puVar13);
                                }
                              }
                              local_b8[0] = 0x24e;
                              pSVar22 = (System_Collections_Generic_Dictionary_int__WashClothCom__o
                                         *)FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_WashClothCom>_TypeInfo
                                                  );
                              if (pSVar22 !=
                                  (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0)
                              {
                                puVar13 = (undefined8 *)
                                          **(undefined8 **)
                                            (*(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_WashClothCom>__ctor__
                                              + 0x18) + 0xc0);
                                (*(code *)*puVar13)(pSVar22,0,0,puVar13);
                                (__this->fields).airClothesComArr = pSVar22;
                                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                                     (pFVar5 = (pFVar4->fields).m_PlayerManager,
                                     pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                                    (pHVar6 = (pFVar5->fields).GetHomeSystem,
                                    pHVar6 != (HomeSystem_o *)0x0)) &&
                                   (((pHVar7 = (pHVar6->fields).model, pHVar7 != (HomeModel_o *)0x0
                                     && (pWVar8 = (pHVar7->fields).WashClothesInfoData,
                                        pWVar8 != (WashClothesInfo_o *)0x0)) &&
                                    (pSVar14 = (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o
                                                *)(pWVar8->fields).airClothesDic,
                                    pSVar14 !=
                                    (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o
                                     *)0x0)))) {
                                  local_88 = 2;
                                  uStack_a0 = (ulonglong)(uint)(pSVar14->fields).version;
                                  uStack_70 = uStack_a0;
                                  local_68 = 0;
                                  lStack_60 = 0;
                                  local_58 = 2;
                                  local_a8 = pSVar14;
                                  local_78 = pSVar14;
                                  while (cVar20 = FUN_180c828a0(&local_78,
                                                                                                                                
                                                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_ClothesSaveData>_MoveNext__
                                                  ), cVar20 != '\0') {
                                    pUVar15 = (__this->fields).AirContent;
                                    if (pUVar15 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    if (DAT_1826cac48 == (code *)0x0) {
                                      pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                      if (pcVar23 == (code *)0x0) {
                                        uVar25 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar25,0);
                                      }
                                      DAT_1826cac48 = pcVar23;
                                    }
                                    uVar19 = local_68;
                                    uVar18 = (undefined4)local_68;
                                    lVar21 = (*DAT_1826cac48)(pUVar15,local_68 & 0xffffffff);
                                    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    lVar21 = UnityEngine_Component__GetComponent<Renderer>
                                                       (lVar21,
                                                  Method_UnityEngine_Component_GetComponent<WashClothCom>__
                                                  );
                                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                      FUN_180125050();
                                    }
                                    cVar20 = UnityEngine_Object__op_Equality(lVar21,0,0);
                                    if (cVar20 != '\0') {
                                      pUVar15 = (__this->fields).AirContent;
                                      if (pUVar15 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bce0();
                                      }
                                      lVar21 = UnityEngine_Transform__GetChild
                                                         (pUVar15,uVar19 & 0xffffffff,0);
                                      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bce0();
                                      }
                                      lVar21 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                         (lVar21,0);
                                      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bce0();
                                      }
                                      lVar21 = UnityEngine_GameObject__AddComponent<object>
                                                         (lVar21,
                                                  Method_UnityEngine_GameObject_AddComponent<WashClothCom>__
                                                  );
                                    }
                                    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    *(undefined4 *)(lVar21 + 0x18) = 2;
                                    pUVar15 = (__this->fields).AirContent;
                                    if (pUVar15 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    lVar24 = UnityEngine_Transform__GetChild
                                                       (pUVar15,uVar19 & 0xffffffff,0);
                                    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    lVar24 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                       (lVar24,0);
                                    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    UnityEngine_GameObject__SetActive(lVar24,1,0);
                                    pSVar22 = (__this->fields).airClothesComArr;
                                    if (pSVar22 ==
                                        (System_Collections_Generic_Dictionary_int__WashClothCom__o
                                         *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    puVar13 = *(undefined8 **)
                                               (*(longlong *)
                                                 (*(longlong *)
                                                   (
                                                  Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_Add__
                                                  + 0x18) + 0xc0) + 0x90);
                                    (*(code *)*puVar13)(pSVar22,uVar19 & 0xffffffff,lVar21,2,puVar13
                                                       );
                                    *(undefined4 *)(lVar21 + 0x20) = uVar18;
                                    if (lStack_60 != 0) {
                                      pSVar16 = (__this->fields).airClothesDic;
                                      if (pSVar16 ==
                                          (System_Collections_Generic_Dictionary_int__ClothesSaveData__o
                                           *)0x0) {
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bce0();
                                      }
                                      puVar13 = *(undefined8 **)
                                                 (*(longlong *)
                                                   (*(longlong *)
                                                     (
                                                  Method_System_Collections_Generic_Dictionary<int,_ClothesSaveData>_Add__
                                                  + 0x18) + 0xc0) + 0x90);
                                      (*(code *)*puVar13)(pSVar16,uVar19 & 0xffffffff,lStack_60,
                                                          CONCAT71((int7)((ulonglong)
                                                                          *(longlong *)
                                                                           (
                                                  Method_System_Collections_Generic_Dictionary<int,_ClothesSaveData>_Add__
                                                  + 0x18) >> 8),2),puVar13);
                                      (__this->fields).AirStart = true;
                                    }
                                  }
                                  local_b8[0] = 0x359;
                                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                                      (pFVar5 = (pFVar4->fields).m_PlayerManager,
                                      pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                                     (pPVar17 = (pFVar5->fields).PlayerConf,
                                     pPVar17 != (PlayerConf_o *)0x0)) {
                                    (__this->fields).nowHour = (pPVar17->fields).hour;
                                    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance
                                    ;
                                    if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                                        (pFVar5 = (pFVar4->fields).m_PlayerManager,
                                        pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                                       (pPVar17 = (pFVar5->fields).PlayerConf,
                                       pPVar17 != (PlayerConf_o *)0x0)) {
                                      (__this->fields).nowSeconds = (pPVar17->fields).Seconds;
                                      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->
                                               Instance;
                                      if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                                          (pFVar5 = (pFVar4->fields).m_PlayerManager,
                                          pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                                         (pPVar17 = (pFVar5->fields).PlayerConf,
                                         pPVar17 != (PlayerConf_o *)0x0)) {
                                        (__this->fields).nowTime.fields.dateData =
                                             (pPVar17->fields).NowTime.fields.dateData;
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
        }
      }
    }
  }
LAB_181cd1625:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WashClothesPanel$$RefreshWashContent @ 181cd16e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__RefreshWashContent(WashClothesPanel_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  HomeSystem_o *pHVar4;
  HomeModel_o *pHVar5;
  WashClothesInfo_o *pWVar6;
  SmallGamePointerEvent_o *pSVar7;
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *pSVar8;
  System_Collections_Generic_Dictionary_int__WashClothCom__o *pSVar9;
  ResTools_o *__this_00;
  UnityEngine_Transform_o *pUVar10;
  undefined8 *puVar11;
  FrameWork_UIManager_o *__this_01;
  FrameWork_AudioManager_o *__this_02;
  bool bVar12;
  float fVar13;
  float fVar14;
  intptr_t *piVar15;
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o **ppSVar16;
  char cVar17;
  int32_t iVar18;
  int iVar19;
  longlong lVar20;
  Il2CppObject *pIVar21;
  longlong lVar22;
  undefined8 uVar23;
  System_String_o *pSVar24;
  System_Action_Sprite__o *action;
  code *pcVar25;
  longlong *plVar26;
  LanguageTools_o *pLVar27;
  System_Object_array *pSVar28;
  System_Object_array *pars;
  int iVar29;
  bool *pbVar30;
  uint uVar31;
  bool *pbVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  WashClothesPanel_o *local_res8;
  bool local_res18;
  int local_res20;
  undefined4 local_128 [4];
  bool *local_118;
  int32_t local_110 [2];
  bool *local_108;
  longlong local_100;
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *local_f8;
  ulonglong uStack_f0;
  undefined8 local_e8;
  undefined8 local_d8;
  undefined4 *local_d0;
  longlong local_c8;
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o **local_c0;
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *local_b0;
  ulonglong uStack_a8;
  Il2CppClass *local_a0;
  void *pvStack_98;
  undefined8 local_90;
  
  local_res8 = __this;
  if (DAT_1826d565e == '\0') {
    local_f8 = (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)0x0;
    uStack_f0 = 0;
    local_e8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57760 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d565e = '\x01';
  }
  local_d0 = local_128;
  fVar35 = 0.0;
  local_res18 = false;
  local_108 = &(__this->fields).WasherStart;
  pbVar32 = &(__this->fields).curWasherStart;
  *pbVar32 = *local_108;
  local_118 = pbVar32;
  if (*local_108 == false) {
    fVar34 = DAT_182365f50;
  }
  else {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pHVar4 = (pFVar3->fields).GetHomeSystem, pHVar4 == (HomeSystem_o *)0x0)) ||
       ((pHVar5 = (pHVar4->fields).model, pHVar5 == (HomeModel_o *)0x0 ||
        (pWVar6 = (pHVar5->fields).WashClothesInfoData, pWVar6 == (WashClothesInfo_o *)0x0))))
    goto LAB_181cd29c2;
    iVar18 = WashClothesPanel__GetSubNowMinute
                       (__this,(System_DateTime_o)(pWVar6->fields).CurrentTime.fields.dateData,
                        (pWVar6->fields).CurrentTimeHhh,(pWVar6->fields).CurrentTimeSss,
                        (MethodInfo *)0x0);
    fVar34 = DAT_182365f50;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         ((pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0 ||
          (pHVar4 = (pFVar3->fields).GetHomeSystem, pHVar4 == (HomeSystem_o *)0x0)))) ||
        (pHVar5 = (pHVar4->fields).model, pHVar5 == (HomeModel_o *)0x0)) ||
       (pWVar6 = (pHVar5->fields).WashClothesInfoData, pWVar6 == (WashClothesInfo_o *)0x0))
    goto LAB_181cd29c2;
    iVar19 = (pWVar6->fields).WashTime;
    iVar29 = iVar19 * 0x3c;
    fVar35 = DAT_182365f50;
    if (iVar18 <= iVar29) {
      fVar35 = (float)iVar18 / ((float)iVar19 * DAT_1823666b0);
    }
    local_res18 = iVar29 < iVar18;
    *pbVar32 = iVar18 <= iVar29;
    pSVar7 = (__this->fields).xiyijiParent;
    if ((pSVar7 == (SmallGamePointerEvent_o *)0x0) ||
       (lVar20 = UnityEngine_Component__GetComponent<Renderer>
                           (pSVar7,Method_UnityEngine_Component_GetComponent<WashClothCom>__),
       lVar20 == 0)) goto LAB_181cd29c2;
    *(undefined1 *)(lVar20 + 0x1d) = 0;
  }
  lVar20 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  local_100 = lVar20;
  FUN_18000a950(lVar20);
  fVar14 = DAT_1823666f8;
  fVar13 = DAT_182365c88;
  local_res20 = 0;
  local_c0 = &(__this->fields).washClothesDic;
  pSVar8 = *local_c0;
  local_c8 = lVar20;
  if (pSVar8 == (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)0x0)
  goto LAB_181cd29c2;
  local_d8 = 2;
  uStack_f0 = (ulonglong)(uint)(pSVar8->fields).version;
  uStack_a8 = uStack_f0;
  local_a0 = (Il2CppClass *)0x0;
  pvStack_98 = (void *)0x0;
  local_90 = 2;
  local_f8 = pSVar8;
  local_b0 = pSVar8;
  while (cVar17 = FUN_180c828a0(&local_b0,
                                Method_System_Collections_Generic_Dictionary_Enumerator<int,_SaveWashClothesData>_MoveNext__
                               ), cVar17 != '\0') {
    pIVar21 = (Il2CppObject *)FUN_18011e230(WashClothesPanel_<>c__DisplayClass65_0_TypeInfo);
    if (pIVar21 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar21[2].klass = (Il2CppClass *)__this;
    pIVar21[1].klass = local_a0;
    pIVar21[1].monitor = pvStack_98;
    pSVar9 = (__this->fields).washClothesComArr;
    if (pSVar9 == (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar20 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar9,*(undefined4 *)&pIVar21[1].klass,
                        Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__);
    lVar22 = FUN_18011e230(SaveWashClothesData_TypeInfo);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(longlong *)(lVar20 + 0x28) = lVar22;
    if (pIVar21[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(lVar22 + 0x10) = *(undefined4 *)((longlong)pIVar21[1].monitor + 0x10);
    if (pIVar21[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar20 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(*(longlong *)(lVar20 + 0x28) + 0x14) =
         *(undefined4 *)((longlong)pIVar21[1].monitor + 0x14);
    if (pIVar21[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar20 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(*(longlong *)(lVar20 + 0x28) + 0x18) =
         *(undefined4 *)((longlong)pIVar21[1].monitor + 0x18);
    if (pIVar21[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar20 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(*(longlong *)(lVar20 + 0x28) + 0x24) =
         *(undefined4 *)((longlong)pIVar21[1].monitor + 0x24);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar2->fields).m_ResTools;
    if (pIVar21[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_110[0] = *(int32_t *)((longlong)pIVar21[1].monitor + 0x14);
    uVar23 = FUN_18011de60(int_TypeInfo,local_110);
    pSVar24 = (System_String_o *)System_String__Concat(STR_Clothes__26deb90,uVar23,0);
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar15 = Method_WashClothesPanel_<>c__DisplayClass65_0_<RefreshWashContent>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_WashClothesPanel_<>c__DisplayClass65_0_<RefreshWashContent>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar15;
    (action->fields).super.super.m_target = pIVar21;
    if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ResTools__LoadSprite(__this_00,pSVar24,action,(MethodInfo *)0x0);
    pUVar10 = (__this->fields).WashContent;
    uVar1 = *(undefined4 *)&pIVar21[1].klass;
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar25 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar25 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cac48 = pcVar25;
    }
    lVar22 = (*DAT_1826cac48)(pUVar10,uVar1);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar25 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar25 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cda70 = pcVar25;
    }
    lVar22 = (*DAT_1826cda70)(lVar22);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar25 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar25 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826ccce0 = pcVar25;
    }
    (*DAT_1826ccce0)(lVar22,1);
    pUVar10 = (__this->fields).WashContent;
    uVar1 = *(undefined4 *)&pIVar21[1].klass;
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar25 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar25 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cac48 = pcVar25;
    }
    lVar22 = (*DAT_1826cac48)(pUVar10,uVar1);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar25 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar25 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cac48 = pcVar25;
    }
    lVar22 = (*DAT_1826cac48)(lVar22,0);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar25 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar25 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cda70 = pcVar25;
    }
    lVar22 = (*DAT_1826cda70)(lVar22);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar25 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar25 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826ccce0 = pcVar25;
    }
    (*DAT_1826ccce0)(lVar22,1);
    pUVar10 = (__this->fields).WashContent;
    uVar1 = *(undefined4 *)&pIVar21[1].klass;
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar25 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar25 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cac48 = pcVar25;
    }
    lVar22 = (*DAT_1826cac48)(pUVar10,uVar1);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar25 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar25 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cac48 = pcVar25;
    }
    lVar22 = (*DAT_1826cac48)(lVar22,1);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar25 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar25 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cac48 = pcVar25;
    }
    lVar22 = (*DAT_1826cac48)(lVar22,0);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar26 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar22,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar28 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar28 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR_____2703ea0 != (Il2CppObject *)0x0) &&
       (lVar22 = FUN_18011e180(STR_____2703ea0,(((pSVar28->obj).klass)->_1).element_class),
       lVar22 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar28->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar28->m_Items[0] = STR_____2703ea0;
    if (pLVar27 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar24 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
    if (*(longlong *)(lVar20 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar23 = System_Number__FormatSingle();
    uVar23 = System_String__Concat(pSVar24,STR___2710b88,uVar23,0);
    if (plVar26 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar26 + 0x5e0))(plVar26,uVar23);
    pUVar10 = (__this->fields).WashContent;
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar22 = UnityEngine_Transform__GetChild(pUVar10,*(undefined4 *)&pIVar21[1].klass);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar22 = UnityEngine_Transform__GetChild(lVar22,0);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar22 = UnityEngine_Transform__GetChild(lVar22,0);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar22 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar22,0);
    pbVar32 = local_108;
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar22,*local_108);
    pbVar30 = local_118;
    if (*pbVar32 == false) {
      if (pIVar21[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar19 = *(int *)((longlong)pIVar21[1].monitor + 0x20);
      if (iVar19 == 0) {
        pUVar10 = (__this->fields).WashContent;
        if (pUVar10 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = UnityEngine_Transform__GetChild(pUVar10,*(undefined4 *)&pIVar21[1].klass);
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = UnityEngine_Transform__GetChild(lVar22,1);
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar22,0);
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(lVar22,1);
        *(undefined1 *)(lVar20 + 0x1d) = 1;
        pbVar30 = local_118;
        goto LAB_181cd1f93;
      }
      if (iVar19 != 100) goto LAB_181cd1f93;
      local_res18 = true;
LAB_181cd1f9f:
      *pbVar30 = false;
      *(undefined1 *)(lVar20 + 0x1d) = 1;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar2->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pHVar4 = (pFVar3->fields).GetHomeSystem;
      if (pHVar4 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pHVar5 = (pHVar4->fields).model;
      if (pHVar5 == (HomeModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pWVar6 = (pHVar5->fields).WashClothesInfoData;
      if (pWVar6 == (WashClothesInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pIVar21[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(int32_t *)((longlong)pIVar21[1].monitor + 0x1c) = (pWVar6->fields).MoistureCount;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar2->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pHVar4 = (pFVar3->fields).GetHomeSystem;
      if (pHVar4 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pHVar5 = (pHVar4->fields).model;
      if (pHVar5 == (HomeModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pWVar6 = (pHVar5->fields).WashClothesInfoData;
      if (pWVar6 == (WashClothesInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar10 = (__this->fields).WashContent;
      if ((pWVar6->fields).MoistureCount == 0) {
        if (pUVar10 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = UnityEngine_Transform__GetChild(pUVar10,*(undefined4 *)&pIVar21[1].klass,0);
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = UnityEngine_Transform__GetChild(lVar22,0,0);
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = UnityEngine_Transform__GetChild(lVar22,2);
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar22,0);
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(lVar22,1,0);
      }
      else {
        if (pUVar10 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = UnityEngine_Transform__GetChild(pUVar10,*(undefined4 *)&pIVar21[1].klass);
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = UnityEngine_Transform__GetChild(lVar22,0);
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = UnityEngine_Transform__GetChild(lVar22,1);
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar22,0);
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(lVar22,1);
        pUVar10 = (__this->fields).WashContent;
        if (pUVar10 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = UnityEngine_Transform__GetChild(pUVar10,*(undefined4 *)&pIVar21[1].klass);
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = UnityEngine_Transform__GetChild(lVar22,0);
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = UnityEngine_Transform__GetChild(lVar22,1);
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = UnityEngine_Transform__GetChild(lVar22,0);
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar26 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar22,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar28 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar28 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR____26dc4f8 != (Il2CppObject *)0x0) &&
           (lVar22 = FUN_18011e180(STR____26dc4f8,(((pSVar28->obj).klass)->_1).element_class),
           lVar22 == 0)) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if ((int)pSVar28->max_length == 0) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pSVar28->m_Items[0] = STR____26dc4f8;
        if (pLVar27 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar24 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar3 = (pFVar2->fields).m_PlayerManager;
        if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pHVar4 = (pFVar3->fields).GetHomeSystem;
        if (pHVar4 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pHVar5 = (pHVar4->fields).model;
        if (pHVar5 == (HomeModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pWVar6 = (pHVar5->fields).WashClothesInfoData;
        if (pWVar6 == (WashClothesInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_110[0] = (pWVar6->fields).MoistureCount;
        uVar23 = FUN_18011de60(int_TypeInfo,local_110);
        uVar23 = System_String__Format(STR__0__1___26fa250,pSVar24,uVar23,0);
        if (plVar26 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (**(code **)(*plVar26 + 0x5e0))(plVar26,uVar23,*(undefined8 *)(*plVar26 + 0x5e8));
        pbVar32 = local_108;
      }
      if (*(longlong *)(lVar20 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (0 < *(int *)(*(longlong *)(lVar20 + 0x28) + 0x24)) goto LAB_181cd25dd;
      bVar12 = true;
      pUVar10 = (__this->fields).WashContent;
      if (pUVar10 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar22 = UnityEngine_Transform__GetChild(pUVar10,*(undefined4 *)&pIVar21[1].klass,0);
      if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar22 = UnityEngine_Transform__GetChild(lVar22,0,0);
      if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar22 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar22,0);
      if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar22,0,0);
      pUVar10 = (__this->fields).WashContent;
      if (pUVar10 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar22 = UnityEngine_Transform__GetChild(pUVar10,*(undefined4 *)&pIVar21[1].klass,0);
      if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar22 = UnityEngine_Transform__GetChild(lVar22,1);
      if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar22 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar22,0);
      if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar22,0,0);
      pUVar10 = (__this->fields).WashContent;
      if (pUVar10 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar22 = UnityEngine_Transform__GetChild(pUVar10,*(undefined4 *)&pIVar21[1].klass,0);
      if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar22 = UnityEngine_Transform__GetChild(lVar22,2);
      if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar22 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar22,0);
      if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar22,0,0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar2->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pHVar4 = (pFVar3->fields).GetHomeSystem;
      if (pHVar4 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pHVar5 = (pHVar4->fields).model;
      if (pHVar5 == (HomeModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pWVar6 = (pHVar5->fields).WashClothesInfoData;
      if (pWVar6 == (WashClothesInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar8 = (pWVar6->fields).washClothesDic;
      if (pSVar8 == (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar11 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (
                     Method_System_Collections_Generic_Dictionary<int,_SaveWashClothesData>_set_Item__
                     + 0x18) + 0xc0) + 0x90);
      (*(code *)*puVar11)(pSVar8,*(undefined4 *)&pIVar21[1].klass,0,1,puVar11);
      *(undefined8 *)(lVar20 + 0x28) = 0;
      *(undefined1 *)(lVar20 + 0x1d) = 1;
      if (local_100 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_180003cf0(local_100,*(undefined4 *)&pIVar21[1].klass);
      local_res20 = local_res20 + 1;
    }
    else {
      *local_118 = true;
      if (pIVar21[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res18 = fVar34 <= (float)*(int *)((longlong)pIVar21[1].monitor + 0x20) * fVar13 + fVar35
      ;
      *(undefined1 *)(lVar20 + 0x1d) = 0;
      if (pIVar21[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar33 = (float)*(int *)((longlong)pIVar21[1].monitor + 0x20) * fVar13 + fVar35;
      if (fVar34 < fVar33) {
        fVar33 = fVar34;
      }
      pUVar10 = (__this->fields).WashContent;
      if (pUVar10 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar22 = UnityEngine_Transform__GetChild(pUVar10,*(undefined4 *)&pIVar21[1].klass);
      if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar22 = UnityEngine_Transform__GetChild(lVar22,0);
      if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar22 = UnityEngine_Transform__GetChild(lVar22,0);
      if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar22 = UnityEngine_Component__GetComponent<Renderer>
                         (lVar22,Method_UnityEngine_Component_GetComponent<Image>__);
      if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_fillAmount(lVar22,fVar34 - fVar33);
      if (local_res18) {
        iVar19 = 100;
      }
      else {
        iVar19 = (int)(fVar33 * fVar14);
      }
      if (pIVar21[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(int *)((longlong)pIVar21[1].monitor + 0x20) = iVar19;
LAB_181cd1f93:
      if (local_res18) goto LAB_181cd1f9f;
LAB_181cd25dd:
      bVar12 = false;
    }
    pUVar10 = (__this->fields).WashContent;
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar22 = UnityEngine_Transform__GetChild(pUVar10,*(undefined4 *)&pIVar21[1].klass,0);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar22 = UnityEngine_Transform__GetChild(lVar22,2);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar22 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar22,0);
    pbVar30 = local_118;
    cVar17 = '\0';
    if (*pbVar32 != false) {
      cVar17 = *local_118;
    }
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar22,cVar17 != '\0',0);
    if (!bVar12) {
      if (pIVar21[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar20 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(*(longlong *)(lVar20 + 0x28) + 0x20) =
           *(undefined4 *)((longlong)pIVar21[1].monitor + 0x20);
      if (pIVar21[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar20 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(*(longlong *)(lVar20 + 0x28) + 0x1c) =
           *(undefined4 *)((longlong)pIVar21[1].monitor + 0x1c);
    }
    pSVar9 = (__this->fields).washClothesComArr;
    if (pSVar9 == (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar11 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_set_Item__ +
                   0x18) + 0xc0) + 0x90);
    (*(code *)*puVar11)(pSVar9,*(undefined4 *)&pIVar21[1].klass,lVar20,1,puVar11);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_PlayerManager;
    if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pHVar4 = (pFVar3->fields).GetHomeSystem;
    if (pHVar4 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pHVar5 = (pHVar4->fields).model;
    if (pHVar5 == (HomeModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pWVar6 = (pHVar5->fields).WashClothesInfoData;
    cVar17 = '\0';
    if (*pbVar32 != false) {
      cVar17 = *pbVar30;
    }
    if (pWVar6 == (WashClothesInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pWVar6->fields).WasherStart = cVar17 != '\0';
  }
  *local_d0 = 0x708;
  lVar20 = local_100;
  if (0 < local_res20) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181cd29c2;
    __this_01 = (pFVar2->fields).m_UIManager;
    pSVar28 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pars == (System_Object_array *)0x0) goto LAB_181cd29c2;
    if ((STR___0______________2716678 != (Il2CppObject *)0x0) &&
       (lVar22 = FUN_18011e180(STR___0______________2716678,(((pars->obj).klass)->_1).element_class)
       , lVar22 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pars->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pars->m_Items[0] = STR___0______________2716678;
    local_res8 = (WashClothesPanel_o *)CONCAT44(local_res8._4_4_,local_res20);
    pIVar21 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res8);
    if ((pIVar21 != (Il2CppObject *)0x0) &&
       (lVar22 = FUN_18011e180(pIVar21,(((pars->obj).klass)->_1).element_class), lVar22 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((uint)pars->max_length < 2) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pars->m_Items[1] = pIVar21;
    if ((pLVar27 == (LanguageTools_o *)0x0) ||
       (pSVar24 = LanguageTools__GetLanguage(pLVar27,pars,(MethodInfo *)0x0),
       pSVar28 == (System_Object_array *)0x0)) goto LAB_181cd29c2;
    if ((pSVar24 != (System_String_o *)0x0) &&
       (lVar22 = FUN_18011e180(pSVar24,(((pSVar28->obj).klass)->_1).element_class), lVar22 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar28->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar28->m_Items[0] = (Il2CppObject *)pSVar24;
    if (__this_01 == (FrameWork_UIManager_o *)0x0) goto LAB_181cd29c2;
    FrameWork_UIManager__ShowPanel(__this_01,0xc,true,pSVar28,(MethodInfo *)0x0);
  }
  ppSVar16 = local_c0;
  uVar31 = 0;
  if (lVar20 == 0) {
LAB_181cd29c2:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar22 = 0x20;
  for (; pbVar30 = local_108, pbVar32 = local_118, (int)uVar31 < (int)*(uint *)(lVar20 + 0x18);
      uVar31 = uVar31 + 1) {
    if (*(uint *)(lVar20 + 0x18) <= uVar31) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (*ppSVar16 == (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)0x0)
    goto LAB_181cd29c2;
    System_Collections_Generic_Dictionary<int,_Panel>__Remove
              (*ppSVar16,*(undefined4 *)(*(longlong *)(lVar20 + 0x10) + lVar22),
               Method_System_Collections_Generic_Dictionary<int,_SaveWashClothesData>_Remove__);
    lVar22 = lVar22 + 4;
  }
  if ((*local_108 != false) && (*local_118 != false)) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (__this_02 = (pFVar2->fields).m_AudioManager, __this_02 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_181cd29c2;
    FrameWork_AudioManager__PlaySoundContent
              (__this_02,(__this->fields).Home_Wash,true,(MethodInfo *)0x0);
  }
  WashClothesPanel__ResetWashTimeText(__this,*pbVar30,*pbVar32,(MethodInfo *)0x0);
  return;
}


// ==== WashClothesPanel$$ResetWashTimeText @ 181cd2d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__ResetWashTimeText
               (WashClothesPanel_o *__this,bool _ws,bool _cws,MethodInfo *method)

{
  int32_t _hour;
  int32_t _minute;
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d55ae == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57768 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5776c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55ae = '\x01';
  }
  pUVar1 = (__this->fields).washStartText;
  if (_ws) {
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(pUVar1);
      if (lVar6 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(lVar6,_cws);
        pUVar1 = (__this->fields).washTimeText;
        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar6 = (*DAT_1826cda70)(pUVar1);
          if (lVar6 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
            (*DAT_1826ccce0)(lVar6,_cws);
            pUVar2 = (__this->fields).WashBtn;
            if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cda70 = pcVar5;
              }
              lVar6 = (*DAT_1826cda70)(pUVar2);
              if (lVar6 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826ccce0 = pcVar5;
                }
                (*DAT_1826ccce0)(lVar6,!_cws);
                _hour = (__this->fields).OverTimeHour;
                _minute = (__this->fields).OverTimeMinute;
                uVar3 = (__this->fields).OverTime.fields.dateData;
                uVar4 = (__this->fields).nowTime.fields.dateData;
                if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                WashClothesPanel__SetWashTimeText
                          (__this,_hour,_minute,
                           (int32_t)((longlong)
                                     ((uVar3 & 0x3fffffffffffffff) - (uVar4 & 0x3fffffffffffffff)) /
                                    864000000000),(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  else if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(pUVar1);
    if (lVar6 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
      (*DAT_1826ccce0)(lVar6,0);
      pUVar1 = (__this->fields).washTimeText;
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(pUVar1);
        if (lVar6 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(lVar6,0);
          pUVar2 = (__this->fields).WashBtn;
          if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cda70 = pcVar5;
            }
            lVar6 = (*DAT_1826cda70)(pUVar2);
            if (lVar6 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826ccce0 = pcVar5;
              }
              (*DAT_1826ccce0)(lVar6,1);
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


// ==== WashClothesPanel$$EnableTradeBtn @ 181cd3290

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__EnableTradeBtn
               (WashClothesPanel_o *__this,UnityEngine_UI_Button_o *btn,bool isEnable,
               MethodInfo *method)

{
  ButtonTrigger_o *__this_00;
  ButtonSwapSpriteTrigger_o *__this_01;
  code *pcVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d563e == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d563e = '\x01';
  }
  if (btn == (UnityEngine_UI_Button_o *)0x0) goto LAB_181cd34ee;
  if (isEnable) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar1;
    }
    lVar2 = (*DAT_1826cdc30)(btn);
    if (lVar2 == 0) goto LAB_181cd34ee;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cac48 = pcVar1;
    }
    lVar2 = (*DAT_1826cac48)(lVar2,0);
    if (lVar2 == 0) goto LAB_181cd34ee;
    plVar3 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar2,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar3 == (longlong *)0x0) goto LAB_181cd34ee;
    uVar5 = _DAT_1823673a0;
    uVar6 = _UNK_1823673a4;
    uVar7 = _UNK_1823673a8;
    uVar8 = _UNK_1823673ac;
  }
  else {
    __this_00 = (ButtonTrigger_o *)UnityEngine_Component__GetComponent<Renderer>(btn);
    if (__this_00 == (ButtonTrigger_o *)0x0) goto LAB_181cd34ee;
    ButtonTrigger__OnPointerExit
              (__this_00,(UnityEngine_EventSystems_PointerEventData_o *)0x0,(MethodInfo *)0x0);
    __this_01 = (ButtonSwapSpriteTrigger_o *)UnityEngine_Component__GetComponent<Renderer>(btn);
    if (__this_01 == (ButtonSwapSpriteTrigger_o *)0x0) goto LAB_181cd34ee;
    ButtonSwapSpriteTrigger__OnPointerExit
              (__this_01,(UnityEngine_EventSystems_PointerEventData_o *)0x0,(MethodInfo *)0x0);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar1;
    }
    lVar2 = (*DAT_1826cdc30)(btn);
    if (lVar2 == 0) goto LAB_181cd34ee;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cac48 = pcVar1;
    }
    lVar2 = (*DAT_1826cac48)(lVar2,0);
    if (lVar2 == 0) goto LAB_181cd34ee;
    plVar3 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar2,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar3 == (longlong *)0x0) goto LAB_181cd34ee;
    uVar5 = _DAT_1823672c0;
    uVar6 = _UNK_1823672c4;
    uVar7 = _UNK_1823672c8;
    uVar8 = _UNK_1823672cc;
  }
  local_28 = CONCAT44(uVar6,uVar5);
  uStack_20 = CONCAT44(uVar8,uVar7);
  (**(code **)(*plVar3 + 0x2a0))(plVar3,&local_28,*(undefined8 *)(*plVar3 + 0x2a8));
  plVar3 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (btn,Method_UnityEngine_Component_GetComponent<Image>__);
  if (plVar3 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181cd34d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 0x2c0))(plVar3,isEnable,*(undefined8 *)(*plVar3 + 0x2c8));
    return;
  }
LAB_181cd34ee:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WashClothesPanel$$GetSubNowMinute @ 181cd3540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WashClothesPanel__GetSubNowMinute
                  (WashClothesPanel_o *__this,System_DateTime_o _nowtime,int32_t _hour,
                  int32_t _seconds,MethodInfo *method)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55be == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x576f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55be = '\x01';
  }
  uVar1 = (__this->fields).nowTime.fields.dateData;
  if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar5 = (__this->fields).nowHour;
  iVar2 = ((__this->fields).nowSeconds + iVar5 * -0xe10) / 0x3c;
  iVar3 = (_seconds + _hour * -0xe10) / 0x3c;
  iVar4 = (int)((longlong)
                ((uVar1 & 0x3fffffffffffffff) -
                ((ulonglong)_nowtime.fields.dateData & 0x3fffffffffffffff)) / 864000000000);
  if (0 < iVar4) {
    iVar5 = iVar5 + iVar4 * 0x18;
  }
  iVar4 = iVar5 + -1;
  if (iVar3 <= iVar2) {
    iVar4 = iVar5;
  }
  iVar5 = iVar2 + 0x3c;
  if (iVar3 <= iVar2) {
    iVar5 = iVar2;
  }
  return ((iVar4 - _hour) * 0x3c + iVar5) - iVar3;
}


// ==== WashClothesPanel$$RefreshAirContent @ 181cd36a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__RefreshAirContent(WashClothesPanel_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  HomeSystem_o *pHVar4;
  HomeModel_o *pHVar5;
  WashClothesInfo_o *pWVar6;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *pSVar7;
  System_Collections_Generic_Dictionary_int__WashClothCom__o *pSVar8;
  ResTools_o *__this_00;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_UI_Button_o *pUVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  intptr_t *piVar14;
  char cVar15;
  int32_t iVar16;
  Il2CppObject *pIVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 uVar20;
  System_String_o *pSVar21;
  System_Action_Sprite__o *action;
  code *pcVar22;
  longlong *plVar23;
  LanguageTools_o *pLVar24;
  System_Object_array *pSVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  float local_res20 [2];
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *local_f0;
  ulonglong uStack_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *local_c8;
  ulonglong uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  
  if (DAT_1826d55d3 == '\0') {
    local_f0 = (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0;
    uStack_e8 = 0;
    local_e0 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57740 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57744 + DAT_1826bf490),&local_f0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55d3 = '\x01';
  }
  fVar28 = 0.0;
  if ((__this->fields).AirStart != false) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pHVar4 = (pFVar3->fields).GetHomeSystem, pHVar4 == (HomeSystem_o *)0x0)) ||
       ((pHVar5 = (pHVar4->fields).model, pHVar5 == (HomeModel_o *)0x0 ||
        (pWVar6 = (pHVar5->fields).WashClothesInfoData, pWVar6 == (WashClothesInfo_o *)0x0))))
    goto LAB_181cd4243;
    iVar16 = WashClothesPanel__GetSubNowMinute
                       (__this,(System_DateTime_o)(pWVar6->fields).CurrentTime.fields.dateData,
                        (pWVar6->fields).CurrentTimeHhh,(pWVar6->fields).CurrentTimeSss,
                        (MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         ((pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0 ||
          (pHVar4 = (pFVar3->fields).GetHomeSystem, pHVar4 == (HomeSystem_o *)0x0)))) ||
        (pHVar5 = (pHVar4->fields).model, pHVar5 == (HomeModel_o *)0x0)) ||
       (pWVar6 = (pHVar5->fields).WashClothesInfoData, pWVar6 == (WashClothesInfo_o *)0x0))
    goto LAB_181cd4243;
    fVar28 = (float)iVar16 * ((pWVar6->fields).MoistureSub / DAT_1823666b0);
  }
  dVar13 = DAT_182365fc0;
  fVar12 = DAT_182365f50;
  fVar11 = DAT_182365c88;
  uVar26 = 0;
  pSVar7 = (__this->fields).airClothesDic;
  if (pSVar7 != (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0) {
    local_d0 = 2;
    uStack_e8 = (ulonglong)(uint)(pSVar7->fields).version;
    uStack_c0 = uStack_e8;
    local_b8 = 0;
    uStack_b0 = 0;
    local_a8 = 2;
    local_f0 = pSVar7;
    local_c8 = pSVar7;
    while (cVar15 = FUN_180c828a0(&local_c8,
                                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_ClothesSaveData>_MoveNext__
                                 ), cVar15 != '\0') {
      pIVar17 = (Il2CppObject *)FUN_18011e230(WashClothesPanel_<>c__DisplayClass69_0_TypeInfo);
      if (pIVar17 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar17[2].klass = (Il2CppClass *)__this;
      *(undefined4 *)&pIVar17[1].klass = (undefined4)local_b8;
      *(undefined4 *)((longlong)&pIVar17[1].klass + 4) = local_b8._4_4_;
      *(undefined4 *)&pIVar17[1].monitor = (undefined4)uStack_b0;
      *(undefined4 *)((longlong)&pIVar17[1].monitor + 4) = uStack_b0._4_4_;
      pSVar8 = (__this->fields).airClothesComArr;
      if (pSVar8 == (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar18 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar8,*(undefined4 *)&pIVar17[1].klass,
                          Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_get_Item__
                         );
      lVar19 = FUN_18011e230(FrameWork_ClothesSaveData_TypeInfo);
      *(undefined4 *)(lVar19 + 0x1c) = 100;
      if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(longlong *)(lVar18 + 0x30) = lVar19;
      if (pIVar17[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar19 + 0x10) = *(undefined4 *)((longlong)pIVar17[1].monitor + 0x10);
      if (pIVar17[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar18 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(*(longlong *)(lVar18 + 0x30) + 0x14) =
           *(undefined4 *)((longlong)pIVar17[1].monitor + 0x14);
      if (pIVar17[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar18 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(*(longlong *)(lVar18 + 0x30) + 0x1c) =
           *(undefined4 *)((longlong)pIVar17[1].monitor + 0x1c);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_00 = (pFVar2->fields).m_ResTools;
      if (pIVar17[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res20[0] = *(float *)((longlong)pIVar17[1].monitor + 0x14);
      uVar20 = FUN_18011de60(int_TypeInfo,local_res20);
      pSVar21 = (System_String_o *)System_String__Concat(STR_Clothes__26deb90,uVar20,0);
      action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
      piVar14 = Method_WashClothesPanel_<>c__DisplayClass69_0_<RefreshAirContent>b__0__;
      (action->fields).super.super.method_ptr =
           *Method_WashClothesPanel_<>c__DisplayClass69_0_<RefreshAirContent>b__0__;
      (action->fields).super.super.method = (intptr_t)piVar14;
      (action->fields).super.super.m_target = pIVar17;
      if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      ResTools__LoadSprite(__this_00,pSVar21,action,(MethodInfo *)0x0);
      pUVar9 = (__this->fields).AirContent;
      uVar1 = *(undefined4 *)&pIVar17[1].klass;
      if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar22 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar22 == (code *)0x0) {
          uVar26 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar26,0);
        }
        DAT_1826cac48 = pcVar22;
      }
      lVar19 = (*DAT_1826cac48)(pUVar9,uVar1);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar22 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar22 == (code *)0x0) {
          uVar26 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar26,0);
        }
        DAT_1826cac48 = pcVar22;
      }
      lVar19 = (*DAT_1826cac48)(lVar19,0);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar22 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar22 == (code *)0x0) {
          uVar26 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar26,0);
        }
        DAT_1826cda70 = pcVar22;
      }
      lVar19 = (*DAT_1826cda70)(lVar19);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar22 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar22 == (code *)0x0) {
          uVar26 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar26,0);
        }
        DAT_1826ccce0 = pcVar22;
      }
      (*DAT_1826ccce0)(lVar19,1);
      if (pIVar17[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar27 = *(float *)((longlong)pIVar17[1].monitor + 0x18) - fVar28;
      if (fVar27 < 0.0) {
        fVar27 = 0.0;
      }
      if (*(longlong *)(lVar18 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(float *)(*(longlong *)(lVar18 + 0x30) + 0x18) = fVar27;
      if (pIVar17[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar9 = (__this->fields).AirContent;
      if (*(float *)((longlong)pIVar17[1].monitor + 0x18) - fVar28 <= 0.0) {
        uVar26 = 1;
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_Transform__GetChild(pUVar9,*(undefined4 *)&pIVar17[1].klass);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_Transform__GetChild(lVar18,0);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_Transform__GetChild(lVar18,2);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar18,0);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(lVar18,1,0);
      }
      else {
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_Transform__GetChild(pUVar9,*(undefined4 *)&pIVar17[1].klass);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_Transform__GetChild(lVar18,1);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar18,0);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(lVar18,1);
        pUVar9 = (__this->fields).AirContent;
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_Transform__GetChild(pUVar9,*(undefined4 *)&pIVar17[1].klass);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_Transform__GetChild(lVar18,0);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_Transform__GetChild(lVar18,0);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar18,Method_UnityEngine_Component_GetComponent<Image>__);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_UI_Image__set_fillAmount(lVar18,fVar27 * fVar11);
        pUVar9 = (__this->fields).AirContent;
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_Transform__GetChild(pUVar9,*(undefined4 *)&pIVar17[1].klass);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_Transform__GetChild(lVar18,0);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_Transform__GetChild(lVar18,0);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar18,0);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(lVar18,1);
        pUVar9 = (__this->fields).AirContent;
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_Transform__GetChild(pUVar9,*(undefined4 *)&pIVar17[1].klass);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_Transform__GetChild(lVar18,0);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_Transform__GetChild(lVar18,1);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar18 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar18,0);
        if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(lVar18,1);
        pUVar9 = (__this->fields).AirContent;
        if (fVar12 < fVar27) {
          if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar18 = UnityEngine_Transform__GetChild(pUVar9,*(undefined4 *)&pIVar17[1].klass);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar18 = UnityEngine_Transform__GetChild(lVar18,0);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar18 = UnityEngine_Transform__GetChild(lVar18,1);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar18 = UnityEngine_Transform__GetChild(lVar18,0);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          plVar23 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar18,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR____26dc4f8 != (Il2CppObject *)0x0) &&
             (lVar18 = FUN_18011e180(STR____26dc4f8,(((pSVar25->obj).klass)->_1).element_class),
             lVar18 == 0)) {
            uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar26,0);
          }
          if ((int)pSVar25->max_length == 0) {
            uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar26,0);
          }
          pSVar25->m_Items[0] = STR____26dc4f8;
          if (pLVar24 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar21 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
          local_res20[0] = fVar27;
          uVar20 = FUN_18011de60(float_TypeInfo,local_res20);
          uVar20 = System_String__Format(STR__0__1_F0___2734050,pSVar21,uVar20,0);
          if (plVar23 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
        }
        else if (dVar13 < (double)fVar27) {
          if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar18 = UnityEngine_Transform__GetChild(pUVar9,*(undefined4 *)&pIVar17[1].klass);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar18 = UnityEngine_Transform__GetChild(lVar18,0);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar18 = UnityEngine_Transform__GetChild(lVar18,1);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar18 = UnityEngine_Transform__GetChild(lVar18,0);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          plVar23 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar18,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR____26dc4f8 != (Il2CppObject *)0x0) &&
             (lVar18 = FUN_18011e180(STR____26dc4f8,(((pSVar25->obj).klass)->_1).element_class),
             lVar18 == 0)) {
            uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar26,0);
          }
          if ((int)pSVar25->max_length == 0) {
            uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar26,0);
          }
          pSVar25->m_Items[0] = STR____26dc4f8;
          if (pLVar24 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar21 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
          local_res20[0] = fVar27;
          uVar20 = FUN_18011de60(float_TypeInfo,local_res20);
          uVar20 = System_String__Format(STR__0__1_F1___2724cd8,pSVar21,uVar20,0);
          if (plVar23 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
        }
        else {
          if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar18 = UnityEngine_Transform__GetChild(pUVar9,*(undefined4 *)&pIVar17[1].klass);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar18 = UnityEngine_Transform__GetChild(lVar18,0);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar18 = UnityEngine_Transform__GetChild(lVar18,1);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar18 = UnityEngine_Transform__GetChild(lVar18,0);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          plVar23 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar18,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR____26dc4f8 != (Il2CppObject *)0x0) &&
             (lVar18 = FUN_18011e180(STR____26dc4f8,(((pSVar25->obj).klass)->_1).element_class),
             lVar18 == 0)) {
            uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar26,0);
          }
          if ((int)pSVar25->max_length == 0) {
            uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar26,0);
          }
          pSVar25->m_Items[0] = STR____26dc4f8;
          if (pLVar24 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar21 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
          uVar20 = System_String__Concat(pSVar21,STR_0_1__271c418,0);
          if (plVar23 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
        }
        (**(code **)(*plVar23 + 0x5e0))(plVar23,uVar20);
      }
      if (pIVar17[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(float *)((longlong)pIVar17[1].monitor + 0x18) = fVar27;
    }
    pUVar10 = (__this->fields).GetBtn;
    if (pUVar10 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar22 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar22 == (code *)0x0) {
          uVar26 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar26,0);
        }
        DAT_1826cda70 = pcVar22;
      }
      lVar18 = (*DAT_1826cda70)(pUVar10);
      if (lVar18 != 0) {
        UnityEngine_GameObject__SetActive(lVar18,uVar26,0);
        return;
      }
    }
  }
LAB_181cd4243:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WashClothesPanel$$RefreshMyContent @ 181cd4470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__RefreshMyContent(WashClothesPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  int32_t iVar2;
  undefined8 *puVar3;
  UnityEngine_Transform_o *pUVar4;
  FrameWork_ClothesSaveData_o *pFVar5;
  FrameWork_GameManager_o *pFVar6;
  ResTools_o *__this_00;
  FrameWork_DataManager_o *__this_01;
  intptr_t *piVar7;
  char cVar8;
  int iVar9;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *pSVar10;
  System_Collections_Generic_Dictionary_int__WashClothCom__o *pSVar11;
  code *pcVar12;
  longlong lVar13;
  undefined8 uVar14;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar15;
  Il2CppObject *pIVar16;
  longlong lVar17;
  longlong lVar18;
  Il2CppClass *pIVar19;
  longlong *plVar20;
  longlong *plVar21;
  System_String_o *pSVar22;
  System_Action_Sprite__o *action;
  LanguageTools_o *pLVar23;
  System_Object_array *pSVar24;
  undefined8 uVar25;
  ItemChothesConfig_o *pIVar26;
  uint uVar27;
  ulonglong uVar28;
  uint uVar29;
  int iVar30;
  int32_t local_res18 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar29 = 0;
  if (DAT_1826d5641 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57750 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57754 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5641 = '\x01';
  }
  pSVar10 = (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)
            FUN_18011e230(System_Collections_Generic_Dictionary<int,_ClothesSaveData>_TypeInfo);
  if (pSVar10 != (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0) {
    puVar3 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_ClothesSaveData>__ctor__ + 0x18)
               + 0xc0);
    (*(code *)*puVar3)(pSVar10,0,0,puVar3);
    (__this->fields).clothDic = pSVar10;
    pSVar11 = (System_Collections_Generic_Dictionary_int__WashClothCom__o *)
              FUN_18011e230(System_Collections_Generic_Dictionary<int,_WashClothCom>_TypeInfo);
    if (pSVar11 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
      (**(code **)**(undefined8 **)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_WashClothCom>__ctor__ +
                      0x18) + 0xc0))(pSVar11,0,0);
      (__this->fields).beibaoComArr = pSVar11;
      pUVar4 = (__this->fields).MyContent;
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar12 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cac48 = pcVar12;
        }
        lVar13 = (*DAT_1826cac48)(pUVar4,0);
        if (lVar13 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar12 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826cda70 = pcVar12;
          }
          uVar14 = (*DAT_1826cda70)(lVar13);
          pSVar15 = (__this->fields).clothconfigs;
          if (pSVar15 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0) {
            iVar30 = (pSVar15->fields)._size;
            pUVar4 = (__this->fields).MyContent;
            if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826ca918 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                if (pcVar12 == (code *)0x0) {
                  uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826ca918 = pcVar12;
              }
              iVar9 = (*DAT_1826ca918)(pUVar4);
              uVar27 = iVar30 - iVar9;
              uVar28 = (ulonglong)uVar27;
              if (0 < (int)uVar27) {
                do {
                  pUVar4 = (__this->fields).MyContent;
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  UnityEngine_Object__Instantiate<object>
                            (uVar14,pUVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
                  uVar28 = uVar28 - 1;
                } while (uVar28 != 0);
              }
              iVar30 = 0;
              while (pUVar4 = (__this->fields).MyContent, pUVar4 != (UnityEngine_Transform_o *)0x0)
              {
                if (DAT_1826ca918 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                  if (pcVar12 == (code *)0x0) {
                    uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar14,0);
                  }
                  DAT_1826ca918 = pcVar12;
                }
                iVar9 = (*DAT_1826ca918)(pUVar4);
                if (iVar9 <= iVar30) {
                  pSVar15 = (__this->fields).clothconfigs;
                  if (pSVar15 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0) {
                    lVar13 = 0;
                    goto LAB_181cd4800;
                  }
                  break;
                }
                pUVar4 = (__this->fields).MyContent;
                if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
                if (DAT_1826cac48 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                  if (pcVar12 == (code *)0x0) {
                    uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar14,0);
                  }
                  DAT_1826cac48 = pcVar12;
                }
                lVar13 = (*DAT_1826cac48)(pUVar4,iVar30);
                if (lVar13 == 0) break;
                lVar13 = UnityEngine_Component__GetComponent<Renderer>
                                   (lVar13,Method_UnityEngine_Component_GetComponent<WashClothCom>__
                                   );
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar8 = UnityEngine_Object__op_Equality(lVar13,0,0);
                if (cVar8 != '\0') {
                  pUVar4 = (__this->fields).MyContent;
                  if (((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
                      (lVar13 = UnityEngine_Transform__GetChild(pUVar4,iVar30,0), lVar13 == 0)) ||
                     (lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                         (lVar13,0), lVar13 == 0)) break;
                  lVar13 = UnityEngine_GameObject__AddComponent<object>
                                     (lVar13,
                                      Method_UnityEngine_GameObject_AddComponent<WashClothCom>__);
                }
                if (lVar13 == 0) break;
                *(int *)(lVar13 + 0x20) = iVar30;
                *(undefined4 *)(lVar13 + 0x18) = 0;
                if ((__this->fields).beibaoComArr ==
                    (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) break;
                (*(code *)**(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (
                                Method_System_Collections_Generic_Dictionary<int,_WashClothCom>_Add__
                                + 0x18) + 0xc0) + 0x90))();
                iVar30 = iVar30 + 1;
              }
            }
          }
        }
      }
    }
  }
LAB_181cd511c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_181cd4800:
  if ((pSVar15->fields)._size <= (int)uVar29) {
    return;
  }
  pIVar16 = (Il2CppObject *)FUN_18011e230(WashClothesPanel_<>c__DisplayClass70_0_TypeInfo);
  pUVar4 = (__this->fields).MyContent;
  if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto LAB_181cd511c;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar12 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cac48 = pcVar12;
  }
  lVar17 = (*DAT_1826cac48)(pUVar4,uVar29);
  if (lVar17 == 0) goto LAB_181cd511c;
  lVar17 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar17,Method_UnityEngine_Component_GetComponent<WashClothCom>__);
  lVar18 = FUN_18011e230(FrameWork_ClothesSaveData_TypeInfo);
  *(undefined4 *)(lVar18 + 0x1c) = 100;
  if (lVar17 == 0) goto LAB_181cd511c;
  *(longlong *)(lVar17 + 0x30) = lVar18;
  pSVar15 = (__this->fields).clothconfigs;
  if (pSVar15 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0) goto LAB_181cd511c;
  if ((uint)(pSVar15->fields)._size <= uVar29) {
LAB_181cd5114:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pFVar5 = ((pSVar15->fields)._items)->m_Items[lVar13];
  if (pFVar5 == (FrameWork_ClothesSaveData_o *)0x0) goto LAB_181cd511c;
  *(int32_t *)(lVar18 + 0x10) = (pFVar5->fields).id;
  pSVar15 = (__this->fields).clothconfigs;
  if (pSVar15 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0) goto LAB_181cd511c;
  if ((uint)(pSVar15->fields)._size <= uVar29) goto LAB_181cd5114;
  pFVar5 = ((pSVar15->fields)._items)->m_Items[lVar13];
  if ((pFVar5 == (FrameWork_ClothesSaveData_o *)0x0) || (*(longlong *)(lVar17 + 0x30) == 0))
  goto LAB_181cd511c;
  *(int32_t *)(*(longlong *)(lVar17 + 0x30) + 0x14) = (pFVar5->fields).clothConfigID;
  pSVar15 = (__this->fields).clothconfigs;
  if (pSVar15 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0) goto LAB_181cd511c;
  if ((uint)(pSVar15->fields)._size <= uVar29) goto LAB_181cd5114;
  pFVar5 = ((pSVar15->fields)._items)->m_Items[lVar13];
  if ((pFVar5 == (FrameWork_ClothesSaveData_o *)0x0) || (*(longlong *)(lVar17 + 0x30) == 0))
  goto LAB_181cd511c;
  *(float *)(*(longlong *)(lVar17 + 0x30) + 0x18) = (pFVar5->fields).clean;
  pSVar15 = (__this->fields).clothconfigs;
  if (pSVar15 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0) goto LAB_181cd511c;
  if ((uint)(pSVar15->fields)._size <= uVar29) goto LAB_181cd5114;
  pFVar5 = ((pSVar15->fields)._items)->m_Items[lVar13];
  if ((pFVar5 == (FrameWork_ClothesSaveData_o *)0x0) || (*(longlong *)(lVar17 + 0x30) == 0))
  goto LAB_181cd511c;
  *(int32_t *)(*(longlong *)(lVar17 + 0x30) + 0x1c) = (pFVar5->fields).Durability;
  pUVar4 = (__this->fields).MyContent;
  if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto LAB_181cd511c;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar12 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cac48 = pcVar12;
  }
  lVar17 = (*DAT_1826cac48)(pUVar4,uVar29);
  if (lVar17 == 0) goto LAB_181cd511c;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar12 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cac48 = pcVar12;
  }
  lVar17 = (*DAT_1826cac48)(lVar17,0);
  if ((lVar17 == 0) ||
     (pIVar19 = (Il2CppClass *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar17,Method_UnityEngine_Component_GetComponent<Image>__),
     pIVar16 == (Il2CppObject *)0x0)) goto LAB_181cd511c;
  pIVar16[1].klass = pIVar19;
  pUVar4 = (__this->fields).MyContent;
  if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto LAB_181cd511c;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar12 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cac48 = pcVar12;
  }
  lVar17 = (*DAT_1826cac48)(pUVar4,uVar29);
  if (lVar17 == 0) goto LAB_181cd511c;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar12 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cac48 = pcVar12;
  }
  lVar17 = (*DAT_1826cac48)(lVar17,0);
  if (lVar17 == 0) goto LAB_181cd511c;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar12 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cac48 = pcVar12;
  }
  lVar17 = (*DAT_1826cac48)(lVar17,0);
  if (lVar17 == 0) goto LAB_181cd511c;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar12 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cac48 = pcVar12;
  }
  lVar17 = (*DAT_1826cac48)(lVar17,0);
  if (lVar17 == 0) goto LAB_181cd511c;
  plVar20 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
  pUVar4 = (__this->fields).MyContent;
  if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto LAB_181cd511c;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar12 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cac48 = pcVar12;
  }
  lVar17 = (*DAT_1826cac48)(pUVar4,uVar29);
  if (lVar17 == 0) goto LAB_181cd511c;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar12 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cac48 = pcVar12;
  }
  lVar17 = (*DAT_1826cac48)(lVar17,0);
  if (lVar17 == 0) goto LAB_181cd511c;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar12 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cac48 = pcVar12;
  }
  lVar17 = (*DAT_1826cac48)(lVar17,2);
  if (lVar17 == 0) goto LAB_181cd511c;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar12 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cac48 = pcVar12;
  }
  lVar17 = (*DAT_1826cac48)(lVar17,0);
  if (lVar17 == 0) goto LAB_181cd511c;
  plVar21 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar6 == (FrameWork_GameManager_o *)0x0) goto LAB_181cd511c;
  __this_00 = (pFVar6->fields).m_ResTools;
  pSVar15 = (__this->fields).clothconfigs;
  if (pSVar15 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0) goto LAB_181cd511c;
  if ((uint)(pSVar15->fields)._size <= uVar29) goto LAB_181cd5114;
  pFVar5 = ((pSVar15->fields)._items)->m_Items[lVar13];
  if (pFVar5 == (FrameWork_ClothesSaveData_o *)0x0) goto LAB_181cd511c;
  local_res18[0] = (pFVar5->fields).clothConfigID;
  uVar14 = FUN_18011de60(int_TypeInfo,local_res18);
  pSVar22 = (System_String_o *)System_String__Concat(STR_Clothes__26deb90,uVar14,0);
  action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
  piVar7 = Method_WashClothesPanel_<>c__DisplayClass70_0_<RefreshMyContent>b__0__;
  (action->fields).super.super.method_ptr =
       *Method_WashClothesPanel_<>c__DisplayClass70_0_<RefreshMyContent>b__0__;
  (action->fields).super.super.method = (intptr_t)piVar7;
  (action->fields).super.super.m_target = pIVar16;
  if (__this_00 == (ResTools_o *)0x0) goto LAB_181cd511c;
  ResTools__LoadSprite(__this_00,pSVar22,action,(MethodInfo *)0x0);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar24 == (System_Object_array *)0x0) goto LAB_181cd511c;
  if ((STR_____2703ea0 != (Il2CppObject *)0x0) &&
     (lVar17 = FUN_18011e180(STR_____2703ea0,(((pSVar24->obj).klass)->_1).element_class),
     lVar17 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)pSVar24->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar24->m_Items[0] = STR_____2703ea0;
  if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_181cd511c;
  pSVar22 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
  uVar14 = STR_F0_27327c8;
  pSVar15 = (__this->fields).clothconfigs;
  if (pSVar15 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0) goto LAB_181cd511c;
  if ((uint)(pSVar15->fields)._size <= uVar29) goto LAB_181cd5114;
  pFVar5 = ((pSVar15->fields)._items)->m_Items[lVar13];
  if (pFVar5 == (FrameWork_ClothesSaveData_o *)0x0) goto LAB_181cd511c;
  fVar1 = (pFVar5->fields).clean;
  uVar25 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar14 = System_Number__FormatSingle(fVar1,uVar14,uVar25,0);
  uVar14 = System_String__Concat(pSVar22,STR___2710b88,uVar14,0);
  if (plVar20 == (longlong *)0x0) goto LAB_181cd511c;
  (**(code **)(*plVar20 + 0x5e0))(plVar20,uVar14);
  pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar24 == (System_Object_array *)0x0) goto LAB_181cd511c;
  if ((STR_____2732b30 != (Il2CppObject *)0x0) &&
     (lVar17 = FUN_18011e180(STR_____2732b30,(((pSVar24->obj).klass)->_1).element_class),
     lVar17 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)pSVar24->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar24->m_Items[0] = STR_____2732b30;
  if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_181cd511c;
  pSVar22 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
  uVar14 = STR_F0_27327c8;
  pSVar15 = (__this->fields).clothconfigs;
  if (pSVar15 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0) goto LAB_181cd511c;
  if ((uint)(pSVar15->fields)._size <= uVar29) goto LAB_181cd5114;
  pFVar5 = ((pSVar15->fields)._items)->m_Items[lVar13];
  if (pFVar5 == (FrameWork_ClothesSaveData_o *)0x0) goto LAB_181cd511c;
  iVar2 = (pFVar5->fields).Durability;
  uVar25 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar14 = System_Number__FormatInt32(iVar2,uVar14,uVar25,0);
  uVar14 = System_String__Concat(pSVar22,STR___2710b88,uVar14,0);
  if (plVar21 == (longlong *)0x0) goto LAB_181cd511c;
  (**(code **)(*plVar21 + 0x5e0))(plVar21,uVar14);
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar6 == (FrameWork_GameManager_o *)0x0) goto LAB_181cd511c;
  __this_01 = (pFVar6->fields).m_DataManager;
  pSVar15 = (__this->fields).clothconfigs;
  if (pSVar15 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0) goto LAB_181cd511c;
  if ((uint)(pSVar15->fields)._size <= uVar29) goto LAB_181cd5114;
  pFVar5 = ((pSVar15->fields)._items)->m_Items[lVar13];
  if (((pFVar5 == (FrameWork_ClothesSaveData_o *)0x0) ||
      (__this_01 == (FrameWork_DataManager_o *)0x0)) ||
     (pIVar26 = FrameWork_DataManager__GetItemChothesConfig
                          (__this_01,(pFVar5->fields).clothConfigID,(MethodInfo *)0x0),
     pIVar26 == (ItemChothesConfig_o *)0x0)) goto LAB_181cd511c;
  pUVar4 = (__this->fields).MyContent;
  if ((pIVar26->fields).itemLable == 0) {
    if (((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
        (lVar17 = UnityEngine_Transform__GetChild(pUVar4,uVar29,0), lVar17 == 0)) ||
       ((lVar17 = UnityEngine_Transform__GetChild(lVar17,0,0), lVar17 == 0 ||
        (lVar17 = UnityEngine_Transform__GetChild(lVar17,1), lVar17 == 0)))) goto LAB_181cd511c;
    lVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar17,0);
    if (lVar17 == 0) goto LAB_181cd511c;
    uVar14 = 0;
  }
  else {
    if (((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
        (lVar17 = UnityEngine_Transform__GetChild(pUVar4,uVar29,0), lVar17 == 0)) ||
       ((lVar17 = UnityEngine_Transform__GetChild(lVar17,0,0), lVar17 == 0 ||
        (lVar17 = UnityEngine_Transform__GetChild(lVar17,1), lVar17 == 0)))) goto LAB_181cd511c;
    lVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar17,0);
    if (lVar17 == 0) goto LAB_181cd511c;
    uVar14 = 1;
  }
  UnityEngine_GameObject__SetActive(lVar17,uVar14,0);
  pUVar4 = (__this->fields).MyContent;
  if (((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
      (lVar17 = UnityEngine_Transform__GetChild(pUVar4,uVar29,0), lVar17 == 0)) ||
     (lVar17 = UnityEngine_Transform__GetChild(lVar17,0,0), lVar17 == 0)) goto LAB_181cd511c;
  lVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar17,0);
  if (lVar17 == 0) goto LAB_181cd511c;
  UnityEngine_GameObject__SetActive(lVar17,1,0);
  pSVar15 = (__this->fields).clothconfigs;
  if (pSVar15 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0) goto LAB_181cd511c;
  if ((uint)(pSVar15->fields)._size <= uVar29) goto LAB_181cd5114;
  if ((__this->fields).clothDic ==
      (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0) goto LAB_181cd511c;
  (*(code *)**(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_ClothesSaveData>_Add__ + 0x18)
                + 0xc0) + 0x90))();
  uVar29 = uVar29 + 1;
  lVar13 = lVar13 + 1;
  pSVar15 = (__this->fields).clothconfigs;
  if (pSVar15 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0) goto LAB_181cd511c;
  goto LAB_181cd4800;
}


// ==== WashClothesPanel$$.ctor @ 181cd52e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel___ctor(WashClothesPanel_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_int__ClothesSaveData__o *pSVar2;
  System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *pSVar3;
  System_Collections_Generic_Dictionary_int__WashClothCom__o *pSVar4;
  System_String_array *pSVar5;
  longlong lVar6;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55ac == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55ac = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_ClothesSaveData>_TypeInfo);
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_ClothesSaveData>__ctor__ + 0x18)
               + 0xc0);
    (*(code *)*puVar1)(pSVar2,0,0,puVar1);
    (__this->fields).clothDic = pSVar2;
    pSVar3 = (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)
             FUN_18011e230(System_Collections_Generic_Dictionary<int,_SaveWashClothesData>_TypeInfo)
    ;
    if (pSVar3 != (System_Collections_Generic_Dictionary_int__SaveWashClothesData__o *)0x0) {
      puVar1 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_SaveWashClothesData>__ctor__ +
                   0x18) + 0xc0);
      (*(code *)*puVar1)(pSVar3,0,0,puVar1);
      (__this->fields).washClothesDic = pSVar3;
      pSVar2 = (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)
               FUN_18011e230(System_Collections_Generic_Dictionary<int,_ClothesSaveData>_TypeInfo);
      if (pSVar2 != (System_Collections_Generic_Dictionary_int__ClothesSaveData__o *)0x0) {
        puVar1 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_ClothesSaveData>__ctor__ +
                     0x18) + 0xc0);
        (*(code *)*puVar1)(pSVar2,0,0,puVar1);
        (__this->fields).airClothesDic = pSVar2;
        pSVar4 = (System_Collections_Generic_Dictionary_int__WashClothCom__o *)
                 FUN_18011e230(System_Collections_Generic_Dictionary<int,_WashClothCom>_TypeInfo);
        if (pSVar4 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
          puVar1 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_WashClothCom>__ctor__ +
                       0x18) + 0xc0);
          (*(code *)*puVar1)(pSVar4,0,0,puVar1);
          (__this->fields).beibaoComArr = pSVar4;
          pSVar4 = (System_Collections_Generic_Dictionary_int__WashClothCom__o *)
                   FUN_18011e230(System_Collections_Generic_Dictionary<int,_WashClothCom>_TypeInfo);
          if (pSVar4 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
            puVar1 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_WashClothCom>__ctor__ +
                         0x18) + 0xc0);
            (*(code *)*puVar1)(pSVar4,0,0,puVar1);
            (__this->fields).washClothesComArr = pSVar4;
            pSVar4 = (System_Collections_Generic_Dictionary_int__WashClothCom__o *)
                     FUN_18011e230(System_Collections_Generic_Dictionary<int,_WashClothCom>_TypeInfo
                                  );
            if (pSVar4 != (System_Collections_Generic_Dictionary_int__WashClothCom__o *)0x0) {
              puVar1 = (undefined8 *)
                       **(undefined8 **)
                         (*(longlong *)
                           (Method_System_Collections_Generic_Dictionary<int,_WashClothCom>__ctor__
                           + 0x18) + 0xc0);
              (*(code *)*puVar1)(pSVar4,0,0,puVar1);
              (__this->fields).airClothesComArr = pSVar4;
              pSVar5 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,6);
              if (pSVar5 != (System_String_array *)0x0) {
                if ((STR_____26ef798 != (System_String_o *)0x0) &&
                   (lVar6 = FUN_18011e180(STR_____26ef798,(((pSVar5->obj).klass)->_1).element_class)
                   , lVar6 == 0)) {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if ((int)pSVar5->max_length == 0) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                pSVar5->m_Items[0] = STR_____26ef798;
                if ((STR____272ee60 != (System_String_o *)0x0) &&
                   (lVar6 = FUN_18011e180(STR____272ee60,(((pSVar5->obj).klass)->_1).element_class),
                   lVar6 == 0)) {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if ((uint)pSVar5->max_length < 2) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                pSVar5->m_Items[1] = STR____272ee60;
                if ((STR___26df468 != (System_String_o *)0x0) &&
                   (lVar6 = FUN_18011e180(STR___26df468,(((pSVar5->obj).klass)->_1).element_class),
                   lVar6 == 0)) {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if ((uint)pSVar5->max_length < 3) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                pSVar5->m_Items[2] = STR___26df468;
                if ((STR___2705e58 != (System_String_o *)0x0) &&
                   (lVar6 = FUN_18011e180(STR___2705e58,(((pSVar5->obj).klass)->_1).element_class),
                   lVar6 == 0)) {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if ((uint)pSVar5->max_length < 4) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                pSVar5->m_Items[3] = STR___2705e58;
                if ((STR___26df468 != (System_String_o *)0x0) &&
                   (lVar6 = FUN_18011e180(STR___26df468,(((pSVar5->obj).klass)->_1).element_class),
                   lVar6 == 0)) {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if ((uint)pSVar5->max_length < 5) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                pSVar5->m_Items[4] = STR___26df468;
                if ((STR____272ee60 != (System_String_o *)0x0) &&
                   (lVar6 = FUN_18011e180(STR____272ee60,(((pSVar5->obj).klass)->_1).element_class),
                   lVar6 == 0)) {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if ((uint)pSVar5->max_length < 6) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                pSVar5->m_Items[5] = STR____272ee60;
                (__this->fields).updatestr = pSVar5;
                pSVar7 = (System_Collections_Generic_List_ClothesSaveData__o *)
                         FUN_18011e230(System_Collections_Generic_List<ClothesSaveData>_TypeInfo);
                System_Collections_Generic_List<npcBriefConfig>___ctor
                          (pSVar7,Method_System_Collections_Generic_List<ClothesSaveData>__ctor__);
                (__this->fields).clothconfigs = pSVar7;
                (__this->fields).super.panelType = 1;
                UnityEngine_Component___ctor(__this,0);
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


// ==== WashClothesPanel$$<ShowPanel>b__2_0 @ 181cd5740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothesPanel__<ShowPanel>b__2_0(WashClothesPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d5663 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57790 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5663 = '\x01';
  }
  WashClothesPanel__SaveTime(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0xa9,(MethodInfo *)0x0);
  return;
}



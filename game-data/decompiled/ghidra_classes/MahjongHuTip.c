// ==== MahjongHuTip$$Show @ 180704ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MahjongHuTip__Show(MahjongHuTip_o *__this,System_Collections_Generic_List_HuCard__o *list,
                       MethodInfo *method)

{
  (__this->fields)._list = list;
  MahjongHuTip__SetContent(__this,(MethodInfo *)0x0);
  return;
}


// ==== MahjongHuTip$$SetContent @ 180704eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MahjongHuTip__SetContent(MahjongHuTip_o *__this,MethodInfo *method)

{
  int iVar1;
  Mahjong_HuCard_array *pMVar2;
  Mahjong_HuCard_c *pMVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  SiChuanMahjongPanel_o *pSVar6;
  byte bVar7;
  int32_t *piVar8;
  Mahjong_HuCard_o *pMVar9;
  char cVar10;
  longlong lVar11;
  longlong lVar12;
  code *pcVar13;
  longlong *plVar14;
  undefined8 uVar15;
  LanguageTools_o *pLVar16;
  System_Object_array *pSVar17;
  System_String_o *pSVar18;
  Il2CppObject *pIVar19;
  byte bVar20;
  System_Collections_Generic_List_Sprite__o *pSVar21;
  UnityEngine_Sprite_o *pUVar22;
  undefined4 uVar23;
  MahjongHuTip_o *local_res8;
  undefined4 local_c8 [4];
  Mahjong_HuCard_array *local_b8;
  Mahjong_HuCard_o *pMStack_b0;
  Mahjong_HuCard_o *local_a8;
  Mahjong_HuCard_array *local_98;
  undefined4 local_90;
  Mahjong_HuCard_array *local_88;
  Mahjong_HuCard_o *local_80;
  Mahjong_HuCard_array *local_78;
  Mahjong_HuCard_o *pMStack_70;
  Mahjong_HuCard_o *local_68;
  
  local_res8 = __this;
  if (DAT_1826c426c == '\0') {
    local_b8 = (Mahjong_HuCard_array *)0x0;
    pMStack_b0 = (Mahjong_HuCard_o *)0x0;
    local_a8 = (Mahjong_HuCard_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31218 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3121c + DAT_1826bf490),&local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c426c = '\x01';
  }
  local_98 = (Mahjong_HuCard_array *)local_c8;
  local_80 = (Mahjong_HuCard_o *)&(__this->fields)._cardGoList;
  pMVar2 = *(Mahjong_HuCard_array **)local_80;
  local_88 = local_98;
  if (pMVar2 != (Mahjong_HuCard_array *)0x0) {
    pMStack_b0 = (Mahjong_HuCard_o *)
                 ((ulonglong)(uint)*(int32_t *)((longlong)&pMVar2->max_length + 4) << 0x20);
    local_a8 = (Mahjong_HuCard_o *)0x0;
    pMStack_70 = pMStack_b0;
    local_68 = (Mahjong_HuCard_o *)0x0;
    local_b8 = pMVar2;
    local_78 = pMVar2;
    while (cVar10 = FUN_180c27ae0(&local_78,
                                  Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                 ), cVar10 != '\0') {
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(local_68,0);
    }
    local_c8[0] = 0x33;
    pMVar3 = local_80->klass;
    if (pMVar3 != (Mahjong_HuCard_c *)0x0) {
      iVar1 = *(int *)&(pMVar3->_1).namespaze;
      if (0 < iVar1) {
        System_Array__Clear(((System_Collections_Generic_List_GameObject__Fields *)
                            &(pMVar3->_1).name)->_items,0,iVar1,0);
        *(int32_t *)&(pMVar3->_1).namespaze = 0;
      }
      piVar8 = (int32_t *)((longlong)&(pMVar3->_1).namespaze + 4);
      *piVar8 = *piVar8 + 1;
      pMVar2 = (Mahjong_HuCard_array *)(__this->fields)._list;
      if (pMVar2 != (Mahjong_HuCard_array *)0x0) {
        pMStack_b0 = (Mahjong_HuCard_o *)
                     ((ulonglong)(uint)*(int32_t *)((longlong)&pMVar2->max_length + 4) << 0x20);
        local_a8 = (Mahjong_HuCard_o *)0x0;
        pMStack_70 = pMStack_b0;
        local_68 = (Mahjong_HuCard_o *)0x0;
        local_b8 = pMVar2;
        local_78 = pMVar2;
        do {
          cVar10 = FUN_180c27ae0(&local_78,
                                 Method_System_Collections_Generic_List_Enumerator<HuCard>_MoveNext__
                                );
          if (cVar10 == '\0') {
            *(undefined4 *)&(local_88->obj).klass = 0x1ce;
            return;
          }
          pUVar4 = (__this->fields).preItem;
          pUVar5 = (__this->fields).content;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          lVar11 = UnityEngine_Object__Instantiate<object>(pUVar4,pUVar5);
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                             (lVar11,0);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          UnityEngine_GameObject__SetActive(lVar12,1);
          pUVar4 = (__this->fields).preItem;
          if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_98 = (Mahjong_HuCard_array *)0x0;
          local_90 = 0;
          if (DAT_1826cb208 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar13 == (code *)0x0) {
              uVar15 = FUN_180116240(
                                    "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cb208 = pcVar13;
          }
          (*DAT_1826cb208)(pUVar4,&local_98);
          local_b8 = local_98;
          pMStack_b0 = (Mahjong_HuCard_o *)CONCAT44(pMStack_b0._4_4_,local_90);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar13 == (code *)0x0) {
              uVar15 = FUN_180116240(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cae70 = pcVar13;
          }
          (*DAT_1826cae70)(lVar11,&local_b8);
          pMVar9 = local_68;
          if (local_68 == (Mahjong_HuCard_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          bVar20 = (local_68->fields).card.fields._value;
          bVar7 = bVar20 >> 4;
          bVar20 = bVar20 & 0xf;
          pUVar22 = (UnityEngine_Sprite_o *)0x0;
          if (bVar7 == 1) {
            pSVar6 = (__this->fields).siChuanMahjongPanel;
            if (pSVar6 == (SiChuanMahjongPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar21 = (pSVar6->fields).tongSps;
            if (pSVar21 == (System_Collections_Generic_List_Sprite__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uint)(pSVar21->fields)._size <= bVar20 - 1) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
LAB_180705281:
            pUVar22 = ((pSVar21->fields)._items)->m_Items[(ulonglong)bVar20 - 1];
          }
          else {
            if (bVar7 == 2) {
              pSVar6 = (__this->fields).siChuanMahjongPanel;
              if (pSVar6 == (SiChuanMahjongPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar21 = (pSVar6->fields).tiaoSps;
              if (pSVar21 == (System_Collections_Generic_List_Sprite__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((uint)(pSVar21->fields)._size <= bVar20 - 1) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              goto LAB_180705281;
            }
            if (bVar7 == 3) {
              pSVar6 = (__this->fields).siChuanMahjongPanel;
              if (pSVar6 == (SiChuanMahjongPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar21 = (pSVar6->fields).wanSps;
              if (pSVar21 == (System_Collections_Generic_List_Sprite__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((uint)(pSVar21->fields)._size <= bVar20 - 1) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              goto LAB_180705281;
            }
          }
          lVar12 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar11,0);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar12 = UnityEngine_Transform__Find(lVar12,STR_MahjongPic_Pattern_2736b98);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar12 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar12,Method_UnityEngine_Component_GetComponent<Image>__);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          UnityEngine_UI_Image__set_sprite(lVar12,pUVar22);
          lVar12 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar11,0);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar12 = UnityEngine_Transform__Find(lVar12,STR_Fan_2737300);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          plVar14 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          uVar23 = UnityEngine_Mathf__Log();
          local_res8 = (MahjongHuTip_o *)CONCAT44(local_res8._4_4_,uVar23);
          uVar15 = FUN_18011de60(float_TypeInfo,&local_res8);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR___2737138 != (Il2CppObject *)0x0) &&
             (lVar12 = FUN_18011e180(STR___2737138,(((pSVar17->obj).klass)->_1).element_class),
             lVar12 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)pSVar17->max_length == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar17->m_Items[0] = STR___2737138;
          if (pLVar16 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar18 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0);
          uVar15 = System_String__Concat(uVar15,pSVar18,0);
          if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          (**(code **)(*plVar14 + 0x5e0))(plVar14,uVar15);
          lVar12 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar11,0);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar12 = UnityEngine_Transform__Find(lVar12,STR_Remain_27372c0);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          plVar14 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
          pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if (pSVar17 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR___0___27371d8 != (Il2CppObject *)0x0) &&
             (lVar12 = FUN_18011e180(STR___0___27371d8,(((pSVar17->obj).klass)->_1).element_class),
             lVar12 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)pSVar17->max_length == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar17->m_Items[0] = STR___0___27371d8;
          local_res8 = (MahjongHuTip_o *)CONCAT44(local_res8._4_4_,(pMVar9->fields).remainNum);
          pIVar19 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res8);
          if ((pIVar19 != (Il2CppObject *)0x0) &&
             (lVar12 = FUN_18011e180(pIVar19,(((pSVar17->obj).klass)->_1).element_class),
             lVar12 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((uint)pSVar17->max_length < 2) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar17->m_Items[1] = pIVar19;
          if (pLVar16 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar18 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0);
          if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          (**(code **)(*plVar14 + 0x5e0))(plVar14,pSVar18,*(undefined8 *)(*plVar14 + 0x5e8));
          pMVar3 = local_80->klass;
          uVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                             (lVar11,0);
          if (pMVar3 == (Mahjong_HuCard_c *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pMVar3,uVar15,Method_System_Collections_Generic_List<GameObject>_Add__);
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MahjongHuTip$$ItemUpdate @ 1807056f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MahjongHuTip__ItemUpdate
               (MahjongHuTip_o *__this,UnityEngine_GameObject_o *go,int32_t index,MethodInfo *method
               )

{
  System_Collections_Generic_List_HuCard__o *pSVar1;
  Mahjong_HuCard_o *pMVar2;
  SiChuanMahjongPanel_o *pSVar3;
  byte bVar4;
  byte bVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  System_String_o *pSVar12;
  Il2CppObject *pIVar13;
  System_Collections_Generic_List_Sprite__o *pSVar14;
  UnityEngine_Sprite_o *pUVar15;
  int32_t local_res18 [2];
  
  pUVar15 = (UnityEngine_Sprite_o *)0x0;
  if (DAT_1826c4241 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31210 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31214 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4241 = '\x01';
  }
  pSVar1 = (__this->fields)._list;
  if (pSVar1 == (System_Collections_Generic_List_HuCard__o *)0x0) goto LAB_180705b56;
  if ((uint)(pSVar1->fields)._size <= (uint)index) goto LAB_180705b4e;
  pMVar2 = ((pSVar1->fields)._items)->m_Items[index];
  if (pMVar2 == (Mahjong_HuCard_o *)0x0) goto LAB_180705b56;
  bVar5 = (pMVar2->fields).card.fields._value;
  bVar4 = bVar5 >> 4;
  bVar5 = bVar5 & 0xf;
  if (bVar4 == 1) {
    pSVar3 = (__this->fields).siChuanMahjongPanel;
    if (pSVar3 == (SiChuanMahjongPanel_o *)0x0) goto LAB_180705b56;
    pSVar14 = (pSVar3->fields).tongSps;
LAB_1807057e9:
    if (pSVar14 == (System_Collections_Generic_List_Sprite__o *)0x0) goto LAB_180705b56;
    if ((uint)(pSVar14->fields)._size <= bVar5 - 1) {
LAB_180705b4e:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar15 = ((pSVar14->fields)._items)->m_Items[(ulonglong)bVar5 - 1];
  }
  else {
    if (bVar4 == 2) {
      pSVar3 = (__this->fields).siChuanMahjongPanel;
      if (pSVar3 == (SiChuanMahjongPanel_o *)0x0) goto LAB_180705b56;
      pSVar14 = (pSVar3->fields).tiaoSps;
      goto LAB_1807057e9;
    }
    if (bVar4 == 3) {
      pSVar3 = (__this->fields).siChuanMahjongPanel;
      if (pSVar3 == (SiChuanMahjongPanel_o *)0x0) goto LAB_180705b56;
      pSVar14 = (pSVar3->fields).wanSps;
      goto LAB_1807057e9;
    }
  }
  if (go != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(go);
    if (((lVar7 != 0) &&
        (lVar7 = UnityEngine_Transform__Find(lVar7,STR_MahjongPic_Pattern_2736b98), lVar7 != 0)) &&
       (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar7,Method_UnityEngine_Component_GetComponent<Image>__), lVar7 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar7,pUVar15);
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cbf40 = pcVar6;
      }
      lVar7 = (*DAT_1826cbf40)(go);
      if ((lVar7 != 0) && (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Fan_2737300), lVar7 != 0))
      {
        plVar8 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar7,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_res18[0] = UnityEngine_Mathf__Log();
        uVar9 = FUN_18011de60(float_TypeInfo,local_res18);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar11 != (System_Object_array *)0x0) {
          if ((STR___2737138 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(STR___2737138,(((pSVar11->obj).klass)->_1).element_class),
             lVar7 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pSVar11->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pSVar11->m_Items[0] = STR___2737138;
          if (pLVar10 != (LanguageTools_o *)0x0) {
            pSVar12 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
            uVar9 = System_String__Concat(uVar9,pSVar12,0);
            if (plVar8 != (longlong *)0x0) {
              (**(code **)(*plVar8 + 0x5e0))(plVar8,uVar9);
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar6 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cbf40 = pcVar6;
              }
              lVar7 = (*DAT_1826cbf40)(go);
              if ((lVar7 != 0) &&
                 (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Remain_27372c0), lVar7 != 0)) {
                plVar8 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar7,Method_UnityEngine_Component_GetComponent<Text>__);
                pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                if (pSVar11 != (System_Object_array *)0x0) {
                  if ((STR___0___27371d8 != (Il2CppObject *)0x0) &&
                     (lVar7 = FUN_18011e180(STR___0___27371d8,
                                            (((pSVar11->obj).klass)->_1).element_class), lVar7 == 0)
                     ) {
                    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  if ((int)pSVar11->max_length == 0) {
                    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  pSVar11->m_Items[0] = STR___0___27371d8;
                  local_res18[0] = (pMVar2->fields).remainNum;
                  pIVar13 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                  if ((pIVar13 != (Il2CppObject *)0x0) &&
                     (lVar7 = FUN_18011e180(pIVar13,(((pSVar11->obj).klass)->_1).element_class),
                     lVar7 == 0)) {
                    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  if ((uint)pSVar11->max_length < 2) {
                    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  pSVar11->m_Items[1] = pIVar13;
                  if ((pLVar10 != (LanguageTools_o *)0x0) &&
                     (pSVar12 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
                     plVar8 != (longlong *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x000180705b47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (**(code **)(*plVar8 + 0x5e0))(plVar8,pSVar12,*(undefined8 *)(*plVar8 + 0x5e8));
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
LAB_180705b56:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MahjongHuTip$$.ctor @ 180705c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MahjongHuTip___ctor(MahjongHuTip_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c422d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31220 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31224 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c422d = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._cardGoList = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}



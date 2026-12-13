// ==== DialogPanel_D$$OnInit @ 180dde4b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_D__OnInit(DialogPanel_D_o *__this,MethodInfo *method)

{
  DialogPanel_DViewCom_o *pDVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c721f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19b48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19b4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c721f = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pDVar1 = (DialogPanel_DViewCom_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<DialogPanel_DViewCom>__);
  (__this->fields).viewCom = pDVar1;
  return;
}


// ==== DialogPanel_D$$OnWillShowPanel @ 180dde540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_D__OnWillShowPanel(DialogPanel_D_o *__this,MethodInfo *method)

{
  DialogPanel_DViewCom_o *pDVar1;
  int iVar2;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *obj;
  UnityEngine_UI_Text_o *pUVar6;
  undefined8 uVar7;
  int iVar8;
  
  iVar8 = 0;
  if (DAT_1826c7214 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19b50 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7214 = '\x01';
  }
  (__this->fields).isCloseMusic = false;
  (__this->fields).action = (UnityEngine_Events_UnityAction_o *)0x0;
  do {
    pDVar1 = (__this->fields).viewCom;
    if (pDVar1 == (DialogPanel_DViewCom_o *)0x0) {
LAB_180dde706:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar3 = DialogPanel_DViewCom__get_UOptions_Transform(pDVar1,(MethodInfo *)0x0);
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_180dde706;
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar2 = (*DAT_1826ca918)(pUVar3);
    pDVar1 = (__this->fields).viewCom;
    if (iVar2 <= iVar8) {
      if (pDVar1 != (DialogPanel_DViewCom_o *)0x0) {
        pUVar6 = DialogPanel_DViewCom__get_UText_Text(pDVar1,(MethodInfo *)0x0);
        if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180dde6e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                    (pUVar6,string_TypeInfo->static_fields->Empty,
                     (pUVar6->klass->vtable)._75_set_text.method);
          return;
        }
      }
      goto LAB_180dde706;
    }
    if (pDVar1 == (DialogPanel_DViewCom_o *)0x0) goto LAB_180dde706;
    pUVar3 = DialogPanel_DViewCom__get_UOptions_Transform(pDVar1,(MethodInfo *)0x0);
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_180dde706;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cac48 = pcVar4;
    }
    lVar5 = (*DAT_1826cac48)(pUVar3);
    if (lVar5 == 0) goto LAB_180dde706;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar5);
    Extension__SetVisable(obj,false,(MethodInfo *)0x0);
    iVar8 = iVar8 + 1;
  } while( true );
}


// ==== DialogPanel_D$$ShowPanel @ 180dde740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_D__ShowPanel(DialogPanel_D_o *__this,System_Object_array *objs,MethodInfo *method)

{
  byte bVar1;
  uint uVar2;
  DialogConf_o *pDVar3;
  UnityEngine_Events_UnityAction_o *pUVar4;
  System_Collections_Generic_List_DialogModel__o *pSVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_AudioManager_o *pFVar7;
  DialogPanel_DViewCom_o *pDVar8;
  DialogModel_o *pDVar9;
  UnityEngine_AudioClip_o *pUVar10;
  UnityEngine_Sprite_o *pUVar11;
  char cVar12;
  UnityEngine_UI_Text_o *pUVar13;
  LanguageTools_o *__this_00;
  UnityEngine_Transform_o *pUVar14;
  code *pcVar15;
  UnityEngine_GameObject_o *obj;
  UnityEngine_UI_Image_o *pUVar16;
  undefined8 uVar17;
  DialogConf_o *pDVar18;
  bool bVar19;
  UnityEngine_Events_UnityAction_o *pUVar20;
  
  if (DAT_1826c721c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19b68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19b6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c721c = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs != (System_Object_array *)0x0) {
    if ((int)objs->max_length == 0) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pDVar3 = (DialogConf_o *)objs->m_Items[0];
    if (pDVar3 == (DialogConf_o *)0x0) {
      pDVar18 = (DialogConf_o *)0x0;
    }
    else {
      bVar1 = (DialogConf_TypeInfo->_2).typeHierarchyDepth;
      if (((pDVar3->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pDVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)DialogConf_TypeInfo)) {
        bVar19 = false;
      }
      else {
        bVar19 = true;
      }
      pDVar18 = (DialogConf_o *)0x0;
      if (bVar19) {
        pDVar18 = pDVar3;
      }
    }
    (__this->fields).curConf = pDVar18;
    uVar2 = (uint)objs->max_length;
    if (1 < (int)uVar2) {
      if (uVar2 < 2) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pUVar4 = (UnityEngine_Events_UnityAction_o *)objs->m_Items[1];
      pUVar20 = (UnityEngine_Events_UnityAction_o *)0x0;
      if ((pUVar4 != (UnityEngine_Events_UnityAction_o *)0x0) &&
         (pUVar4->klass == UnityEngine_Events_UnityAction_TypeInfo)) {
        pUVar20 = pUVar4;
      }
      (__this->fields).action = pUVar20;
    }
    if ((pDVar18 != (DialogConf_o *)0x0) &&
       (pSVar5 = (pDVar18->fields).DialogModels,
       pSVar5 != (System_Collections_Generic_List_DialogModel__o *)0x0)) {
      if ((pSVar5->fields)._size < 1) {
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        Log__Error(STR__________________2702b70,(MethodInfo *)0x0);
        return;
      }
      if ((pDVar18->fields).isForceCloseMusic == false) {
        if ((pDVar18->fields).isCloseMusic != false) {
          (__this->fields).isCloseMusic = true;
          pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar7 = (pFVar6->fields).m_AudioManager, pFVar7 == (FrameWork_AudioManager_o *)0x0))
          goto LAB_180ddebcd;
          FrameWork_AudioManager__set_CtrlToEnvir(pFVar7,false,(MethodInfo *)0x0);
        }
      }
      else {
        (__this->fields).isCloseMusic = true;
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar7 = (pFVar6->fields).m_AudioManager, pFVar7 == (FrameWork_AudioManager_o *)0x0))
        goto LAB_180ddebcd;
        FrameWork_AudioManager__set_CtrlToForceEnvir(pFVar7,false,(MethodInfo *)0x0);
      }
      pDVar3 = (__this->fields).curConf;
      if ((pDVar3 != (DialogConf_o *)0x0) &&
         (pSVar5 = (pDVar3->fields).DialogModels,
         pSVar5 != (System_Collections_Generic_List_DialogModel__o *)0x0)) {
        if ((pSVar5->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        (__this->fields).dialmodel = ((pSVar5->fields)._items)->m_Items[0];
        pDVar8 = (__this->fields).viewCom;
        if (pDVar8 != (DialogPanel_DViewCom_o *)0x0) {
          pUVar13 = DialogPanel_DViewCom__get_UText_Text(pDVar8,(MethodInfo *)0x0);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pDVar9 = (__this->fields).dialmodel;
          if ((pDVar9 != (DialogModel_o *)0x0) && (__this_00 != (LanguageTools_o *)0x0)) {
            LanguageTools__GetDialogLanguage
                      (__this_00,(pDVar9->fields).NPCContent,(MethodInfo *)0x0);
            if (pUVar13 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar13->klass->vtable)._75_set_text.methodPtr)(pUVar13);
              pDVar9 = (__this->fields).dialmodel;
              if (pDVar9 != (DialogModel_o *)0x0) {
                pUVar10 = (pDVar9->fields).contentClip;
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar12 = UnityEngine_Object__op_Inequality(pUVar10);
                if (cVar12 != '\0') {
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar6 == (FrameWork_GameManager_o *)0x0) goto LAB_180ddebcd;
                  if ((pFVar6->fields).isOpenVoice != false) {
                    pFVar7 = (pFVar6->fields).m_AudioManager;
                    pDVar9 = (__this->fields).dialmodel;
                    if ((pDVar9 == (DialogModel_o *)0x0) ||
                       (pFVar7 == (FrameWork_AudioManager_o *)0x0)) goto LAB_180ddebcd;
                    FrameWork_AudioManager__PlaySoundContent
                              (pFVar7,(pDVar9->fields).contentClip,(pDVar9->fields).isLoopSound,
                               (MethodInfo *)0x0);
                  }
                }
                pDVar9 = (__this->fields).dialmodel;
                if (pDVar9 != (DialogModel_o *)0x0) {
                  pUVar11 = (pDVar9->fields).NPCHead;
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  cVar12 = UnityEngine_Object__op_Inequality(pUVar11);
                  pDVar8 = (__this->fields).viewCom;
                  if (cVar12 == '\0') {
                    if (pDVar8 != (DialogPanel_DViewCom_o *)0x0) {
                      pUVar14 = DialogPanel_DViewCom__get_UHead_Transform(pDVar8,(MethodInfo *)0x0);
                      if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar15 == (code *)0x0) {
                            uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar17,0);
                          }
                          DAT_1826cda70 = pcVar15;
                        }
                        obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar14);
                        bVar19 = false;
LAB_180ddeb66:
                        Extension__SetVisable(obj,bVar19,(MethodInfo *)0x0);
                        DialogPanel_D__SetPLayerSelecctFunction(__this,(MethodInfo *)0x0);
                        return;
                      }
                    }
                  }
                  else if (pDVar8 != (DialogPanel_DViewCom_o *)0x0) {
                    pUVar16 = DialogPanel_DViewCom__get_UHead_Image(pDVar8,(MethodInfo *)0x0);
                    pDVar9 = (__this->fields).dialmodel;
                    if ((pDVar9 != (DialogModel_o *)0x0) &&
                       (pUVar16 != (UnityEngine_UI_Image_o *)0x0)) {
                      UnityEngine_UI_Image__set_sprite(pUVar16,(pDVar9->fields).NPCHead,0);
                      pDVar8 = (__this->fields).viewCom;
                      if (pDVar8 != (DialogPanel_DViewCom_o *)0x0) {
                        pUVar16 = DialogPanel_DViewCom__get_UHead_Image(pDVar8,(MethodInfo *)0x0);
                        if (pUVar16 != (UnityEngine_UI_Image_o *)0x0) {
                          (*(pUVar16->klass->vtable)._45_SetNativeSize.methodPtr)(pUVar16);
                          pDVar8 = (__this->fields).viewCom;
                          if (pDVar8 != (DialogPanel_DViewCom_o *)0x0) {
                            pUVar14 = DialogPanel_DViewCom__get_UHead_Transform
                                                (pDVar8,(MethodInfo *)0x0);
                            if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar15 == (code *)0x0) {
                                  uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar17,0);
                                }
                                DAT_1826cda70 = pcVar15;
                              }
                              obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar14);
                              bVar19 = true;
                              goto LAB_180ddeb66;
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
LAB_180ddebcd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel_D$$GetDialogQinmidu @ 180ddec30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_ValueTuple_int__string__o *
DialogPanel_D__GetDialogQinmidu
          (System_ValueTuple_int__string__o *__return_storage_ptr__,DialogPanel_D_o *__this,
          MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  DialogConf_o *pDVar5;
  BuffSystem_o *pBVar6;
  FrameWork_DataManager_o *__this_00;
  PlayerDataModel_o *pPVar7;
  System_Collections_Generic_List_RandomPhoneFriend__o *pSVar8;
  longlong lVar9;
  bool bVar10;
  undefined4 uVar11;
  NPCFriendShip_o *pNVar12;
  PlayerDeBuffInfo_o *pPVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  longlong lVar16;
  System_String_o *pSVar17;
  System_String_o *pSVar18;
  npcBriefConfig_o *pnVar19;
  longlong lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  int iVar23;
  uint16_t *puVar24;
  uint uVar25;
  uint uVar26;
  uint16_t *puVar27;
  uint uVar28;
  int32_t iVar29;
  
  if (DAT_1826c71fb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19b38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19b3c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c71fb = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_180ddf24a;
  pPVar4 = (pFVar3->fields).GetPlayerDataSystem;
  pDVar5 = (__this->fields).curConf;
  if ((pDVar5 == (DialogConf_o *)0x0) || (pPVar4 == (PlayerDataSystem_o *)0x0)) goto LAB_180ddf24a;
  pNVar12 = PlayerDataSystem__GetNPCShipInfo
                      (pPVar4,(pDVar5->fields).RelationshipsID,(MethodInfo *)0x0);
  iVar29 = 0;
  if (pNVar12 != (NPCFriendShip_o *)0x0) {
    iVar29 = (pNVar12->fields).friendship;
  }
  pSVar18 = string_TypeInfo->static_fields->Empty;
  pDVar5 = (__this->fields).curConf;
  if (pDVar5 == (DialogConf_o *)0x0) goto LAB_180ddf24a;
  if ((pDVar5->fields).isPhoneChat != false) goto LAB_180ddf209;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pBVar6 = (pFVar3->fields).PlayerBuffSystem, pBVar6 == (BuffSystem_o *)0x0))
  goto LAB_180ddf24a;
  pPVar13 = BuffSystem__isHoldDebuff(pBVar6,0xc,(MethodInfo *)0x0);
  if (pPVar13 != (PlayerDeBuffInfo_o *)0x0) {
    iVar23 = (pPVar13->fields).parameter + iVar29;
    iVar29 = 0;
    if (-1 < iVar23) {
      iVar29 = iVar23;
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_180ddf24a;
    if ((STR_____26dbbc0 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR_____26dbbc0,(((pSVar15->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar15->m_Items[0] = STR_____26dbbc0;
    if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_180ddf24a;
    pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
    pSVar18 = (System_String_o *)System_String__Concat(pSVar18,pSVar17);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pBVar6 = (pFVar3->fields).PlayerBuffSystem, pBVar6 == (BuffSystem_o *)0x0))
  goto LAB_180ddf24a;
  pPVar13 = BuffSystem__isHoldDebuff(pBVar6,0xd,(MethodInfo *)0x0);
  if (pPVar13 != (PlayerDeBuffInfo_o *)0x0) {
    iVar23 = (pPVar13->fields).parameter + iVar29;
    iVar29 = 0;
    if (-1 < iVar23) {
      iVar29 = iVar23;
    }
    pSVar17 = string_TypeInfo->static_fields->Empty;
    if (pSVar18 != pSVar17) {
      if (((pSVar18 != (System_String_o *)0x0) && (pSVar17 != (System_String_o *)0x0)) &&
         (iVar23 = (pSVar18->fields).m_stringLength, iVar23 == (pSVar17->fields).m_stringLength)) {
        puVar24 = &(pSVar18->fields).m_firstChar;
        puVar27 = &(pSVar17->fields).m_firstChar;
        for (; 0xb < iVar23; iVar23 = iVar23 + -0xc) {
          if (((*(longlong *)puVar24 != *(longlong *)puVar27) ||
              (*(longlong *)(puVar24 + 4) != *(longlong *)(puVar27 + 4))) ||
             (*(longlong *)(puVar24 + 8) != *(longlong *)(puVar27 + 8))) {
            bVar10 = false;
            goto LAB_180ddef28;
          }
          puVar24 = puVar24 + 0xc;
          puVar27 = puVar27 + 0xc;
        }
        if (0 < iVar23) {
          lVar16 = (longlong)puVar27 - (longlong)puVar24;
          do {
            if (*(int *)puVar24 != *(int *)(lVar16 + (longlong)puVar24)) break;
            puVar24 = puVar24 + 2;
            iVar23 = iVar23 + -2;
          } while (0 < iVar23);
        }
        bVar10 = iVar23 < 1;
LAB_180ddef28:
        if (bVar10) goto LAB_180ddef41;
      }
      pSVar18 = (System_String_o *)System_String__Concat(pSVar18,STR___2705410);
    }
LAB_180ddef41:
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_180ddf24a;
    if ((STR_____26db738 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR_____26db738,(((pSVar15->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar15->m_Items[0] = STR_____26db738;
    if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_180ddf24a;
    pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
    pSVar18 = (System_String_o *)System_String__Concat(pSVar18,pSVar17);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar2->fields).m_DataManager;
    pDVar5 = (__this->fields).curConf;
    if ((pDVar5 != (DialogConf_o *)0x0) && (__this_00 != (FrameWork_DataManager_o *)0x0)) {
      pnVar19 = FrameWork_DataManager__GetNpcInfo
                          (__this_00,(pDVar5->fields).RelationshipsID,(MethodInfo *)0x0);
      if ((pnVar19 == (npcBriefConfig_o *)0x0) ||
         ((pSVar17 = (pnVar19->fields).workID, pSVar17 == (System_String_o *)0x0 ||
          ((pSVar17->fields).m_stringLength == 0)))) {
LAB_180ddf209:
        if (100 < iVar29) {
          iVar29 = 100;
        }
        *(undefined4 *)&(__return_storage_ptr__->fields).field_0x4 = 0;
        (__return_storage_ptr__->fields).Item1 = iVar29;
        (__return_storage_ptr__->fields).Item2 = pSVar18;
        return __return_storage_ptr__;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         ((((pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0
            && (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 != (PlayerDataSystem_o *)0x0))
           && (pPVar7 = (pPVar4->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)) &&
          (pSVar8 = (pPVar7->fields).RandomPhoneFriendList,
          pSVar8 != (System_Collections_Generic_List_RandomPhoneFriend__o *)0x0)))) {
        if ((pSVar8->fields)._size < 1) goto LAB_180ddf209;
        lVar16 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar16 != 0) {
          if (*(int *)(lVar16 + 0x18) == 0) {
            uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          *(undefined2 *)(lVar16 + 0x20) = 0x23;
          lVar16 = System_String__SplitInternal(pSVar17,lVar16,0x7fffffff,0,0);
          if (lVar16 != 0) {
            lVar20 = FUN_18010dcc0(int___TypeInfo);
            for (uVar25 = 0; (int)uVar25 < (int)*(uint *)(lVar16 + 0x18); uVar25 = uVar25 + 1) {
              if (*(uint *)(lVar16 + 0x18) <= uVar25) {
                uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar22,0);
              }
              uVar22 = *(undefined8 *)(lVar16 + 0x20 + (longlong)(int)uVar25 * 8);
              uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar11 = System_Number__ParseInt32(uVar22,7,uVar21);
              if (lVar20 == 0) goto LAB_180ddf24a;
              if (*(uint *)(lVar20 + 0x18) <= uVar25) {
                uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar22,0);
              }
              *(undefined4 *)(lVar20 + 0x20 + (longlong)(int)uVar25 * 4) = uVar11;
            }
            iVar23 = 0;
            uVar25 = (pSVar8->fields)._size;
            lVar16 = 0x20;
            for (uVar28 = 0; (int)uVar28 < (int)uVar25; uVar28 = uVar28 + 1) {
              if (uVar25 <= uVar28) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar9 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar16 + -0x20);
              uVar26 = 0;
              if (lVar20 == 0) goto LAB_180ddf24a;
              while ((int)uVar26 < (int)*(uint *)(lVar20 + 0x18)) {
                if (lVar9 == 0) goto LAB_180ddf24a;
                if (*(uint *)(lVar20 + 0x18) <= uVar26) {
                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar22,0);
                }
                if (*(int *)(lVar9 + 0x2c) == *(int *)(lVar20 + 0x20 + (longlong)(int)uVar26 * 4)) {
                  iVar1 = *(int *)(lVar9 + 0x28);
                  if (99 < iVar1) {
                    iVar23 = iVar23 + 0xf;
                    goto LAB_180ddf1ea;
                  }
                  if (iVar1 < 0x50) {
                    if (iVar1 < 0x3c) goto LAB_180ddf1ea;
                    iVar23 = iVar23 + 5;
                    uVar26 = uVar26 + 1;
                  }
                  else {
                    iVar23 = iVar23 + 10;
                    uVar26 = uVar26 + 1;
                  }
                }
                else {
LAB_180ddf1ea:
                  uVar26 = uVar26 + 1;
                }
              }
              lVar16 = lVar16 + 8;
            }
            iVar29 = iVar29 + iVar23;
            goto LAB_180ddf209;
          }
        }
      }
    }
  }
LAB_180ddf24a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel_D$$SetPLayerSelecctFunction @ 180ddf2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_D__SetPLayerSelecctFunction(DialogPanel_D_o *__this,MethodInfo *method)

{
  DialogModel_o *pDVar1;
  DialogPanel_DViewCom_o *__this_00;
  DialogConf_o *pDVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char cVar11;
  bool bVar12;
  int32_t iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  System_Runtime_Serialization_StreamingContext_o *pSVar19;
  ET_ETAsyncTaskMethodBuilder_o __this_01;
  UnityEngine_Transform_o *pUVar20;
  longlong lVar21;
  UnityEngine_GameObject_o *_target;
  longlong *plVar22;
  System_String_o *pSVar23;
  UnityEngine_Color_o *pUVar24;
  ET_ETTask_o *pEVar25;
  Il2CppObject *pIVar26;
  LanguageTools_o *pLVar27;
  System_Object_array *pSVar28;
  undefined8 uVar29;
  FrameWork_GameManager_o *pFVar30;
  FrameWork_PlayerManager_o *pFVar31;
  ET_ETAsyncTaskMethodBuilder_o EVar32;
  MethodInfo *pMVar33;
  FrameWork_AudioManager_o *pFVar34;
  PlayerDataSystem_o *pPVar35;
  FrameWork_DataManager_o *__this_02;
  WorkStartConfig_o *__this_03;
  System_String_o *pSVar36;
  BuffSystem_o *pBVar37;
  FrameWork_RankLabelModel_o *__this_04;
  undefined8 uVar38;
  Timed_o *__this_05;
  GarbageGitPanel_o *__this_06;
  PlayerConf_o *pPVar39;
  FrameWork_TaskManager_o *pFVar40;
  System_ValueTuple_int__string__o *pSVar41;
  longlong lVar42;
  Newtonsoft_Json_Serialization_JsonObjectContract_o *pNVar43;
  System_Func_string__string__o *pSVar44;
  MethodInfo *pMVar45;
  undefined8 uVar46;
  float fVar47;
  int local_res18;
  undefined4 local_res20;
  undefined1 local_178 [56];
  UnityEngine_Color_o local_140;
  UnityEngine_Color_o local_130;
  UnityEngine_Color_o local_120;
  UnityEngine_Color_o local_110;
  UnityEngine_Color_o local_100;
  UnityEngine_Color_o local_f0;
  UnityEngine_Color_o local_e0;
  UnityEngine_Color_o local_d0;
  UnityEngine_Color_o local_c0;
  UnityEngine_Color_o local_b0;
  UnityEngine_Color_o local_a0;
  UnityEngine_Color_o local_90;
  UnityEngine_Color_o local_80;
  System_ValueTuple_int__string__o local_70;
  UnityEngine_Color_o local_60 [2];
  
  if (DAT_1826c7217 == '\0') {
    FUN_18011c880(0x336c);
    DAT_1826c7217 = '\x01';
  }
  local_res20 = 0;
  local_178._24_4_ = 0;
  uVar18 = FUN_18000bcc0(__this);
  FUN_1800021e0(uVar18);
  pSVar19 = (System_Runtime_Serialization_StreamingContext_o *)FUN_18000bcc0(uVar18);
  FUN_1800021e0(pSVar19);
  iVar13 = System_Runtime_Serialization_StreamingContext__get_State
                     (pSVar19,Method_System_Collections_Generic_List<DialogPlayerSelect>_get_Count__
                     );
  if (0 < iVar13) {
    do {
      __this_01.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)
           FUN_18011e230(DialogPanel_D_<>c__DisplayClass9_0_TypeInfo);
      if (__this_01.fields.tcs == (ET_ETTask_o *)0x0) {
LAB_180de3919:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(DialogPanel_D_o **)((longlong)__this_01.fields.tcs + 0x20) = __this;
      pDVar1 = (__this->fields).dialmodel;
      if ((pDVar1 == (DialogModel_o *)0x0) ||
         ((pDVar1->fields).DialogPlayerSelects ==
          (System_Collections_Generic_List_DialogPlayerSelect__o *)0x0)) goto LAB_180de3919;
      uVar18 = System_Collections_Generic_List<AnimatorClipInfo>__get_Item();
      *(undefined8 *)((longlong)__this_01.fields.tcs + 0x10) = uVar18;
      __this_00 = (__this->fields).viewCom;
      if ((__this_00 == (DialogPanel_DViewCom_o *)0x0) ||
         (((pUVar20 = DialogPanel_DViewCom__get_UOptions_Transform(__this_00,(MethodInfo *)0x0),
           pUVar20 == (UnityEngine_Transform_o *)0x0 ||
           (lVar21 = UnityEngine_Transform__GetChild(pUVar20,local_res20), lVar21 == 0)) ||
          (_target = (UnityEngine_GameObject_o *)
                     UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (lVar21,0), _target == (UnityEngine_GameObject_o *)0x0))))
      goto LAB_180de3919;
      uVar18 = UnityEngine_GameObject__GetComponent<Renderer>
                         (_target,Method_UnityEngine_GameObject_GetComponent<Button>__);
      *(undefined8 *)((longlong)__this_01.fields.tcs + 0x18) = uVar18;
      pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
      if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_180de3919;
      plVar22 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(pUVar20);
      if (*(longlong *)((longlong)__this_01.fields.tcs + 0x10) == 0) goto LAB_180de3919;
      pSVar23 = *(System_String_o **)(*(longlong *)((longlong)__this_01.fields.tcs + 0x10) + 0x28);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      pSVar23 = Tools__SBCToDBC(pSVar23,(MethodInfo *)0x0);
      uVar18 = System_String__Concat(STR___270aa70,pSVar23,STR___270a6b0,0);
      if (plVar22 == (longlong *)0x0) goto LAB_180de3919;
      (**(code **)(*plVar22 + 0x5e0))(plVar22,uVar18,*(undefined8 *)(*plVar22 + 0x5e8));
      if ((*(longlong *)((longlong)__this_01.fields.tcs + 0x18) == 0) ||
         (plVar22 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (*(longlong *)((longlong)__this_01.fields.tcs + 0x18),
                               Method_UnityEngine_Component_GetComponent<Image>__),
         plVar22 == (longlong *)0x0)) goto LAB_180de3919;
      (**(code **)(*plVar22 + 0x2c0))(plVar22,1);
      pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
      if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_180de3919;
      plVar22 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(pUVar20);
      pUVar24 = UnityEngine_Color__get_white
                          ((UnityEngine_Color_o *)(local_178 + 0x28),(MethodInfo *)0x0);
      if (plVar22 == (longlong *)0x0) goto LAB_180de3919;
      pMVar33 = (MethodInfo *)local_178;
      local_178._0_8_ = *(undefined8 *)&pUVar24->fields;
      local_178._8_8_ = *(undefined8 *)&(pUVar24->fields).b;
      (**(code **)(*plVar22 + 0x2a0))(plVar22);
      lVar21 = *(longlong *)((longlong)__this_01.fields.tcs + 0x10);
      if (lVar21 == 0) goto LAB_180de3919;
      iVar15 = *(int *)(lVar21 + 0x10);
      if (iVar15 == 1) {
        uVar18 = *(undefined8 *)(lVar21 + 0x18);
        System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        iVar15 = System_Number__ParseInt32(uVar18,7);
        pDVar2 = (__this->fields).curConf;
        if (pDVar2 == (DialogConf_o *)0x0) goto LAB_180de3919;
        if (((pDVar2->fields).RelationshipsID == 0) || (iVar15 == 0)) goto LAB_180de347c;
        pSVar41 = DialogPanel_D__GetDialogQinmidu(&local_70,__this,(MethodInfo *)0x0);
        iVar16 = (pSVar41->fields).Item1;
        plVar22 = (longlong *)FUN_18010dcc0(string___TypeInfo);
        if (plVar22 == (longlong *)0x0) goto LAB_180de3919;
        if ((STR___270aa70 != 0) && (lVar21 = FUN_18011e180(STR___270aa70), lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)plVar22[3] == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[4] = STR___270aa70;
        if (*(longlong *)((longlong)__this_01.fields.tcs + 0x10) == 0) goto LAB_180de3919;
        pSVar23 = *(System_String_o **)(*(longlong *)((longlong)__this_01.fields.tcs + 0x10) + 0x28)
        ;
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar23 = Tools__SBCToDBC(pSVar23,(MethodInfo *)0x0);
        if ((pSVar23 != (System_String_o *)0x0) &&
           (lVar21 = FUN_18011e180(pSVar23,*(undefined8 *)(*plVar22 + 0x40)), lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if (*(uint *)(plVar22 + 3) < 2) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[5] = (longlong)pSVar23;
        if ((STR____26dc058 != 0) &&
           (lVar21 = FUN_18011e180(STR____26dc058,*(undefined8 *)(*plVar22 + 0x40)), lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if (*(uint *)(plVar22 + 3) < 3) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[6] = STR____26dc058;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar28 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar28 == (System_Object_array *)0x0) goto LAB_180de3919;
        if ((STR______26dc818 != (Il2CppObject *)0x0) &&
           (lVar21 = FUN_18011e180(STR______26dc818,(((pSVar28->obj).klass)->_1).element_class),
           lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pSVar28->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar28->m_Items[0] = STR______26dc818;
        if (pLVar27 == (LanguageTools_o *)0x0) goto LAB_180de3919;
        pSVar23 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
        if ((pSVar23 != (System_String_o *)0x0) &&
           (lVar21 = FUN_18011e180(pSVar23,*(undefined8 *)(*plVar22 + 0x40)), lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if (*(uint *)(plVar22 + 3) < 4) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[7] = (longlong)pSVar23;
        if ((STR___26dba48 != 0) &&
           (lVar21 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar22 + 0x40)), lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if (*(uint *)(plVar22 + 3) < 5) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[8] = STR___26dba48;
        if (*(longlong *)((longlong)__this_01.fields.tcs + 0x10) == 0) goto LAB_180de3919;
        lVar21 = *(longlong *)(*(longlong *)((longlong)__this_01.fields.tcs + 0x10) + 0x18);
        if ((lVar21 != 0) &&
           (lVar42 = FUN_18011e180(lVar21,*(undefined8 *)(*plVar22 + 0x40)), lVar42 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if (*(uint *)(plVar22 + 3) < 6) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[9] = lVar21;
        if ((STR___27058c8 != 0) &&
           (lVar21 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar22 + 0x40)), lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if (*(uint *)(plVar22 + 3) < 7) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[10] = STR___27058c8;
        uVar18 = System_String__Concat(plVar22,0);
        if (*(longlong *)((longlong)__this_01.fields.tcs + 0x10) == 0) goto LAB_180de3919;
        if (*(char *)(*(longlong *)((longlong)__this_01.fields.tcs + 0x10) + 0x21) != '\0') {
          pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
          if ((pUVar20 == (UnityEngine_Transform_o *)0x0) ||
             (plVar22 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (pUVar20,Method_UnityEngine_Component_GetComponent<Text>__),
             plVar22 == (longlong *)0x0)) goto LAB_180de3919;
          (**(code **)(*plVar22 + 0x5e0))(plVar22,uVar18);
        }
        if (iVar15 <= iVar16) goto LAB_180de347c;
        if ((*(longlong *)((longlong)__this_01.fields.tcs + 0x18) == 0) ||
           (plVar22 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (*(longlong *)((longlong)__this_01.fields.tcs + 0x18),
                                 Method_UnityEngine_Component_GetComponent<Image>__),
           plVar22 == (longlong *)0x0)) goto LAB_180de3919;
        (**(code **)(*plVar22 + 0x2c0))(plVar22,0);
        if (*(longlong *)((longlong)__this_01.fields.tcs + 0x10) == 0) goto LAB_180de3919;
        if (*(char *)(*(longlong *)((longlong)__this_01.fields.tcs + 0x10) + 0x21) == '\0') {
          pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
          if ((pUVar20 == (UnityEngine_Transform_o *)0x0) ||
             (plVar22 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (pUVar20,Method_UnityEngine_Component_GetComponent<Text>__),
             plVar22 == (longlong *)0x0)) goto LAB_180de3919;
          (**(code **)(*plVar22 + 0x5e0))(plVar22,uVar18);
        }
        pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
        if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_180de3919;
        plVar22 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(pUVar20);
        pUVar24 = UnityEngine_Color__get_grey(local_60,(MethodInfo *)0x0);
        if (plVar22 == (longlong *)0x0) goto LAB_180de3919;
        local_178._0_8_ = *(undefined8 *)&pUVar24->fields;
        local_178._8_8_ = *(undefined8 *)&(pUVar24->fields).b;
        (**(code **)(*plVar22 + 0x2a0))(plVar22,local_178);
        if (*(longlong *)((longlong)__this_01.fields.tcs + 0x10) == 0) goto LAB_180de3919;
        cVar11 = *(char *)(*(longlong *)((longlong)__this_01.fields.tcs + 0x10) + 0x20);
        goto joined_r0x000180de3469;
      }
      if (iVar15 == 8) {
        plVar22 = (longlong *)FUN_18010dcc0(string___TypeInfo);
        if (plVar22 == (longlong *)0x0) goto LAB_180de3919;
        if ((STR___270aa70 != 0) && (lVar21 = FUN_18011e180(STR___270aa70), lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)plVar22[3] == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[4] = STR___270aa70;
        if (*(longlong *)((longlong)__this_01.fields.tcs + 0x10) == 0) goto LAB_180de3919;
        pSVar23 = *(System_String_o **)(*(longlong *)((longlong)__this_01.fields.tcs + 0x10) + 0x28)
        ;
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar23 = Tools__SBCToDBC(pSVar23,(MethodInfo *)0x0);
        if ((pSVar23 != (System_String_o *)0x0) &&
           (lVar21 = FUN_18011e180(pSVar23,*(undefined8 *)(*plVar22 + 0x40)), lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if (*(uint *)(plVar22 + 3) < 2) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[5] = (longlong)pSVar23;
        if ((STR____26dc058 != 0) &&
           (lVar21 = FUN_18011e180(STR____26dc058,*(undefined8 *)(*plVar22 + 0x40)), lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if (*(uint *)(plVar22 + 3) < 3) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[6] = STR____26dc058;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar28 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar28 == (System_Object_array *)0x0) goto LAB_180de3919;
        if ((STR______26dc1d0 != (Il2CppObject *)0x0) &&
           (lVar21 = FUN_18011e180(STR______26dc1d0,(((pSVar28->obj).klass)->_1).element_class),
           lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pSVar28->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar28->m_Items[0] = STR______26dc1d0;
        if (pLVar27 == (LanguageTools_o *)0x0) goto LAB_180de3919;
        pSVar23 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
        if ((pSVar23 != (System_String_o *)0x0) &&
           (lVar21 = FUN_18011e180(pSVar23,*(undefined8 *)(*plVar22 + 0x40)), lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if (*(uint *)(plVar22 + 3) < 4) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[7] = (longlong)pSVar23;
        if ((STR___27058c8 != 0) &&
           (lVar21 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar22 + 0x40)), lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if (*(uint *)(plVar22 + 3) < 5) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[8] = STR___27058c8;
        uVar18 = System_String__Concat(plVar22,0);
        if (*(longlong *)((longlong)__this_01.fields.tcs + 0x10) == 0) goto LAB_180de3919;
        if (*(char *)(*(longlong *)((longlong)__this_01.fields.tcs + 0x10) + 0x21) != '\0') {
          pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
          if ((pUVar20 == (UnityEngine_Transform_o *)0x0) ||
             (plVar22 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (pUVar20,Method_UnityEngine_Component_GetComponent<Text>__),
             plVar22 == (longlong *)0x0)) goto LAB_180de3919;
          (**(code **)(*plVar22 + 0x5e0))(plVar22,uVar18);
        }
        pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar30 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar31 = (pFVar30->fields).m_PlayerManager,
            pFVar31 == (FrameWork_PlayerManager_o *)0x0)) ||
           (pPVar39 = (pFVar31->fields).PlayerConf, pPVar39 == (PlayerConf_o *)0x0))
        goto LAB_180de3919;
        if ((pPVar39->fields)._sexValue != 2) {
          if ((*(longlong *)((longlong)__this_01.fields.tcs + 0x18) == 0) ||
             (plVar22 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (*(longlong *)((longlong)__this_01.fields.tcs + 0x18),
                                   Method_UnityEngine_Component_GetComponent<Image>__),
             plVar22 == (longlong *)0x0)) goto LAB_180de3919;
          (**(code **)(*plVar22 + 0x2c0))(plVar22,0);
          if (*(longlong *)((longlong)__this_01.fields.tcs + 0x10) == 0) goto LAB_180de3919;
          if (*(char *)(*(longlong *)((longlong)__this_01.fields.tcs + 0x10) + 0x21) == '\0') {
            pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
            if ((pUVar20 == (UnityEngine_Transform_o *)0x0) ||
               (plVar22 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (pUVar20,Method_UnityEngine_Component_GetComponent<Text>__),
               plVar22 == (longlong *)0x0)) goto LAB_180de3919;
            (**(code **)(*plVar22 + 0x5e0))(plVar22,uVar18);
          }
          pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
          if ((pUVar20 == (UnityEngine_Transform_o *)0x0) ||
             (plVar22 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (pUVar20,Method_UnityEngine_Component_GetComponent<Text>__),
             plVar22 == (longlong *)0x0)) goto LAB_180de3919;
          (**(code **)(*plVar22 + 0x5e0))(plVar22,uVar18);
          pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
          if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_180de3919;
          plVar22 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(pUVar20);
          pUVar24 = UnityEngine_Color__get_grey(&local_80,(MethodInfo *)0x0);
          if (plVar22 == (longlong *)0x0) goto LAB_180de3919;
          local_178._0_8_ = *(undefined8 *)&pUVar24->fields;
          local_178._8_8_ = *(undefined8 *)&(pUVar24->fields).b;
          (**(code **)(*plVar22 + 0x2a0))(plVar22,local_178);
          if (*(longlong *)((longlong)__this_01.fields.tcs + 0x10) == 0) goto LAB_180de3919;
          cVar11 = *(char *)(*(longlong *)((longlong)__this_01.fields.tcs + 0x10) + 0x20);
joined_r0x000180de3037:
          if (cVar11 == '\0') goto LAB_180de3594;
        }
        goto LAB_180de347c;
      }
      if (iVar15 == 7) {
        plVar22 = (longlong *)FUN_18010dcc0(string___TypeInfo);
        if (plVar22 == (longlong *)0x0) goto LAB_180de3919;
        if ((STR___270aa70 != 0) && (lVar21 = FUN_18011e180(STR___270aa70), lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)plVar22[3] == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[4] = STR___270aa70;
        if (*(longlong *)((longlong)__this_01.fields.tcs + 0x10) == 0) goto LAB_180de3919;
        pSVar23 = *(System_String_o **)(*(longlong *)((longlong)__this_01.fields.tcs + 0x10) + 0x28)
        ;
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar23 = Tools__SBCToDBC(pSVar23,(MethodInfo *)0x0);
        if ((pSVar23 != (System_String_o *)0x0) &&
           (lVar21 = FUN_18011e180(pSVar23,*(undefined8 *)(*plVar22 + 0x40)), lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if (*(uint *)(plVar22 + 3) < 2) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[5] = (longlong)pSVar23;
        if ((STR____26dc058 != 0) &&
           (lVar21 = FUN_18011e180(STR____26dc058,*(undefined8 *)(*plVar22 + 0x40)), lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if (*(uint *)(plVar22 + 3) < 3) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[6] = STR____26dc058;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar28 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar28 == (System_Object_array *)0x0) goto LAB_180de3919;
        if ((STR______26daf68 != (Il2CppObject *)0x0) &&
           (lVar21 = FUN_18011e180(STR______26daf68,(((pSVar28->obj).klass)->_1).element_class),
           lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pSVar28->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar28->m_Items[0] = STR______26daf68;
        if (pLVar27 == (LanguageTools_o *)0x0) goto LAB_180de3919;
        pSVar23 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
        if ((pSVar23 != (System_String_o *)0x0) &&
           (lVar21 = FUN_18011e180(pSVar23,*(undefined8 *)(*plVar22 + 0x40)), lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if (*(uint *)(plVar22 + 3) < 4) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[7] = (longlong)pSVar23;
        if ((STR___27058c8 != 0) &&
           (lVar21 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar22 + 0x40)), lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if (*(uint *)(plVar22 + 3) < 5) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[8] = STR___27058c8;
        uVar18 = System_String__Concat(plVar22,0);
        if (*(longlong *)((longlong)__this_01.fields.tcs + 0x10) == 0) goto LAB_180de3919;
        if (*(char *)(*(longlong *)((longlong)__this_01.fields.tcs + 0x10) + 0x21) != '\0') {
          pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
          if ((pUVar20 == (UnityEngine_Transform_o *)0x0) ||
             (plVar22 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (pUVar20,Method_UnityEngine_Component_GetComponent<Text>__),
             plVar22 == (longlong *)0x0)) goto LAB_180de3919;
          (**(code **)(*plVar22 + 0x5e0))(plVar22,uVar18);
        }
        pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar30 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar31 = (pFVar30->fields).m_PlayerManager,
            pFVar31 == (FrameWork_PlayerManager_o *)0x0)) ||
           (pPVar39 = (pFVar31->fields).PlayerConf, pPVar39 == (PlayerConf_o *)0x0))
        goto LAB_180de3919;
        if ((pPVar39->fields)._sexValue != 1) {
          if ((*(longlong *)((longlong)__this_01.fields.tcs + 0x18) == 0) ||
             (plVar22 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (*(longlong *)((longlong)__this_01.fields.tcs + 0x18),
                                   Method_UnityEngine_Component_GetComponent<Image>__),
             plVar22 == (longlong *)0x0)) goto LAB_180de3919;
          (**(code **)(*plVar22 + 0x2c0))(plVar22,0);
          if (*(longlong *)((longlong)__this_01.fields.tcs + 0x10) == 0) goto LAB_180de3919;
          if (*(char *)(*(longlong *)((longlong)__this_01.fields.tcs + 0x10) + 0x21) == '\0') {
            pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
            if ((pUVar20 == (UnityEngine_Transform_o *)0x0) ||
               (plVar22 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (pUVar20,Method_UnityEngine_Component_GetComponent<Text>__),
               plVar22 == (longlong *)0x0)) goto LAB_180de3919;
            (**(code **)(*plVar22 + 0x5e0))(plVar22,uVar18);
          }
          pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
          if ((pUVar20 == (UnityEngine_Transform_o *)0x0) ||
             (plVar22 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (pUVar20,Method_UnityEngine_Component_GetComponent<Text>__),
             plVar22 == (longlong *)0x0)) goto LAB_180de3919;
          (**(code **)(*plVar22 + 0x5e0))(plVar22,uVar18);
          pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
          if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_180de3919;
          plVar22 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(pUVar20);
          pUVar24 = UnityEngine_Color__get_grey(&local_90,(MethodInfo *)0x0);
          if (plVar22 == (longlong *)0x0) goto LAB_180de3919;
          local_178._0_8_ = *(undefined8 *)&pUVar24->fields;
          local_178._8_8_ = *(undefined8 *)&(pUVar24->fields).b;
          (**(code **)(*plVar22 + 0x2a0))(plVar22,local_178);
          if (*(longlong *)((longlong)__this_01.fields.tcs + 0x10) == 0) goto LAB_180de3919;
          cVar11 = *(char *)(*(longlong *)((longlong)__this_01.fields.tcs + 0x10) + 0x20);
          goto joined_r0x000180de3037;
        }
        goto LAB_180de347c;
      }
      if (iVar15 == 2) {
        plVar22 = (longlong *)FUN_18010dcc0(string___TypeInfo);
        if (plVar22 == (longlong *)0x0) goto LAB_180de3919;
        if ((STR___270aa70 != 0) && (lVar21 = FUN_18011e180(STR___270aa70), lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)plVar22[3] == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[4] = STR___270aa70;
        if (*(longlong *)((longlong)__this_01.fields.tcs + 0x10) == 0) goto LAB_180de3919;
        pSVar23 = *(System_String_o **)(*(longlong *)((longlong)__this_01.fields.tcs + 0x10) + 0x28)
        ;
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar23 = Tools__SBCToDBC(pSVar23,(MethodInfo *)0x0);
        if ((pSVar23 != (System_String_o *)0x0) &&
           (lVar21 = FUN_18011e180(pSVar23,*(undefined8 *)(*plVar22 + 0x40)), lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if (*(uint *)(plVar22 + 3) < 2) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[5] = (longlong)pSVar23;
        if ((STR____26dc058 != 0) &&
           (lVar21 = FUN_18011e180(STR____26dc058,*(undefined8 *)(*plVar22 + 0x40)), lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if (*(uint *)(plVar22 + 3) < 3) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        plVar22[6] = STR____26dc058;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar28 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar28 == (System_Object_array *)0x0) goto LAB_180de3919;
        if ((STR_______id_26dcb58 != (Il2CppObject *)0x0) &&
           (lVar21 = FUN_18011e180(STR_______id_26dcb58,(((pSVar28->obj).klass)->_1).element_class),
           lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pSVar28->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar28->m_Items[0] = STR_______id_26dcb58;
        if (pLVar27 == (LanguageTools_o *)0x0) goto LAB_180de3919;
        pSVar23 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
        FUN_1800021e0(plVar22);
        FUN_180002260(plVar22,pSVar23);
        FUN_180002480(plVar22,3,pSVar23);
        FUN_1800021e0(plVar22);
        FUN_180002260(plVar22,STR___26dba48);
        pMVar33 = (MethodInfo *)0x4;
        FUN_180002480(plVar22,4,STR___26dba48);
        FUN_1800021e0(__this_01.fields.tcs);
        pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
        FUN_1800021e0(pEVar25);
        pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pEVar25,pMVar33);
        FUN_1800021e0(plVar22);
        FUN_180002260(plVar22,pIVar26);
        FUN_180002480(plVar22,5,pIVar26);
        FUN_1800021e0(plVar22);
        FUN_180002260(plVar22,STR___27058c8);
        FUN_180002480(plVar22);
        pMVar33 = (MethodInfo *)0x0;
        uVar18 = System_String__Concat(plVar22);
        FUN_1800021e0(__this_01.fields.tcs);
        pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
        FUN_1800021e0(pEVar25);
        cVar11 = FUN_18000e740(pEVar25);
        if (cVar11 != '\0') {
          pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
          FUN_1800021e0(pUVar20);
          uVar29 = FUN_180002530(pUVar20,Method_UnityEngine_Component_GetComponent<Text>__);
          FUN_1800021e0(uVar29);
          FUN_180002d20(0x4b,uVar29,uVar18);
        }
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pMVar33 = (MethodInfo *)0x0;
        pFVar40 = FrameWork_GameManager__GetTaskManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar40);
        pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pFVar40,pMVar33);
        FUN_1800021e0(__this_01.fields.tcs);
        pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
        FUN_1800021e0(pEVar25);
        System_Runtime_Serialization_SerializationEntry__get_Value
                  ((System_Runtime_Serialization_SerializationEntry_o *)pEVar25,pMVar33);
        FUN_1800021e0(pIVar26);
        cVar11 = FUN_180002670(pIVar26);
        if (cVar11 == '\0') {
          uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
          FUN_1800021e0(pFVar30);
          pMVar33 = (MethodInfo *)0x0;
          pFVar40 = FrameWork_GameManager__GetTaskManager(pFVar30,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar40);
          uVar18 = UnityEngine_UI_Navigation__get_selectOnRight(pFVar40);
          FUN_1800021e0(__this_01.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
          FUN_1800021e0(pEVar25);
          pMVar33 = (MethodInfo *)
                    System_Runtime_Serialization_SerializationEntry__get_Value
                              ((System_Runtime_Serialization_SerializationEntry_o *)pEVar25,pMVar33)
          ;
          FUN_1800021e0(uVar18);
          cVar11 = FUN_180002670(uVar18);
          if (cVar11 == '\0') {
            FUN_1800021e0(__this_01.fields.tcs);
            pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                                ((System_Runtime_Serialization_SerializationEntry_o *)
                                 __this_01.fields.tcs,pMVar33);
            FUN_1800021e0(pIVar26);
            pMVar33 = (MethodInfo *)
                      FUN_180002520(pIVar26,Method_UnityEngine_Component_GetComponent<Image>__);
            FUN_1800021e0(pMVar33);
            FUN_180003a70(0x19);
            FUN_1800021e0(__this_01.fields.tcs);
            pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
            FUN_1800021e0(pEVar25);
            cVar11 = FUN_18000e740(pEVar25);
            if (cVar11 == '\0') {
              pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
              FUN_1800021e0(pUVar20);
              uVar18 = FUN_180002530(pUVar20,Method_UnityEngine_Component_GetComponent<Text>__);
              FUN_1800021e0(uVar18);
              FUN_180002d20(0x4b,uVar18);
            }
            pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
            FUN_1800021e0(pUVar20);
            uVar18 = FUN_180002530(pUVar20,Method_UnityEngine_Component_GetComponent<Text>__);
            FUN_1800021e0(uVar18);
            FUN_180002d20(0x4b,uVar18);
            pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
            FUN_1800021e0(pUVar20);
            pMVar33 = (MethodInfo *)FUN_180002530(pUVar20);
            pUVar24 = &local_a0;
            goto LAB_180de27f2;
          }
        }
        goto LAB_180de347c;
      }
      FUN_1800021e0(__this_01.fields.tcs);
      pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
      FUN_1800021e0(pEVar25);
      iVar13 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar25,pMVar33);
      if (iVar13 == 3) {
        uVar18 = FUN_18015bbf0(string___TypeInfo,7);
        FUN_1800021e0(uVar18);
        FUN_180002260(uVar18);
        pMVar33 = (MethodInfo *)0x0;
        FUN_180002480(uVar18,0,STR___270aa70);
        FUN_1800021e0(__this_01.fields.tcs);
        pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
        FUN_1800021e0(pEVar25);
        pSVar23 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar25);
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pSVar23 = Tools__SBCToDBC(pSVar23,(MethodInfo *)0x0);
        FUN_1800021e0(uVar18);
        FUN_180002260(uVar18,pSVar23);
        FUN_180002480(uVar18,1,pSVar23);
        FUN_1800021e0(uVar18);
        FUN_180002260(uVar18,STR____26dc058);
        FUN_180002480(uVar18,2,STR____26dc058);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar28 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar28);
        FUN_180002260(pSVar28,STR______26db6d0);
        FUN_180002480(pSVar28,0);
        FUN_1800021e0(pLVar27);
        pSVar23 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
        FUN_1800021e0(uVar18);
        FUN_180002260(uVar18,pSVar23);
        FUN_180002480(uVar18,3,pSVar23);
        FUN_1800021e0(uVar18);
        FUN_180002260(uVar18,STR___26dba48);
        pMVar33 = (MethodInfo *)0x4;
        FUN_180002480(uVar18,4,STR___26dba48);
        FUN_1800021e0(__this_01.fields.tcs);
        pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
        FUN_1800021e0(pEVar25);
        pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pEVar25,pMVar33);
        FUN_1800021e0(uVar18);
        FUN_180002260(uVar18,pIVar26);
        FUN_180002480(uVar18,5,pIVar26);
        FUN_1800021e0(uVar18);
        FUN_180002260(uVar18,STR___27058c8);
        FUN_180002480(uVar18);
        pMVar33 = (MethodInfo *)0x0;
        uVar18 = System_String__Concat(uVar18);
        FUN_1800021e0(__this_01.fields.tcs);
        pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
        FUN_1800021e0(pEVar25);
        cVar11 = FUN_18000e740(pEVar25);
        if (cVar11 != '\0') {
          pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
          FUN_1800021e0(pUVar20);
          pMVar33 = (MethodInfo *)
                    FUN_180002530(pUVar20,Method_UnityEngine_Component_GetComponent<Text>__);
          FUN_1800021e0(pMVar33);
          FUN_180002d20(0x4b,pMVar33,uVar18);
        }
        FUN_1800021e0(__this_01.fields.tcs);
        pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
        FUN_1800021e0(pEVar25);
        pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pEVar25,pMVar33);
        pMVar33 = (MethodInfo *)FUN_18015bbf0(char___TypeInfo);
        FUN_1800021e0(pMVar33);
        FUN_1800024f0(pMVar33);
        FUN_1800021e0(pIVar26);
        lVar21 = System_String__Split(pIVar26);
        iVar15 = 0;
        FUN_1800021e0(lVar21);
        if (0 < *(int *)(lVar21 + 0x18)) {
          do {
            FUN_1800021e0(lVar21);
            uVar18 = FUN_180002450(lVar21);
            uVar29 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar29);
            FUN_1800021e0(pFVar30);
            pMVar33 = (MethodInfo *)0x0;
            pFVar40 = FrameWork_GameManager__GetTaskManager(pFVar30,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar40);
            pSVar23 = System_Runtime_Serialization_SerializationEntry__get_Name
                                ((System_Runtime_Serialization_SerializationEntry_o *)pFVar40,
                                 pMVar33);
            FUN_1800021e0(pSVar23);
            cVar11 = FUN_180002670(pSVar23,uVar18);
            if (cVar11 != '\0') goto LAB_180de347c;
            pMVar33 = (MethodInfo *)0x1;
            iVar15 = FUN_180002d40(iVar15);
            FUN_1800021e0(lVar21);
          } while (iVar15 < *(int *)(lVar21 + 0x18));
        }
        FUN_1800021e0(__this_01.fields.tcs);
        pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)
                             __this_01.fields.tcs,pMVar33);
        FUN_1800021e0(pIVar26);
        pMVar33 = (MethodInfo *)
                  FUN_180002520(pIVar26,Method_UnityEngine_Component_GetComponent<Image>__);
        FUN_1800021e0(pMVar33);
        FUN_180003a70(0x19);
        FUN_1800021e0(__this_01.fields.tcs);
        pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
        FUN_1800021e0(pEVar25);
        cVar11 = FUN_18000e740(pEVar25);
        if (cVar11 == '\0') {
          pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
          FUN_1800021e0(pUVar20);
          uVar18 = FUN_180002530(pUVar20,Method_UnityEngine_Component_GetComponent<Text>__);
          FUN_1800021e0(uVar18);
          FUN_180002d20(0x4b,uVar18);
        }
        pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
        FUN_1800021e0(pUVar20);
        pMVar33 = (MethodInfo *)FUN_180002530(pUVar20);
        pUVar24 = &local_b0;
        goto LAB_180de228e;
      }
      FUN_1800021e0(__this_01.fields.tcs);
      pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
      FUN_1800021e0(pEVar25);
      iVar13 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar25,pMVar33);
      if (iVar13 != 4) {
        FUN_1800021e0(__this_01.fields.tcs);
        pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
        FUN_1800021e0(pEVar25);
        iVar13 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar25,pMVar33);
        if (iVar13 == 5) {
          uVar18 = FUN_18015bbf0(string___TypeInfo,7);
          FUN_1800021e0(uVar18);
          FUN_180002260(uVar18);
          pMVar33 = (MethodInfo *)0x0;
          FUN_180002480(uVar18,0,STR___270aa70);
          FUN_1800021e0(__this_01.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
          FUN_1800021e0(pEVar25);
          pSVar23 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar25);
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          pSVar23 = Tools__SBCToDBC(pSVar23,(MethodInfo *)0x0);
          FUN_1800021e0(uVar18);
          FUN_180002260(uVar18,pSVar23);
          FUN_180002480(uVar18,1,pSVar23);
          FUN_1800021e0(uVar18);
          FUN_180002260(uVar18,STR____26dc058);
          FUN_180002480(uVar18,2,STR____26dc058);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar28 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          FUN_1800021e0(pSVar28);
          FUN_180002260(pSVar28,STR______debuffid_26dc2a0);
          FUN_180002480(pSVar28,0);
          FUN_1800021e0(pLVar27);
          pSVar23 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
          FUN_1800021e0(uVar18);
          FUN_180002260(uVar18,pSVar23);
          FUN_180002480(uVar18,3,pSVar23);
          FUN_1800021e0(uVar18);
          FUN_180002260(uVar18,STR___26dba48);
          pMVar33 = (MethodInfo *)0x4;
          FUN_180002480(uVar18,4,STR___26dba48);
          FUN_1800021e0(__this_01.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
          FUN_1800021e0(pEVar25);
          pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                              ((System_Runtime_Serialization_SerializationEntry_o *)pEVar25,pMVar33)
          ;
          FUN_1800021e0(uVar18);
          FUN_180002260(uVar18,pIVar26);
          FUN_180002480(uVar18,5,pIVar26);
          FUN_1800021e0(uVar18);
          FUN_180002260(uVar18,STR___27058c8);
          FUN_180002480(uVar18);
          pMVar33 = (MethodInfo *)0x0;
          System_String__Concat(uVar18);
          FUN_1800021e0(__this_01.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
          FUN_1800021e0(pEVar25);
          cVar11 = FUN_18000e740(pEVar25);
          if (cVar11 != '\0') {
            pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
            FUN_1800021e0(pUVar20);
            pMVar33 = (MethodInfo *)
                      FUN_180002530(pUVar20,Method_UnityEngine_Component_GetComponent<Text>__);
            FUN_1800021e0(pMVar33);
            FUN_180002d20(0x4b);
          }
          FUN_1800021e0(__this_01.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
          FUN_1800021e0(pEVar25);
          pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                              ((System_Runtime_Serialization_SerializationEntry_o *)pEVar25,pMVar33)
          ;
          uVar14 = System_Int32__Parse(pIVar26);
          pMVar33 = (MethodInfo *)(ulonglong)uVar14;
          if ((uVar14 == 6) || (uVar14 == 7)) {
            uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
            FUN_1800021e0(pFVar30);
            pFVar31 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar31);
            __this_04 = (FrameWork_RankLabelModel_o *)FUN_180002410(pFVar31);
            FUN_1800021e0(__this_04);
            pMVar45 = (MethodInfo *)0x0;
            bVar12 = FrameWork_RankLabelModel__get_food(__this_04,(MethodInfo *)0x0);
            if (!bVar12) goto LAB_180de16e0;
          }
          else {
            if ((uVar14 == 8) || (uVar14 == 9)) {
              uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
              FUN_1800021e0(pFVar30);
              pFVar31 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
              FUN_1800021e0(pFVar31);
              pBVar37 = (BuffSystem_o *)FUN_180002410(pFVar31);
              FUN_1800021e0(pBVar37);
              pMVar45 = (MethodInfo *)0x0;
              bVar12 = BuffSystem__get_isCureInjured(pBVar37,(MethodInfo *)0x0);
              if (bVar12) goto LAB_180de173c;
            }
            else if (uVar14 == 0x2a) {
              uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
              FUN_1800021e0(pFVar30);
              pFVar31 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
              FUN_1800021e0(pFVar31);
              pBVar37 = (BuffSystem_o *)FUN_180002410(pFVar31);
              FUN_1800021e0(pBVar37);
              pMVar45 = (MethodInfo *)0x0;
              bVar12 = BuffSystem__get_isCureLiji(pBVar37,(MethodInfo *)0x0);
              if (bVar12) goto LAB_180de173c;
            }
LAB_180de16e0:
            uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
            FUN_1800021e0(pFVar30);
            pFVar31 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar31);
            pBVar37 = (BuffSystem_o *)FUN_180002410(pFVar31);
            FUN_1800021e0(pBVar37);
            bVar12 = BuffSystem__CheckisHoldDebuff(pBVar37,uVar14,(MethodInfo *)0x0);
            pMVar45 = pMVar33;
            if (bVar12) goto LAB_180de347c;
          }
LAB_180de173c:
          FUN_1800021e0(__this_01.fields.tcs);
          pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                              ((System_Runtime_Serialization_SerializationEntry_o *)
                               __this_01.fields.tcs,pMVar45);
          FUN_1800021e0(pIVar26);
          uVar18 = FUN_180002520(pIVar26,Method_UnityEngine_Component_GetComponent<Image>__);
          FUN_1800021e0(uVar18);
          FUN_180003a70(0x19,uVar18);
          pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
          FUN_1800021e0(pUVar20);
          uVar18 = FUN_180002530(pUVar20,Method_UnityEngine_Component_GetComponent<Text>__);
          FUN_1800021e0(uVar18);
          FUN_180002d20(0x4b,uVar18);
          pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
          FUN_1800021e0(pUVar20);
          pMVar33 = (MethodInfo *)FUN_180002530(pUVar20);
          pUVar24 = &local_d0;
LAB_180de27f2:
          pUVar24 = UnityEngine_Color__get_grey(pUVar24,(MethodInfo *)0x0);
          pSVar23 = *(System_String_o **)&pUVar24->fields;
          pvVar3 = *(void **)&(pUVar24->fields).b;
          FUN_1800021e0(pMVar33);
          local_178._0_8_ = pSVar23;
          local_178._8_8_ = pvVar3;
          FUN_180002cf0(0x17);
          FUN_1800021e0(__this_01.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
          FUN_1800021e0(pEVar25);
          cVar11 = System_Collections_Generic_List_Enumerator<sbyte>__get_Current(pEVar25);
          goto joined_r0x000180de3469;
        }
        FUN_1800021e0(__this_01.fields.tcs);
        pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
        FUN_1800021e0(pEVar25);
        iVar13 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar25,pMVar33);
        if (iVar13 == 9) {
          uVar18 = FUN_18015bbf0(string___TypeInfo,5);
          FUN_1800021e0(uVar18);
          FUN_180002260(uVar18);
          pMVar33 = (MethodInfo *)0x0;
          FUN_180002480(uVar18,0,STR___270aa70);
          FUN_1800021e0(__this_01.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
          FUN_1800021e0(pEVar25);
          pSVar23 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar25);
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          pSVar23 = Tools__SBCToDBC(pSVar23,(MethodInfo *)0x0);
          FUN_1800021e0(uVar18);
          FUN_180002260(uVar18,pSVar23);
          FUN_180002480(uVar18,1,pSVar23);
          FUN_1800021e0(uVar18);
          FUN_180002260(uVar18,STR____26dc058);
          FUN_180002480(uVar18,2,STR____26dc058);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar28 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          FUN_1800021e0(pSVar28);
          FUN_180002260(pSVar28,STR________26dc5e8);
          FUN_180002480(pSVar28,0);
          FUN_1800021e0(pLVar27);
          pSVar23 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
          FUN_1800021e0(uVar18);
          FUN_180002260(uVar18,pSVar23);
          FUN_180002480(uVar18,3,pSVar23);
          FUN_1800021e0(uVar18);
          FUN_180002260(uVar18,STR___27058c8);
          FUN_180002480(uVar18);
          pMVar33 = (MethodInfo *)0x0;
          System_String__Concat(uVar18);
          FUN_1800021e0(__this_01.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
          FUN_1800021e0(pEVar25);
          cVar11 = FUN_18000e740(pEVar25);
          if (cVar11 != '\0') {
            pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
            FUN_1800021e0(pUVar20);
            uVar18 = FUN_180002530(pUVar20,Method_UnityEngine_Component_GetComponent<Text>__);
            FUN_1800021e0(uVar18);
            FUN_180002d20(0x4b);
          }
          uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
          FUN_1800021e0(pFVar30);
          pMVar33 = (MethodInfo *)0x0;
          pFVar31 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar31);
          EVar32.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar31);
          FUN_1800021e0(EVar32.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar32,pMVar33);
          FUN_1800021e0(pEVar25);
          lVar21 = FUN_180003b80(pEVar25);
          if (lVar21 != 0) {
            uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
            FUN_1800021e0(pFVar30);
            pMVar33 = (MethodInfo *)0x0;
            pFVar31 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar31);
            EVar32.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar31);
            FUN_1800021e0(EVar32.fields.tcs);
            pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar32,pMVar33);
            FUN_1800021e0(pEVar25);
            uVar18 = FUN_180003b80(pEVar25);
            FUN_1800021e0(uVar18);
            iVar13 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)uVar18,pMVar33)
            ;
            FUN_1800021e0(__this_01.fields.tcs);
            pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
            FUN_1800021e0(pEVar25);
            pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                                ((System_Runtime_Serialization_SerializationEntry_o *)pEVar25,
                                 pMVar33);
            pMVar33 = (MethodInfo *)0x0;
            iVar15 = System_Int32__Parse(pIVar26);
            if (iVar13 == iVar15) goto LAB_180de347c;
          }
          FUN_1800021e0(__this_01.fields.tcs);
          pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                              ((System_Runtime_Serialization_SerializationEntry_o *)
                               __this_01.fields.tcs,pMVar33);
          FUN_1800021e0(pIVar26);
          uVar18 = FUN_180002520(pIVar26,Method_UnityEngine_Component_GetComponent<Image>__);
          FUN_1800021e0(uVar18);
          FUN_180003a70(0x19,uVar18);
          pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
          FUN_1800021e0(pUVar20);
          uVar18 = FUN_180002530(pUVar20,Method_UnityEngine_Component_GetComponent<Text>__);
          FUN_1800021e0(uVar18);
          FUN_180002d20(0x4b,uVar18);
          pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
          FUN_1800021e0(pUVar20);
          pMVar33 = (MethodInfo *)FUN_180002530(pUVar20);
          pUVar24 = &local_e0;
          goto LAB_180de27f2;
        }
        FUN_1800021e0(__this_01.fields.tcs);
        pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
        FUN_1800021e0(pEVar25);
        iVar13 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar25,pMVar33);
        if (iVar13 == 10) {
          uVar18 = FUN_18015bbf0(string___TypeInfo,7);
          FUN_1800021e0(uVar18);
          FUN_180002260(uVar18);
          pMVar33 = (MethodInfo *)0x0;
          FUN_180002480(uVar18,0,STR___270aa70);
          FUN_1800021e0(__this_01.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
          FUN_1800021e0(pEVar25);
          pSVar23 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar25);
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          pSVar23 = Tools__SBCToDBC(pSVar23,(MethodInfo *)0x0);
          FUN_1800021e0(uVar18);
          FUN_180002260(uVar18,pSVar23);
          FUN_180002480(uVar18,1,pSVar23);
          FUN_1800021e0(uVar18);
          FUN_180002260(uVar18,STR____26dc058);
          FUN_180002480(uVar18,2,STR____26dc058);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar28 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          FUN_1800021e0(pSVar28);
          FUN_180002260(pSVar28,STR______26dbfe8);
          FUN_180002480(pSVar28,0);
          FUN_1800021e0(pLVar27);
          pSVar23 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
          FUN_1800021e0(uVar18);
          FUN_180002260(uVar18,pSVar23);
          FUN_180002480(uVar18,3,pSVar23);
          FUN_1800021e0(uVar18);
          FUN_180002260(uVar18,STR___26dba48);
          pMVar33 = (MethodInfo *)0x4;
          FUN_180002480(uVar18,4,STR___26dba48);
          FUN_1800021e0(__this_01.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
          FUN_1800021e0(pEVar25);
          pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                              ((System_Runtime_Serialization_SerializationEntry_o *)pEVar25,pMVar33)
          ;
          FUN_1800021e0(uVar18);
          FUN_180002260(uVar18,pIVar26);
          FUN_180002480(uVar18,5,pIVar26);
          FUN_1800021e0(uVar18);
          FUN_180002260(uVar18,STR___27058c8);
          FUN_180002480(uVar18);
          pMVar33 = (MethodInfo *)0x0;
          System_String__Concat(uVar18);
          FUN_1800021e0(__this_01.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
          FUN_1800021e0(pEVar25);
          cVar11 = FUN_18000e740(pEVar25);
          if (cVar11 != '\0') {
            pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
            FUN_1800021e0(pUVar20);
            uVar18 = FUN_180002530(pUVar20,Method_UnityEngine_Component_GetComponent<Text>__);
            FUN_1800021e0(uVar18);
            FUN_180002d20(0x4b);
          }
          uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
          FUN_1800021e0(pFVar30);
          pMVar33 = (MethodInfo *)0x0;
          pFVar31 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar31);
          EVar32.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar31);
          FUN_1800021e0(EVar32.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar32,pMVar33);
          FUN_1800021e0(pEVar25);
          lVar21 = FUN_180003b80(pEVar25);
          if (lVar21 != 0) {
            uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
            FUN_1800021e0(pFVar30);
            pMVar33 = (MethodInfo *)0x0;
            pFVar31 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar31);
            EVar32.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar31);
            FUN_1800021e0(EVar32.fields.tcs);
            pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar32,pMVar33);
            FUN_1800021e0(pEVar25);
            uVar18 = FUN_180003b80(pEVar25);
            FUN_1800021e0(uVar18);
            iVar15 = Steamworks_servernetadr_t__GetIP(uVar18);
            FUN_1800021e0(__this_01.fields.tcs);
            pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
            FUN_1800021e0(pEVar25);
            pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                                ((System_Runtime_Serialization_SerializationEntry_o *)pEVar25,
                                 pMVar33);
            pMVar33 = (MethodInfo *)0x0;
            iVar16 = System_Int32__Parse(pIVar26);
            if (iVar16 <= iVar15) goto LAB_180de347c;
          }
          FUN_1800021e0(__this_01.fields.tcs);
          pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                              ((System_Runtime_Serialization_SerializationEntry_o *)
                               __this_01.fields.tcs,pMVar33);
          FUN_1800021e0(pIVar26);
          uVar18 = FUN_180002520(pIVar26,Method_UnityEngine_Component_GetComponent<Image>__);
          FUN_1800021e0(uVar18);
          FUN_180003a70(0x19,uVar18);
          pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
          FUN_1800021e0(pUVar20);
          uVar18 = FUN_180002530(pUVar20,Method_UnityEngine_Component_GetComponent<Text>__);
          FUN_1800021e0(uVar18);
          FUN_180002d20(0x4b,uVar18);
          pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
          FUN_1800021e0(pUVar20);
          pMVar33 = (MethodInfo *)FUN_180002530(pUVar20);
          pUVar24 = &local_f0;
          goto LAB_180de27f2;
        }
        FUN_1800021e0(__this_01.fields.tcs);
        pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
        FUN_1800021e0(pEVar25);
        iVar13 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar25,pMVar33);
        if (iVar13 == 0xd) {
          FUN_1800021e0(__this_01.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
          FUN_1800021e0(pEVar25);
          pSVar23 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar25);
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          pMVar33 = (MethodInfo *)Tools__SBCToDBC(pSVar23,(MethodInfo *)0x0);
          uVar18 = System_String__Concat(STR___270aa70,pMVar33,STR___270a6b0,0);
          FUN_1800021e0(__this_01.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
          FUN_1800021e0(pEVar25);
          cVar11 = FUN_18000e740(pEVar25);
          if (cVar11 != '\0') {
            FUN_1800021e0(_target);
            uVar29 = FUN_180003250(_target,Method_UnityEngine_GameObject_GetComponent<Text>__);
            FUN_1800021e0(uVar29);
            FUN_180002d20(0x4b);
          }
          uVar29 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar29);
          FUN_1800021e0(pFVar30);
          pMVar33 = (MethodInfo *)0x0;
          pFVar31 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar31);
          EVar32.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar31);
          FUN_1800021e0(EVar32.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar32,pMVar33);
          FUN_1800021e0(pEVar25);
          lVar21 = FUN_180003b80(pEVar25);
          if (lVar21 != 0) {
            uVar29 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar29);
            FUN_1800021e0(pFVar30);
            pMVar33 = (MethodInfo *)0x0;
            pFVar31 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar31);
            EVar32.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar31);
            FUN_1800021e0(EVar32.fields.tcs);
            pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar32,pMVar33);
            FUN_1800021e0(pEVar25);
            uVar29 = FUN_180003b80(pEVar25);
            FUN_1800021e0(uVar29);
            iVar15 = Steamworks_servernetadr_t__GetIP(uVar29);
            if (0x1d < iVar15) {
              uVar29 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar29);
              FUN_1800021e0(pFVar30);
              pMVar33 = (MethodInfo *)0x0;
              pFVar31 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
              FUN_1800021e0(pFVar31);
              EVar32.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar31);
              FUN_1800021e0(EVar32.fields.tcs);
              pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar32,pMVar33);
              FUN_1800021e0(pEVar25);
              uVar29 = FUN_180003b80(pEVar25);
              FUN_1800021e0(uVar29);
              cVar11 = System_Xml_Schema_XsdDateTime__get_ZoneMinute(uVar29);
              if (cVar11 == '\0') goto LAB_180de347c;
            }
          }
          FUN_1800021e0(__this_01.fields.tcs);
          pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                              ((System_Runtime_Serialization_SerializationEntry_o *)
                               __this_01.fields.tcs,pMVar33);
          FUN_1800021e0(pIVar26);
          uVar29 = FUN_180002530(pIVar26,Method_UnityEngine_Component_GetComponent<Text>__);
          FUN_1800021e0(uVar29);
          FUN_180003a70(0x19,uVar29);
          FUN_1800021e0(_target);
          uVar29 = FUN_180003250(_target,Method_UnityEngine_GameObject_GetComponent<Text>__);
          FUN_1800021e0(uVar29);
          FUN_180002d20(0x4b,uVar29,uVar18);
          FUN_1800021e0(_target);
          pMVar33 = (MethodInfo *)FUN_180003250(_target);
          pUVar24 = UnityEngine_Color__get_grey(&local_100,(MethodInfo *)0x0);
          pSVar23 = *(System_String_o **)&pUVar24->fields;
          pvVar3 = *(void **)&(pUVar24->fields).b;
          FUN_1800021e0(pMVar33);
          local_178._0_8_ = pSVar23;
          local_178._8_8_ = pvVar3;
          FUN_180002cf0(0x17);
          FUN_1800021e0(__this_01.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
          FUN_1800021e0(pEVar25);
          cVar11 = System_Collections_Generic_List_Enumerator<sbyte>__get_Current(pEVar25);
          goto joined_r0x000180de3469;
        }
        FUN_1800021e0(__this_01.fields.tcs);
        pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
        FUN_1800021e0(pEVar25);
        iVar13 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar25,pMVar33);
        if (iVar13 != 0xb) {
          FUN_1800021e0(__this_01.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
          FUN_1800021e0(pEVar25);
          iVar13 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pEVar25,pMVar33);
          if (iVar13 == 0xc) {
            uVar18 = FUN_18015bbf0(string___TypeInfo,7);
            FUN_1800021e0(uVar18);
            FUN_180002260(uVar18);
            pMVar33 = (MethodInfo *)0x0;
            FUN_180002480(uVar18,0,STR___270aa70);
            FUN_1800021e0(__this_01.fields.tcs);
            pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
            FUN_1800021e0(pEVar25);
            pSVar23 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar25);
            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
              il2cpp_runtime_class_init();
            }
            pSVar23 = Tools__SBCToDBC(pSVar23,(MethodInfo *)0x0);
            FUN_1800021e0(uVar18);
            FUN_180002260(uVar18,pSVar23);
            FUN_180002480(uVar18,1,pSVar23);
            FUN_1800021e0(uVar18);
            FUN_180002260(uVar18,STR____26dc058);
            FUN_180002480(uVar18,2,STR____26dc058);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              il2cpp_runtime_class_init();
            }
            pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar28 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
            FUN_1800021e0(pSVar28);
            FUN_180002260(pSVar28,STR____26db100);
            FUN_180002480(pSVar28,0);
            FUN_1800021e0(pLVar27);
            pSVar23 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
            FUN_1800021e0(uVar18);
            FUN_180002260(uVar18,pSVar23);
            FUN_180002480(uVar18,3,pSVar23);
            FUN_1800021e0(uVar18);
            FUN_180002260(uVar18,STR___26dba48);
            pMVar33 = (MethodInfo *)0x4;
            FUN_180002480(uVar18,4,STR___26dba48);
            FUN_1800021e0(__this_01.fields.tcs);
            pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
            FUN_1800021e0(pEVar25);
            pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                                ((System_Runtime_Serialization_SerializationEntry_o *)pEVar25,
                                 pMVar33);
            FUN_1800021e0(uVar18);
            FUN_180002260(uVar18,pIVar26);
            FUN_180002480(uVar18,5,pIVar26);
            FUN_1800021e0(uVar18);
            FUN_180002260(uVar18,STR___27058c8);
            FUN_180002480(uVar18);
            pMVar33 = (MethodInfo *)0x0;
            uVar18 = System_String__Concat(uVar18);
            FUN_1800021e0(__this_01.fields.tcs);
            pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
            FUN_1800021e0(pEVar25);
            cVar11 = FUN_18000e740(pEVar25);
            if (cVar11 != '\0') {
              FUN_1800021e0(_target);
              uVar29 = FUN_180003250(_target,Method_UnityEngine_GameObject_GetComponent<Text>__);
              FUN_1800021e0(uVar29);
              FUN_180002d20(0x4b);
            }
            uVar29 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar29);
            FUN_1800021e0(pFVar30);
            pFVar31 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar31);
            pFVar34 = (FrameWork_AudioManager_o *)
                      UnityEngine_UI_SpriteState__get_disabledSprite(pFVar31);
            FUN_1800021e0(pFVar34);
            pMVar33 = (MethodInfo *)0x0;
            fVar47 = FrameWork_AudioManager__get_musicVolum(pFVar34,(MethodInfo *)0x0);
            FUN_1800021e0(__this_01.fields.tcs);
            pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
            FUN_1800021e0(pEVar25);
            pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                                ((System_Runtime_Serialization_SerializationEntry_o *)pEVar25,
                                 pMVar33);
            pMVar33 = (MethodInfo *)0x0;
            iVar15 = System_Int32__Parse(pIVar26);
            if (fVar47 < (float)iVar15) {
              FUN_1800021e0(__this_01.fields.tcs);
              pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                                  ((System_Runtime_Serialization_SerializationEntry_o *)
                                   __this_01.fields.tcs,pMVar33);
              FUN_1800021e0(pIVar26);
              uVar29 = FUN_180002530(pIVar26,Method_UnityEngine_Component_GetComponent<Text>__);
              FUN_1800021e0(uVar29);
              FUN_180003a70(0x19,uVar29);
              FUN_1800021e0(_target);
              uVar29 = FUN_180003250(_target,Method_UnityEngine_GameObject_GetComponent<Text>__);
              FUN_1800021e0(uVar29);
              FUN_180002d20(0x4b,uVar29,uVar18);
              FUN_1800021e0(_target);
              pMVar33 = (MethodInfo *)FUN_180003250(_target);
              pUVar24 = &local_120;
              goto LAB_180de27f2;
            }
          }
          else {
            FUN_1800021e0(__this_01.fields.tcs);
            pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
            FUN_1800021e0(pEVar25);
            iVar13 = WaitType_Wait_Car__get_Error
                               ((WaitType_Wait_Car_Fields)(int32_t)pEVar25,pMVar33);
            if (iVar13 == 0xe) {
              FUN_1800021e0(__this_01.fields.tcs);
              pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
              FUN_1800021e0(pEVar25);
              pSVar23 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar25);
              if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                il2cpp_runtime_class_init();
              }
              pMVar33 = (MethodInfo *)Tools__SBCToDBC(pSVar23,(MethodInfo *)0x0);
              uVar18 = System_String__Concat(STR___270aa70,pMVar33,STR___270a6b0,0);
              FUN_1800021e0(__this_01.fields.tcs);
              pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
              FUN_1800021e0(pEVar25);
              cVar11 = FUN_18000e740(pEVar25);
              if (cVar11 != '\0') {
                FUN_1800021e0(_target);
                uVar29 = FUN_180003250(_target,Method_UnityEngine_GameObject_GetComponent<Text>__);
                FUN_1800021e0(uVar29);
                FUN_180002d20(0x4b);
              }
              uVar29 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar29);
              FUN_1800021e0(pFVar30);
              pMVar33 = (MethodInfo *)0x0;
              pFVar31 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
              FUN_1800021e0(pFVar31);
              EVar32.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar31);
              FUN_1800021e0(EVar32.fields.tcs);
              pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar32,pMVar33);
              FUN_1800021e0(pEVar25);
              iVar15 = FUN_18000e700(pEVar25);
              FUN_1800021e0(__this_01.fields.tcs);
              pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
              FUN_1800021e0(pEVar25);
              pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                                  ((System_Runtime_Serialization_SerializationEntry_o *)pEVar25,
                                   pMVar33);
              pMVar33 = (MethodInfo *)0x0;
              iVar16 = System_Int32__Parse(pIVar26);
              if (iVar15 < iVar16) {
                FUN_1800021e0(__this_01.fields.tcs);
                pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                                    ((System_Runtime_Serialization_SerializationEntry_o *)
                                     __this_01.fields.tcs,pMVar33);
                FUN_1800021e0(pIVar26);
                uVar29 = FUN_180002530(pIVar26,Method_UnityEngine_Component_GetComponent<Text>__);
                FUN_1800021e0(uVar29);
                FUN_180003a70(0x19,uVar29);
                FUN_1800021e0(_target);
                uVar29 = FUN_180003250(_target,Method_UnityEngine_GameObject_GetComponent<Text>__);
                FUN_1800021e0(uVar29);
                FUN_180002d20(0x4b,uVar29,uVar18);
                FUN_1800021e0(_target);
                pMVar33 = (MethodInfo *)FUN_180003250(_target);
                pUVar24 = &local_130;
                goto LAB_180de27f2;
              }
            }
            else {
              FUN_1800021e0(__this_01.fields.tcs);
              pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
              FUN_1800021e0(pEVar25);
              iVar13 = WaitType_Wait_Car__get_Error
                                 ((WaitType_Wait_Car_Fields)(int32_t)pEVar25,pMVar33);
              if (iVar13 == 6) {
                FUN_1800021e0(__this_01.fields.tcs);
                pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
                FUN_1800021e0(pEVar25);
                pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                                    ((System_Runtime_Serialization_SerializationEntry_o *)pEVar25,
                                     pMVar33);
                uVar18 = FUN_18015bbf0(char___TypeInfo,1);
                FUN_1800021e0(uVar18);
                FUN_1800024f0(uVar18,0,0x23);
                FUN_1800021e0(pIVar26);
                lVar21 = System_String__Split(pIVar26,uVar18,0);
                FUN_1800021e0(lVar21);
                if (*(int *)(lVar21 + 0x18) != 2) {
                  if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((Log_TypeInfo->_2).cctor_finished == 0)) {
                    il2cpp_runtime_class_init();
                  }
                  Log__Error(STR__________26dbc00,(MethodInfo *)0x0);
                  goto LAB_180de3594;
                }
                uVar18 = FUN_18015bbf0(string___TypeInfo,7);
                FUN_1800021e0(uVar18);
                FUN_180002260(uVar18);
                pMVar33 = (MethodInfo *)0x0;
                FUN_180002480(uVar18,0,STR___270aa70);
                FUN_1800021e0(__this_01.fields.tcs);
                pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
                FUN_1800021e0(pEVar25);
                pSVar23 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar25)
                ;
                if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                  il2cpp_runtime_class_init();
                }
                pSVar23 = Tools__SBCToDBC(pSVar23,(MethodInfo *)0x0);
                FUN_1800021e0(uVar18);
                FUN_180002260(uVar18,pSVar23);
                FUN_180002480(uVar18,1,pSVar23);
                FUN_1800021e0(uVar18);
                FUN_180002260(uVar18,STR____26dc058);
                FUN_180002480(uVar18,2,STR____26dc058);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  il2cpp_runtime_class_init();
                }
                pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar28 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
                FUN_1800021e0(pSVar28);
                FUN_180002260(pSVar28,STR______26dc8e8);
                FUN_180002480(pSVar28,0);
                FUN_1800021e0(pLVar27);
                pSVar23 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
                FUN_1800021e0(uVar18);
                FUN_180002260(uVar18,pSVar23);
                FUN_180002480(uVar18,3,pSVar23);
                FUN_1800021e0(uVar18);
                FUN_180002260(uVar18,STR___26dba48);
                FUN_180002480(uVar18,4,STR___26dba48);
                pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar28 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
                FUN_1800021e0(pSVar28);
                FUN_180002260(pSVar28,STR______26dcc18);
                FUN_180002480(pSVar28,0);
                FUN_1800021e0(pLVar27);
                pSVar23 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
                FUN_1800021e0(uVar18);
                FUN_180002260(uVar18,pSVar23);
                FUN_180002480(uVar18,5,pSVar23);
                FUN_1800021e0(uVar18);
                FUN_180002260(uVar18,STR___27058c8);
                FUN_180002480(uVar18);
                pMVar33 = (MethodInfo *)0x0;
                uVar18 = System_String__Concat(uVar18);
                FUN_1800021e0(__this_01.fields.tcs);
                pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
                FUN_1800021e0(pEVar25);
                cVar11 = FUN_18000e740(pEVar25);
                if (cVar11 != '\0') {
                  pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
                  FUN_1800021e0(pUVar20);
                  uVar29 = FUN_180002530(pUVar20,Method_UnityEngine_Component_GetComponent<Text>__);
                  FUN_1800021e0(uVar29);
                  FUN_180002d20(0x4b,uVar29,uVar18);
                }
                FUN_1800021e0(lVar21);
                uVar18 = FUN_180002450(lVar21,0);
                uVar14 = System_Int32__Parse(uVar18,0);
                pMVar45 = (MethodInfo *)(ulonglong)uVar14;
                FUN_1800021e0(lVar21);
                uVar18 = FUN_180002450(lVar21);
                iVar15 = System_Int32__Parse(uVar18);
                uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
                pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
                FUN_1800021e0(pFVar30);
                pMVar33 = (MethodInfo *)0x0;
                pFVar31 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
                FUN_1800021e0(pFVar31);
                EVar32.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar31);
                FUN_1800021e0(EVar32.fields.tcs);
                pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar32,pMVar33);
                FUN_1800021e0(pEVar25);
                uVar18 = FUN_18000e6f0(pEVar25);
                FUN_1800021e0(uVar18);
                cVar11 = FUN_18000ab20(uVar18,pMVar45,
                                       Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__
                                      );
                if (cVar11 == '\0') {
LAB_180ddfb6b:
                  FUN_1800021e0(uVar18);
                  cVar11 = FUN_18000ab20(uVar18);
                  pMVar33 = pMVar45;
                  if (cVar11 != '\0') goto LAB_180de347c;
                }
                else {
                  FUN_1800021e0(uVar18);
                  pMVar33 = (MethodInfo *)(ulonglong)uVar14;
                  iVar16 = FUN_18000aba0(uVar18);
                  if (iVar15 <= iVar16) goto LAB_180ddfb6b;
                }
                FUN_1800021e0(__this_01.fields.tcs);
                pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                                    ((System_Runtime_Serialization_SerializationEntry_o *)
                                     __this_01.fields.tcs,pMVar33);
                FUN_1800021e0(pIVar26);
                uVar18 = FUN_180002520(pIVar26,Method_UnityEngine_Component_GetComponent<Image>__);
                FUN_1800021e0(uVar18);
                FUN_180003a70(0x19,uVar18);
                pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
                FUN_1800021e0(pUVar20);
                uVar18 = FUN_180002530(pUVar20,Method_UnityEngine_Component_GetComponent<Text>__);
                FUN_1800021e0(uVar18);
                FUN_180002d20(0x4b,uVar18);
                pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
                FUN_1800021e0(pUVar20);
                pMVar33 = (MethodInfo *)FUN_180002530(pUVar20);
                pUVar24 = UnityEngine_Color__get_grey(&local_140,(MethodInfo *)0x0);
                pSVar23 = *(System_String_o **)&pUVar24->fields;
                pvVar3 = *(void **)&(pUVar24->fields).b;
                FUN_1800021e0(pMVar33);
                local_178._0_8_ = pSVar23;
                local_178._8_8_ = pvVar3;
                FUN_180002cf0(0x17);
                FUN_1800021e0(__this_01.fields.tcs);
                pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
                FUN_1800021e0(pEVar25);
                cVar11 = System_Collections_Generic_List_Enumerator<sbyte>__get_Current(pEVar25);
                goto joined_r0x000180de3469;
              }
            }
          }
          goto LAB_180de347c;
        }
        FUN_1800021e0(__this_01.fields.tcs);
        pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
        FUN_1800021e0(pEVar25);
        pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pEVar25,pMVar33);
        uVar18 = FUN_18015bbf0(char___TypeInfo);
        FUN_1800021e0(uVar18);
        FUN_1800024f0(uVar18);
        FUN_1800021e0(pIVar26);
        lVar21 = System_String__Split(pIVar26);
        FUN_1800021e0(lVar21);
        if (*(int *)(lVar21 + 0x18) == 2) {
          FUN_1800021e0(lVar21);
          uVar18 = FUN_180002450(lVar21,0);
          uVar14 = System_Int32__Parse(uVar18,0);
          pMVar33 = (MethodInfo *)(ulonglong)uVar14;
          FUN_1800021e0(lVar21);
          uVar18 = FUN_180002450(lVar21);
          local_res18 = System_Int32__Parse(uVar18);
          if (local_res18 == 0) {
            uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
            FUN_1800021e0(pFVar30);
            pFVar31 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar31);
            pPVar35 = (PlayerDataSystem_o *)FUN_180002430(pFVar31);
            FUN_1800021e0(pPVar35);
            bVar12 = PlayerDataSystem__isHoldId(pPVar35,uVar14,(MethodInfo *)0x0);
            iVar13 = 0x14;
            if (!bVar12) {
              iVar13 = -1;
            }
            local_res18 = 1;
          }
          else {
            uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
            FUN_1800021e0(pFVar30);
            pFVar31 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar31);
            pPVar35 = (PlayerDataSystem_o *)FUN_180002430(pFVar31);
            FUN_1800021e0(pPVar35);
            iVar13 = PlayerDataSystem__GetSmallGameProficiency(pPVar35,uVar14,(MethodInfo *)0x0);
          }
          uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
          FUN_1800021e0(pFVar30);
          __this_02 = FrameWork_GameManager__GetDataManager(pFVar30,(MethodInfo *)0x0);
          FUN_1800021e0(__this_02);
          __this_03 = FrameWork_DataManager__GetWorkStartConfig(__this_02,uVar14,(MethodInfo *)0x0);
          FUN_1800021e0(__this_01.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
          FUN_1800021e0(pEVar25);
          pSVar23 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar25);
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          local_178._16_8_ = Tools__SBCToDBC(pSVar23,(MethodInfo *)0x0);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pMVar33 = (MethodInfo *)0x1;
          pSVar28 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo);
          FUN_1800021e0(__this_03);
          pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                              ((System_Runtime_Serialization_SerializationEntry_o *)__this_03,
                               pMVar33);
          FUN_1800021e0(pSVar28);
          FUN_180002260(pSVar28,pIVar26);
          FUN_180002480(pSVar28,0);
          FUN_1800021e0(pLVar27);
          pSVar23 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
          local_178._28_4_ = local_res18;
          uVar18 = il2cpp_value_box(int_TypeInfo,local_178 + 0x1c);
          pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar28 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          FUN_1800021e0(pSVar28);
          FUN_180002260(pSVar28,STR___26db078);
          FUN_180002480(pSVar28,0);
          FUN_1800021e0(pLVar27);
          pSVar36 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
          System_String__Format(STR___0__1__2___26db9e0,pSVar23,uVar18,pSVar36,0);
          pMVar33 = (MethodInfo *)local_178._16_8_;
          System_String__Concat(STR___270aa70);
          FUN_1800021e0(__this_01.fields.tcs);
          pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
          FUN_1800021e0(pEVar25);
          cVar11 = FUN_18000e740(pEVar25);
          if (cVar11 != '\0') {
            pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
            FUN_1800021e0(pUVar20);
            pMVar33 = (MethodInfo *)
                      FUN_180002530(pUVar20,Method_UnityEngine_Component_GetComponent<Text>__);
            FUN_1800021e0(pMVar33);
            FUN_180002d20(0x4b);
          }
          if (iVar13 < local_res18) {
            FUN_1800021e0(__this_01.fields.tcs);
            pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                                ((System_Runtime_Serialization_SerializationEntry_o *)
                                 __this_01.fields.tcs,pMVar33);
            FUN_1800021e0(pIVar26);
            uVar18 = FUN_180002520(pIVar26,Method_UnityEngine_Component_GetComponent<Image>__);
            FUN_1800021e0(uVar18);
            FUN_180003a70(0x19,uVar18);
            pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
            FUN_1800021e0(pUVar20);
            uVar18 = FUN_180002530(pUVar20,Method_UnityEngine_Component_GetComponent<Text>__);
            FUN_1800021e0(uVar18);
            FUN_180002d20(0x4b,uVar18);
            pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
            FUN_1800021e0(pUVar20);
            pMVar33 = (MethodInfo *)FUN_180002530(pUVar20);
            pUVar24 = UnityEngine_Color__get_grey(&local_110,(MethodInfo *)0x0);
            pSVar23 = *(System_String_o **)&pUVar24->fields;
            pvVar3 = *(void **)&(pUVar24->fields).b;
            FUN_1800021e0(pMVar33);
            local_178._0_8_ = pSVar23;
            local_178._8_8_ = pvVar3;
            FUN_180002cf0(0x17);
            FUN_1800021e0(__this_01.fields.tcs);
            pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
            FUN_1800021e0(pEVar25);
            cVar11 = System_Collections_Generic_List_Enumerator<sbyte>__get_Current(pEVar25);
            goto joined_r0x000180de3469;
          }
          goto LAB_180de347c;
        }
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        Log__Error(STR__________26dbc00,(MethodInfo *)0x0);
        goto LAB_180de3594;
      }
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pMVar33 = (MethodInfo *)0x0;
      pFVar31 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
      bVar12 = false;
      uVar18 = il2cpp_class_get_static_field_data(string_TypeInfo);
      uVar38 = il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(__this_01.fields.tcs);
      pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
      FUN_1800021e0(pEVar25);
      pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)pEVar25,pMVar33);
      pMVar33 = (MethodInfo *)0x0;
      iVar15 = System_Int32__Parse(pIVar26);
      uVar18 = il2cpp_class_get_static_field_data(string_TypeInfo);
      local_178._16_8_ = il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(__this_01.fields.tcs);
      pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
      FUN_1800021e0(pEVar25);
      uVar17 = Steamworks_servernetadr_t__GetIP(pEVar25);
      uVar10 = STR_____2713bf0;
      uVar9 = STR_______2710080;
      uVar8 = STR____27064b0;
      uVar7 = STR____2706408;
      uVar6 = STR____27063f0;
      uVar5 = STR______2704708;
      uVar4 = STR____2704640;
      uVar46 = STR____2703ce0;
      uVar29 = STR______26dc288;
      uVar18 = STR____26db100;
      switch(uVar17) {
      case 0:
        local_178._16_8_ = STR__270fd88;
        FUN_1800021e0(pFVar31);
        pFVar34 = (FrameWork_AudioManager_o *)
                  UnityEngine_UI_SpriteState__get_disabledSprite(pFVar31);
        FUN_1800021e0(pFVar34);
        fVar47 = FrameWork_AudioManager__get_musicVolum(pFVar34,(MethodInfo *)0x0);
        uVar46 = uVar18;
        break;
      case 1:
        local_178._16_8_ = STR___26dc930;
        FUN_1800021e0(pFVar31);
        __this_05 = (Timed_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar31);
        FUN_1800021e0(__this_05);
        fVar47 = Timed__<OnStart>b__11_0(__this_05,(MethodInfo *)0x0);
        uVar46 = uVar10;
        break;
      default:
        uVar46 = uVar38;
        goto LAB_180de1b2c;
      case 3:
        local_178._16_8_ = STR___26db078;
        FUN_1800021e0(pFVar31);
        iVar16 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar31,(MethodInfo *)0x0);
        uVar46 = uVar6;
        goto LAB_180de198c;
      case 4:
        local_178._16_8_ = STR___26db078;
        FUN_1800021e0(pFVar31);
        iVar16 = FrameWork_PlayerManager__get_physiqueLevel(pFVar31,(MethodInfo *)0x0);
        uVar46 = uVar8;
        goto LAB_180de198c;
      case 5:
        local_178._16_8_ = STR___26db078;
        FUN_1800021e0(pFVar31);
        iVar16 = FrameWork_PlayerManager__get_mentalityLevel(pFVar31,(MethodInfo *)0x0);
        uVar46 = uVar7;
        goto LAB_180de198c;
      case 6:
        local_178._16_8_ = STR___26db078;
        FUN_1800021e0(pFVar31);
        iVar16 = FrameWork_PlayerManager__get_agilityLevel(pFVar31,(MethodInfo *)0x0);
        uVar46 = uVar4;
LAB_180de198c:
        if (iVar15 <= iVar16) {
          bVar12 = true;
        }
        goto LAB_180de1b2c;
      case 0xb:
        local_178._16_8_ = STR___26dc930;
        FUN_1800021e0(pFVar31);
        pPVar39 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar31);
        FUN_1800021e0(pPVar39);
        fVar47 = PlayerConf__get_Food(pPVar39,(MethodInfo *)0x0);
        uVar46 = uVar9;
        break;
      case 0xc:
        local_178._16_8_ = STR___26dc930;
        FUN_1800021e0(pFVar31);
        __this_06 = (GarbageGitPanel_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar31);
        FUN_1800021e0(__this_06);
        fVar47 = GarbageGitPanel__get_totalPrice(__this_06,(MethodInfo *)0x0);
        uVar46 = uVar5;
        break;
      case 0xd:
        local_178._16_8_ = STR___26dc930;
        FUN_1800021e0(pFVar31);
        pPVar39 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar31);
        FUN_1800021e0(pPVar39);
        fVar47 = PlayerConf__get_Clean(pPVar39,(MethodInfo *)0x0);
        uVar46 = uVar29;
        break;
      case 0xe:
        local_178._16_8_ = STR___26dc930;
        FUN_1800021e0(pFVar31);
        pPVar39 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar31);
        FUN_1800021e0(pPVar39);
        fVar47 = PlayerConf__get_Healthy(pPVar39,(MethodInfo *)0x0);
        bVar12 = (float)iVar15 <= fVar47;
        goto LAB_180de1b2c;
      }
      if ((float)iVar15 <= fVar47) {
        bVar12 = true;
      }
LAB_180de1b2c:
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar28 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
      FUN_1800021e0(pSVar28);
      FUN_180002260(pSVar28,uVar46);
      FUN_180002480(pSVar28,0);
      FUN_1800021e0(pLVar27);
      local_178._0_8_ = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
      FUN_1800021e0(__this_01.fields.tcs);
      pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,(MethodInfo *)pSVar28);
      FUN_1800021e0(pEVar25);
      pSVar23 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pEVar25);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        il2cpp_runtime_class_init();
      }
      pMVar33 = (MethodInfo *)Tools__SBCToDBC(pSVar23,(MethodInfo *)0x0);
      local_178._32_4_ = iVar15;
      uVar18 = il2cpp_value_box(int_TypeInfo,local_178 + 0x20);
      pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar28 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
      FUN_1800021e0(pSVar28);
      FUN_180002260(pSVar28,local_178._16_8_);
      FUN_180002480(pSVar28,0);
      FUN_1800021e0(pLVar27);
      pSVar23 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
      System_String__Format(STR___0__1__2___26db9e0,local_178._0_8_,uVar18,pSVar23,0);
      System_String__Concat(STR___270aa70);
      FUN_1800021e0(__this_01.fields.tcs);
      pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
      FUN_1800021e0(pEVar25);
      cVar11 = FUN_18000e740(pEVar25);
      if (cVar11 != '\0') {
        pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
        FUN_1800021e0(pUVar20);
        pMVar33 = (MethodInfo *)
                  FUN_180002530(pUVar20,Method_UnityEngine_Component_GetComponent<Text>__);
        FUN_1800021e0(pMVar33);
        FUN_180002d20(0x4b);
      }
      if (bVar12) {
LAB_180de347c:
        FUN_1800021e0(_target);
        UnityEngine_GameObject__SetActive(_target,1);
        local_res20 = FUN_180002d40(local_res20,1);
        pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
        FUN_1800021e0(pUVar20);
        pMVar33 = (MethodInfo *)
                  FUN_180003dc0(pUVar20,
                                Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__);
        FUN_1800021e0(pMVar33);
        FUN_1800022b0(0x14);
        FUN_1800021e0(__this_01.fields.tcs);
        pNVar43 = (Newtonsoft_Json_Serialization_JsonObjectContract_o *)
                  System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)
                             __this_01.fields.tcs,pMVar33);
        FUN_1800021e0(pNVar43);
        pSVar44 = Newtonsoft_Json_Serialization_JsonObjectContract__get_ExtensionDataNameResolver
                            (pNVar43,(MethodInfo *)0x0);
        FUN_1800021e0(pSVar44);
        pMVar33 = (MethodInfo *)0x0;
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pSVar44);
        FUN_1800021e0(__this_01.fields.tcs);
        pNVar43 = (Newtonsoft_Json_Serialization_JsonObjectContract_o *)
                  System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)
                             __this_01.fields.tcs,pMVar33);
        FUN_1800021e0(pNVar43);
        pSVar44 = Newtonsoft_Json_Serialization_JsonObjectContract__get_ExtensionDataNameResolver
                            (pNVar43,(MethodInfo *)0x0);
        uVar18 = thunk_FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        FrameWork_TimerCallback___ctor();
        FUN_1800021e0(pSVar44);
        UnityEngine_Events_UnityEvent__AddListener(pSVar44,uVar18,0);
      }
      else {
        FUN_1800021e0(__this_01.fields.tcs);
        pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)
                             __this_01.fields.tcs,pMVar33);
        FUN_1800021e0(pIVar26);
        pMVar33 = (MethodInfo *)
                  FUN_180002520(pIVar26,Method_UnityEngine_Component_GetComponent<Image>__);
        FUN_1800021e0(pMVar33);
        FUN_180003a70(0x19);
        FUN_1800021e0(__this_01.fields.tcs);
        pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
        FUN_1800021e0(pEVar25);
        cVar11 = FUN_18000e740(pEVar25);
        if (cVar11 == '\0') {
          pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
          FUN_1800021e0(pUVar20);
          uVar18 = FUN_180002530(pUVar20,Method_UnityEngine_Component_GetComponent<Text>__);
          FUN_1800021e0(uVar18);
          FUN_180002d20(0x4b,uVar18);
        }
        pUVar20 = UIFindHelper__FindDeepChild(_target,STR_Text_2712788,(MethodInfo *)0x0);
        FUN_1800021e0(pUVar20);
        pMVar33 = (MethodInfo *)FUN_180002530(pUVar20);
        pUVar24 = &local_c0;
LAB_180de228e:
        pUVar24 = UnityEngine_Color__get_grey(pUVar24,(MethodInfo *)0x0);
        pSVar23 = *(System_String_o **)&pUVar24->fields;
        pvVar3 = *(void **)&(pUVar24->fields).b;
        FUN_1800021e0(pMVar33);
        local_178._0_8_ = pSVar23;
        local_178._8_8_ = pvVar3;
        FUN_180002cf0(0x17);
        FUN_1800021e0(__this_01.fields.tcs);
        pEVar25 = ET_ETAsyncTaskMethodBuilder__get_Task(__this_01,pMVar33);
        FUN_1800021e0(pEVar25);
        cVar11 = System_Collections_Generic_List_Enumerator<sbyte>__get_Current(pEVar25);
joined_r0x000180de3469:
        if (cVar11 != '\0') goto LAB_180de347c;
      }
LAB_180de3594:
      iVar15 = FUN_180002d40(local_178._24_4_,1);
      local_178._24_4_ = iVar15;
      uVar18 = FUN_18000bcc0(__this);
      FUN_1800021e0(uVar18);
      pSVar19 = (System_Runtime_Serialization_StreamingContext_o *)FUN_18000bcc0(uVar18);
      FUN_1800021e0(pSVar19);
      iVar13 = System_Runtime_Serialization_StreamingContext__get_State
                         (pSVar19,
                          Method_System_Collections_Generic_List<DialogPlayerSelect>_get_Count__);
    } while (iVar15 < iVar13);
  }
  return;
}


// ==== DialogPanel_D$$ParseDialogEvent @ 180de3960

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_D__ParseDialogEvent
               (DialogPanel_D_o *__this,DialogEventModel_o *model,MethodInfo *method)

{
  float *pfVar1;
  uint32_t uVar2;
  PlayerConf_o *pPVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Camera_o *pUVar6;
  HomeSystem_o *__this_00;
  uint8_t changeV;
  char cVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int32_t iVar13;
  float fVar14;
  FrameWork_SceneManager_o *pFVar15;
  BuffSystem_o *pBVar16;
  TransitionPanel_o *pTVar17;
  longlong *plVar18;
  System_Object_array *pSVar19;
  FrameWork_CameraManager_o *pFVar20;
  FoodConfig_o *method_00;
  FrameWork_AudioManager_o *pFVar21;
  FrameWork_MessageManager_o *pFVar22;
  undefined8 *puVar23;
  ET_ETTask_o *pEVar24;
  ET_ETAsyncTaskMethodBuilder_o EVar25;
  System_Runtime_Serialization_StreamingContext_o *__this_01;
  System_Runtime_Serialization_SerializationEntry_o *pSVar26;
  Il2CppObject *pIVar27;
  PotPosition_o *__this_02;
  longlong lVar28;
  npcBriefConfig_o *__this_03;
  FrameWork_TaskManager_o *pFVar29;
  longlong lVar30;
  FrameWork_TimerCallback_o *pFVar31;
  undefined8 uVar32;
  FrameWork_PlayerManager_o *pFVar33;
  PlayerDataSystem_o *pPVar34;
  LanguageTools_o *pLVar35;
  ItemToolConfig_o *pIVar36;
  GameMainPanel_o *__this_04;
  ItemGarbageConfig_o *item;
  FrameWork_knapsackManager_o *pFVar37;
  undefined8 uVar38;
  FrameWork_GameManager_o *pFVar39;
  FrameWork_DataManager_o *pFVar40;
  GameAchievement_o *pGVar41;
  Il2CppObject *pIVar42;
  System_String_o *pSVar43;
  SteamTool_o *pSVar44;
  FrameWork_UIManager_o *pFVar45;
  System_Object_array *pSVar46;
  undefined8 uVar47;
  FrameWork_GameTimeManager_o *pFVar48;
  ET_ETAsyncTaskMethodBuilder_o method_01;
  MethodInfo *pMVar49;
  MethodInfo *method_02;
  MethodInfo *pMVar50;
  float fVar51;
  float fVar52;
  float local_res10 [4];
  float local_res20;
  undefined1 local_108 [16];
  float local_f8;
  int local_f4;
  int local_f0;
  undefined4 local_ec;
  int32_t local_e8;
  float local_e4;
  float local_e0;
  float fStack_dc;
  float local_d8;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c0 [136];
  
  pMVar50 = (MethodInfo *)model;
  if (DAT_1826c720c == '\0') {
    FUN_18011c880(0x336b);
    DAT_1826c720c = '\x01';
  }
  method_02 = (MethodInfo *)0x0;
  local_e4 = 0.0;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_res20 = 0.0;
  local_c0._0_8_ = 0;
  local_c0._8_8_ = (ET_ETTask_o *)0x0;
  local_c0._16_8_ = (FrameWork_UIManager_o *)0x0;
  local_d0 = local_108;
  local_c8 = 0xffffffff;
  if (model == (DialogEventModel_o *)0x0) goto LAB_180de776d;
  switch((model->fields).DialogEvent) {
  case 1:
    lVar30 = il2cpp_class_get_declaring_type(__this);
    if (lVar30 != 0) {
      pFVar31 = (FrameWork_TimerCallback_o *)il2cpp_class_get_declaring_type(__this);
      FUN_1800021e0(pFVar31);
      FrameWork_TimerCallback__Invoke(pFVar31,(MethodInfo *)0x0);
      FUN_18006f4f0(__this);
    }
    uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
    FUN_1800021e0(pFVar39);
    pFVar15 = FrameWork_GameManager__GetSceneManager(pFVar39,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar15);
    FrameWork_SceneManager__CheckStallTrigger(pFVar15,(MethodInfo *)0x0);
    uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameTimeManager_TypeInfo);
    pFVar48 = (FrameWork_GameTimeManager_o *)il2cpp_assembly_get_image(uVar47);
    FUN_1800021e0(pFVar48);
    goto LAB_180de3ac3;
  case 3:
    FUN_1800021e0(model);
    uVar47 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    FUN_1800021e0(model);
    iVar12 = Steamworks_SteamIPAddress_t__GetIPType(model);
    if (iVar12 != 8) {
      FUN_1800021e0(model);
      iVar12 = Steamworks_SteamIPAddress_t__GetIPType(model);
      if (iVar12 != 9) goto LAB_180de3fa0;
    }
    FUN_1800021e0(model);
    iVar12 = Steamworks_SteamIPAddress_t__GetIPType(model);
    if (iVar12 != 9) goto LAB_180de3fa0;
    FUN_1800021e0(model);
    iVar12 = Steamworks_SteamIPAddress_t__GetIPType(model);
    if (iVar12 != 9) {
LAB_180de3bed:
      uVar32 = il2cpp_class_get_parent(__this);
      FUN_1800021e0(uVar32);
      iVar12 = TMPro_TMP_TextProcessingStack<Color32>__get_Count(uVar32);
      if (iVar12 == 31000) {
        uVar32 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar32);
        FUN_1800021e0(pFVar39);
        pMVar50 = (MethodInfo *)0x0;
        pFVar33 = FrameWork_GameManager__GetPlayerManager(pFVar39,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar33);
        EVar25.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar33);
        FUN_1800021e0(EVar25.fields.tcs);
        pEVar24 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar25,pMVar50);
        FUN_1800021e0(pEVar24);
        pIVar42 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pEVar24,pMVar50);
        FUN_1800021e0(pIVar42);
        cVar7 = FUN_18000ab20(pIVar42,31000,
                              Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__);
        if (cVar7 == '\0') {
          FUN_1800021e0(pIVar42);
          FUN_18000ab60(pIVar42);
        }
        else {
          FUN_1800021e0(pIVar42);
          iVar12 = FUN_18000aba0(pIVar42,31000,
                                 Method_System_Collections_Generic_Dictionary<int,_int>_get_Item__);
          if (0 < iVar12) {
            return;
          }
          FUN_1800021e0(pIVar42);
          iVar12 = FUN_18000aba0(pIVar42,31000,
                                 Method_System_Collections_Generic_Dictionary<int,_int>_get_Item__);
          local_f0 = iVar12;
          FUN_1800021e0(pIVar42);
          FUN_180002d40(iVar12,1);
LAB_180de3e4b:
          FUN_18000aa30(pIVar42);
        }
      }
      else {
        uVar32 = il2cpp_class_get_parent(__this);
        FUN_1800021e0(uVar32);
        iVar12 = TMPro_TMP_TextProcessingStack<Color32>__get_Count(uVar32);
        if (iVar12 == 0x7788) {
          uVar32 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar32);
          FUN_1800021e0(pFVar39);
          pMVar50 = (MethodInfo *)0x0;
          pFVar33 = FrameWork_GameManager__GetPlayerManager(pFVar39,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar33);
          EVar25.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar33);
          FUN_1800021e0(EVar25.fields.tcs);
          pEVar24 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar25,pMVar50);
          FUN_1800021e0(pEVar24);
          pIVar42 = System_Runtime_Serialization_SerializationEntry__get_Value
                              ((System_Runtime_Serialization_SerializationEntry_o *)pEVar24,pMVar50)
          ;
          FUN_1800021e0(pIVar42);
          cVar7 = FUN_18000ab20(pIVar42,0x7788,
                                Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__
                               );
          if (cVar7 != '\0') {
            FUN_1800021e0(pIVar42);
            iVar12 = FUN_18000aba0(pIVar42,0x7788,
                                   Method_System_Collections_Generic_Dictionary<int,_int>_get_Item__
                                  );
            if (0 < iVar12) {
              return;
            }
            FUN_1800021e0(pIVar42);
            iVar12 = FUN_18000aba0(pIVar42,0x7788,
                                   Method_System_Collections_Generic_Dictionary<int,_int>_get_Item__
                                  );
            local_f0 = iVar12;
            FUN_1800021e0(pIVar42);
            FUN_180002d40(iVar12,1);
            goto LAB_180de3e4b;
          }
          FUN_1800021e0(pIVar42);
          FUN_18000ab60(pIVar42);
        }
      }
      uVar32 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar32);
      FUN_1800021e0(pFVar39);
      pFVar33 = FrameWork_GameManager__GetPlayerManager(pFVar39,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar33);
      pPVar34 = (PlayerDataSystem_o *)FUN_180002430(pFVar33);
      uVar32 = il2cpp_class_get_parent(__this);
      FUN_1800021e0(uVar32);
      iVar13 = TMPro_TMP_TextProcessingStack<Color32>__get_Count(uVar32);
      FUN_1800021e0(pPVar34);
      iVar13 = PlayerDataSystem__GetNPCPersionShip(pPVar34,iVar13,(MethodInfo *)0x0);
      uVar32 = FUN_18015bbf0(char___TypeInfo,1);
      FUN_1800021e0(uVar32);
      FUN_1800024f0(uVar32,0,0x23);
      FUN_1800021e0(uVar47);
      lVar30 = System_String__Split(uVar47,uVar32,0);
      FUN_1800021e0(lVar30);
      if (*(int *)(lVar30 + 0x18) == 2) {
        FUN_1800021e0(lVar30);
        uVar47 = FUN_180002450(lVar30,1);
        iVar12 = System_Int32__Parse(uVar47,0);
        if (iVar12 <= iVar13) {
          return;
        }
        FUN_1800021e0(lVar30);
        uVar47 = FUN_180002450(lVar30,0);
        local_ec = System_Int32__Parse(uVar47,0);
        iVar9 = FUN_180002d40(local_ec);
        if (iVar12 < iVar9) {
          local_ec = FUN_180002d60(iVar12);
          uVar47 = FUN_181269160(&local_ec);
        }
      }
LAB_180de3fa0:
      FUN_1800021e0(model);
      iVar12 = Steamworks_SteamIPAddress_t__GetIPType(model);
      if (iVar12 == 10) {
        uVar32 = FUN_18015bbf0(char___TypeInfo,1);
        FUN_1800021e0(uVar32);
        FUN_1800024f0(uVar32,0,0x23);
        FUN_1800021e0(uVar47);
        uVar47 = System_String__Split(uVar47,uVar32,0);
        uVar32 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar32);
        FUN_1800021e0(pFVar39);
        pFVar22 = FrameWork_GameManager__GetMessageManager(pFVar39,(MethodInfo *)0x0);
        pSVar46 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
        FUN_1800021e0(model);
        local_res10[0] = (float)Steamworks_SteamIPAddress_t__GetIPType(model);
        uVar32 = il2cpp_value_box(PlayerAttribute_TypeInfo,local_res10);
        FUN_1800021e0(pSVar46);
        FUN_180002260(pSVar46,uVar32);
        FUN_180002480(pSVar46,0,uVar32);
        FUN_1800021e0(uVar47);
        uVar32 = FUN_180002450(uVar47,1);
        FUN_1800021e0(pSVar46);
        FUN_180002260(pSVar46,uVar32);
        FUN_180002480(pSVar46,1,uVar32);
        FUN_1800021e0(uVar47);
        uVar47 = FUN_180002450(uVar47,0);
        FUN_1800021e0(pSVar46);
        FUN_180002260(pSVar46,uVar47);
        FUN_180002480(pSVar46,2,uVar47);
        FUN_1800021e0(pFVar22);
        FrameWork_MessageManager__DispatchMessage(pFVar22,0xbb9,pSVar46,(MethodInfo *)0x0);
        return;
      }
      uVar32 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar32);
      FUN_1800021e0(pFVar39);
      pFVar22 = FrameWork_GameManager__GetMessageManager(pFVar39,(MethodInfo *)0x0);
      pSVar46 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
      FUN_1800021e0(model);
      local_res10[0] = (float)Steamworks_SteamIPAddress_t__GetIPType(model);
      uVar32 = il2cpp_value_box(PlayerAttribute_TypeInfo,local_res10);
      FUN_1800021e0(pSVar46);
      FUN_180002260(pSVar46,uVar32);
      FUN_180002480(pSVar46,0,uVar32);
      FUN_1800021e0(pSVar46);
      FUN_180002260(pSVar46,uVar47);
      FUN_180002480(pSVar46,1,uVar47);
      uVar47 = il2cpp_class_get_parent(__this);
      FUN_1800021e0(uVar47);
      local_f8 = (float)TMPro_TMP_TextProcessingStack<Color32>__get_Count(uVar47);
      uVar47 = il2cpp_value_box(int_TypeInfo,&local_f8);
      FUN_1800021e0(pSVar46);
      FUN_180002260(pSVar46,uVar47);
      FUN_180002480(pSVar46,2,uVar47);
      FUN_1800021e0(pFVar22);
      FrameWork_MessageManager__DispatchMessage(pFVar22,0xbb9,pSVar46,(MethodInfo *)0x0);
      return;
    }
    uVar32 = il2cpp_class_get_parent(__this);
    FUN_1800021e0(uVar32);
    iVar12 = TMPro_TMP_TextProcessingStack<Color32>__get_Count(uVar32);
    if (iVar12 != 0) goto LAB_180de3bed;
    uVar47 = il2cpp_class_get_parent(__this);
    FUN_1800021e0(uVar47);
    uVar47 = UnityEngine_Object__get_name(uVar47,0);
    pIVar42 = (Il2CppObject *)
              System_String__Concat(STR__________id________________________26daaf0,uVar47,0);
    if (((Log_TypeInfo->_2).bitflags2 & 2) != 0) {
      uVar2 = (Log_TypeInfo->_2).cctor_finished;
      goto LAB_180de3bd7;
    }
    goto LAB_180de3bde;
  case 5:
    FUN_1800021e0(model);
    pSVar43 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(model);
    uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
    FUN_1800021e0(pFVar39);
    pFVar29 = FrameWork_GameManager__GetTaskManager(pFVar39,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar29);
    FrameWork_TaskManager__AddTaskToList(pFVar29,pSVar43,(MethodInfo *)0x0);
    break;
  case 6:
    FUN_1800021e0(model);
    pSVar43 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(model);
    uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
    FUN_1800021e0(pFVar39);
    pFVar29 = FrameWork_GameManager__GetTaskManager(pFVar39,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar29);
    FrameWork_TaskManager__AddCompleteTaskToList(pFVar29,pSVar43,1,false,(MethodInfo *)0x0);
    break;
  case 8:
    uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
    FUN_1800021e0(pFVar39);
    pFVar22 = FrameWork_GameManager__GetMessageManager(pFVar39,(MethodInfo *)0x0);
    pSVar46 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
    FUN_1800021e0(model);
    local_res10[0] = (float)TMPro_TMP_TextProcessingStack<Color32>__get_rolloverSize(model);
    uVar47 = il2cpp_value_box(DebuffEnum_TypeInfo,local_res10);
    FUN_1800021e0(pSVar46);
    FUN_180002260(pSVar46,uVar47);
    FUN_180002480(pSVar46,0,uVar47);
    FUN_1800021e0(pFVar22);
    FrameWork_MessageManager__DispatchMessage(pFVar22,0xbbb,pSVar46,(MethodInfo *)0x0);
    break;
  case 9:
    FUN_1800021e0(model);
    iVar12 = TMPro_TMP_TextProcessingStack<Color32>__get_rolloverSize(model);
    if ((iVar12 == 0) || (iVar12 == 1)) {
      uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
      FUN_1800021e0(pFVar39);
      pFVar33 = FrameWork_GameManager__GetPlayerManager(pFVar39,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar33);
      pBVar16 = (BuffSystem_o *)FUN_180002410(pFVar33);
      FUN_1800021e0(pBVar16);
      BuffSystem__set_isCureSick(pBVar16,true,(MethodInfo *)0x0);
    }
    else if ((iVar12 == 2) || (iVar12 == 3)) {
      uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
      FUN_1800021e0(pFVar39);
      pFVar33 = FrameWork_GameManager__GetPlayerManager(pFVar39,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar33);
      pBVar16 = (BuffSystem_o *)FUN_180002410(pFVar33);
      FUN_1800021e0(pBVar16);
      BuffSystem__set_isCureInjured(pBVar16,true,(MethodInfo *)0x0);
    }
    else if (iVar12 == 4) {
      uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
      FUN_1800021e0(pFVar39);
      pFVar33 = FrameWork_GameManager__GetPlayerManager(pFVar39,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar33);
      pBVar16 = (BuffSystem_o *)FUN_180002410(pFVar33);
      FUN_1800021e0(pBVar16);
      BuffSystem__set_isCureLiji(pBVar16,true,(MethodInfo *)0x0);
    }
    break;
  case 10:
    iVar12 = (model->fields).panelName;
    if (((iVar12 == 0x87) && (pSVar43 = (model->fields).Args, pSVar43 != (System_String_o *)0x0)) &&
       ((pSVar43->fields).m_stringLength != 0)) {
      uVar47 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      local_res10[0] = (float)System_Number__ParseInt32(pSVar43,7,uVar47,0);
      pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar39 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar33 = (pFVar39->fields).m_PlayerManager, pFVar33 == (FrameWork_PlayerManager_o *)0x0)
          ) || (pPVar3 = (pFVar33->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0))
      goto LAB_180de776d;
      pfVar1 = &(pPVar3->fields)._money;
      if (*pfVar1 <= (float)(int)local_res10[0] && (float)(int)local_res10[0] != *pfVar1) {
        pFVar45 = (pFVar39->fields).m_UIManager;
        if (pFVar45 != (FrameWork_UIManager_o *)0x0) {
          pTVar17 = FrameWork_UIManager__GetPanel<TransitionPanel>
                              (pFVar45,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar18 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar35 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar46 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar46 != (System_Object_array *)0x0) {
            if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
               (lVar30 = FUN_18011e180(STR________2706ae8,(((pSVar46->obj).klass)->_1).element_class
                                      ), lVar30 == 0)) {
              uVar47 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar47,0);
            }
            if ((int)pSVar46->max_length == 0) {
              uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar47,0);
            }
            pSVar46->m_Items[0] = STR________2706ae8;
            if (pLVar35 != (LanguageTools_o *)0x0) {
              pSVar43 = LanguageTools__GetLanguage(pLVar35,pSVar46,(MethodInfo *)0x0);
              local_f8 = local_res10[0];
              uVar47 = FUN_18011de60(int_TypeInfo,&local_f8);
              lVar30 = System_String__Concat(pSVar43,uVar47,0);
              if (plVar18 != (longlong *)0x0) {
                if ((lVar30 != 0) &&
                   (lVar28 = FUN_18011e180(lVar30,*(undefined8 *)(*plVar18 + 0x40)), lVar28 == 0)) {
                  uVar47 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar47,0);
                }
                if ((int)plVar18[3] == 0) {
                  uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar47,0);
                }
                plVar18[4] = lVar30;
                local_f4 = 2;
                lVar30 = FUN_18011de60(int_TypeInfo,&local_f4);
                if ((lVar30 != 0) &&
                   (lVar28 = FUN_18011e180(lVar30,*(undefined8 *)(*plVar18 + 0x40)), lVar28 == 0)) {
                  uVar47 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar47,0);
                }
                if (*(uint *)(plVar18 + 3) < 2) {
                  uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar47,0);
                }
                plVar18[5] = lVar30;
                if (pTVar17 != (TransitionPanel_o *)0x0) {
                  (*(pTVar17->klass->vtable)._10_ShowPanel.methodPtr)
                            (pTVar17,plVar18,(pTVar17->klass->vtable)._10_ShowPanel.method);
                  return;
                }
              }
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
    pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar39 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar21 = (pFVar39->fields).m_AudioManager, pFVar21 != (FrameWork_AudioManager_o *)0x0)) &&
       ((pFVar21->fields).npccontentSource != (UnityEngine_AudioSource_o *)0x0)) {
      UnityEngine_AudioSource__Stop();
      pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar39 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar15 = (pFVar39->fields).m_SceneManager, pFVar15 != (FrameWork_SceneManager_o *)0x0)) {
        FrameWork_SceneManager__CheckStallTrigger(pFVar15,(MethodInfo *)0x0);
        pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar39 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar21 = (pFVar39->fields).m_AudioManager, pFVar21 != (FrameWork_AudioManager_o *)0x0))
        {
          FrameWork_AudioManager__PlaySound(pFVar21,STR_UI_Click_27109f0,(MethodInfo *)0x0);
          pFVar31 = (FrameWork_TimerCallback_o *)(__this->fields).action;
          if (pFVar31 != (FrameWork_TimerCallback_o *)0x0) {
            FrameWork_TimerCallback__Invoke(pFVar31,(MethodInfo *)0x0);
            (__this->fields).action = (UnityEngine_Events_UnityAction_o *)0x0;
          }
          pSVar43 = (model->fields).Args;
          if ((pSVar43 != (System_String_o *)0x0) && ((pSVar43->fields).m_stringLength != 0)) {
            uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
            FUN_1800021e0(pFVar39);
            pFVar45 = FrameWork_GameManager__GetUIManager(pFVar39,(MethodInfo *)0x0);
            pSVar46 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
            FUN_1800021e0(model);
            uVar47 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
            FUN_1800021e0(pSVar46);
            FUN_180002260(pSVar46,uVar47);
            FUN_180002480(pSVar46,0);
            FUN_1800021e0(pFVar45);
            FrameWork_UIManager__ShowPanel(pFVar45,iVar12,false,pSVar46,(MethodInfo *)0x0);
            return;
          }
          pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar39 != (FrameWork_GameManager_o *)0x0) {
            pFVar45 = (pFVar39->fields).m_UIManager;
            pSVar46 = (System_Object_array *)
                      Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                (Method_System_Array_Empty<object>__);
            if (pFVar45 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(pFVar45,iVar12,false,pSVar46,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
    goto LAB_180de776d;
  case 0xb:
    uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
    FUN_1800021e0(pFVar39);
    pFVar22 = FrameWork_GameManager__GetMessageManager(pFVar39,(MethodInfo *)0x0);
    pSVar46 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
    FUN_1800021e0(model);
    uVar47 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    local_f4 = System_Int32__Parse(uVar47,0);
    uVar47 = il2cpp_value_box(int_TypeInfo,&local_f4);
    FUN_1800021e0(pSVar46);
    FUN_180002260(pSVar46,uVar47);
    FUN_180002480(pSVar46,0,uVar47);
    local_res10[0] = (float)CONCAT31(local_res10[0]._1_3_,1);
    uVar47 = il2cpp_value_box(bool_TypeInfo,local_res10);
    FUN_1800021e0(pSVar46);
    FUN_180002260(pSVar46,uVar47);
    FUN_180002480(pSVar46,1,uVar47);
    local_f8 = 0.0;
    uVar47 = il2cpp_value_box(float_TypeInfo,&local_f8);
    FUN_1800021e0(pSVar46);
    FUN_180002260(pSVar46,uVar47);
    FUN_180002480(pSVar46,2,uVar47);
    FUN_1800021e0(pFVar22);
    FrameWork_MessageManager__DispatchMessage(pFVar22,0xbba,pSVar46,(MethodInfo *)0x0);
    break;
  case 0xc:
    FUN_1800021e0(model);
    iVar13 = System_Runtime_Serialization_StreamingContext__get_State
                       ((System_Runtime_Serialization_StreamingContext_o *)model,pMVar50);
    switch(iVar13) {
    case 0:
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      Log__Error(STR______TriggerEventType_Action1_isErro_26dbc40,(MethodInfo *)0x0);
      break;
    case 1:
      uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
      FUN_1800021e0(pFVar39);
      pFVar45 = FrameWork_GameManager__GetUIManager(pFVar39,(MethodInfo *)0x0);
      pSVar46 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      pLVar35 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar19 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
      FUN_1800021e0(pSVar19);
      FUN_180002260(pSVar19,STR__________________________26dbe78);
      FUN_180002480(pSVar19,0);
      FUN_1800021e0(pLVar35);
      pSVar43 = LanguageTools__GetLanguage(pLVar35,pSVar19,(MethodInfo *)0x0);
      FUN_1800021e0(pSVar46);
      FUN_180002260(pSVar46,pSVar43);
      FUN_180002480(pSVar46,0,pSVar43);
      FUN_1800021e0(pSVar46);
      FUN_180002260(pSVar46,STR_jjt_02_26dc1f0);
      FUN_180002480(pSVar46,1,STR_jjt_02_26dc1f0);
      local_res10[0] = (float)((uint)local_res10[0] & 0xffffff00);
      uVar47 = il2cpp_value_box(bool_TypeInfo,local_res10);
      FUN_1800021e0(pSVar46);
      FUN_180002260(pSVar46,uVar47);
      FUN_180002480(pSVar46,2);
      FUN_1800021e0(pFVar45);
      goto LAB_180de4ba4;
    case 3:
    case 4:
      uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
      FUN_1800021e0(pFVar39);
      pFVar45 = FrameWork_GameManager__GetUIManager(pFVar39,(MethodInfo *)0x0);
      pSVar46 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      pLVar35 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar19 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
      FUN_1800021e0(model);
      uVar47 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
      FUN_1800021e0(pSVar19);
      FUN_180002260(pSVar19,uVar47);
      FUN_180002480(pSVar19,0);
      FUN_1800021e0(pLVar35);
      pSVar43 = LanguageTools__GetLanguage(pLVar35,pSVar19,(MethodInfo *)0x0);
      FUN_1800021e0(pSVar46);
      FUN_180002260(pSVar46,pSVar43);
      FUN_180002480(pSVar46,0,pSVar43);
      FUN_1800021e0(pSVar46);
      FUN_180002260(pSVar46,STR_jjt_05_26dadb8);
      FUN_180002480(pSVar46,1,STR_jjt_05_26dadb8);
      local_res10[0] = (float)((uint)local_res10[0] & 0xffffff00);
      uVar47 = il2cpp_value_box(bool_TypeInfo,local_res10);
      FUN_1800021e0(pSVar46);
      FUN_180002260(pSVar46,uVar47);
      FUN_180002480(pSVar46,2);
      FUN_1800021e0(pFVar45);
LAB_180de4ba4:
      FrameWork_UIManager__ShowPanel(pFVar45,0x44,false,pSVar46,(MethodInfo *)0x0);
      break;
    case 5:
      uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
      FUN_1800021e0(pFVar39);
      pFVar20 = FrameWork_GameManager__GetCameraManager(pFVar39,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar20);
      FrameWork_CameraManager__GuideDaMaOver(pFVar20,(MethodInfo *)0x0);
    }
    break;
  case 0x10:
    pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar39 != (FrameWork_GameManager_o *)0x0) {
      pFVar22 = (pFVar39->fields).m_MessageManager;
      pSVar46 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar43 = (model->fields).Args;
      if (pSVar46 != (System_Object_array *)0x0) {
        if ((pSVar43 != (System_String_o *)0x0) &&
           (lVar30 = FUN_18011e180(pSVar43,(((pSVar46->obj).klass)->_1).element_class), lVar30 == 0)
           ) {
          uVar47 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar47,0);
        }
        if ((int)pSVar46->max_length == 0) {
          uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar47,0);
        }
        pSVar46->m_Items[0] = (Il2CppObject *)pSVar43;
        if (pFVar22 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(pFVar22,0x1394,pSVar46,(MethodInfo *)0x0);
          return;
        }
      }
    }
    goto LAB_180de776d;
  case 0x11:
    EVar25.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)
         thunk_FUN_18011e230(DialogPanel_D_<>c__DisplayClass10_0_TypeInfo);
    astar_Node___ctor((astar_Node_o *)EVar25.fields.tcs,(MethodInfo *)0x0);
    FUN_1800021e0(EVar25.fields.tcs);
    UnityEngine_UI_SpriteState__set_selectedSprite(EVar25.fields.tcs,__this);
    FUN_1800021e0(EVar25.fields.tcs);
    Steamworks_SteamLeaderboard_t___ctor(EVar25.fields.tcs,0);
    FUN_1800021e0(model);
    uVar47 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    uVar32 = FUN_18015bbf0(char___TypeInfo);
    FUN_1800021e0(uVar32);
    FUN_1800024f0(uVar32);
    FUN_1800021e0(uVar47);
    lVar30 = System_String__Split(uVar47);
    FUN_1800021e0(lVar30);
    uVar47 = FUN_180002450(lVar30);
    iVar13 = System_Int32__Parse(uVar47);
    uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
    FUN_1800021e0(pFVar39);
    pFVar40 = FrameWork_GameManager__GetDataManager(pFVar39,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar40);
    method_00 = FrameWork_DataManager__GetFoodConfig(pFVar40,iVar13,(MethodInfo *)0x0);
    FUN_1800021e0(EVar25.fields.tcs);
    Steamworks_SteamLeaderboard_t___ctor(EVar25.fields.tcs);
    FUN_1800021e0(EVar25.fields.tcs);
    pEVar24 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar25,(MethodInfo *)method_00);
    FUN_1800021e0(pEVar24);
    iVar12 = Steamworks_SteamIPAddress_t__GetIPType(pEVar24);
    FUN_1800021e0(lVar30);
    if (1 < *(int *)(lVar30 + 0x18)) {
      FUN_1800021e0(lVar30);
      uVar47 = FUN_180002450(lVar30);
      method_00 = (FoodConfig_o *)0x0;
      iVar12 = System_Int32__Parse(uVar47);
    }
    FUN_1800021e0(EVar25.fields.tcs);
    pEVar24 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar25,(MethodInfo *)method_00);
    if (pEVar24 == (ET_ETTask_o *)0x0) {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      method_00 = (FoodConfig_o *)0x0;
      Log__Error(STR___id_____________id____26dab48,(MethodInfo *)0x0);
    }
    else if (0 < iVar12) {
      uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
      FUN_1800021e0(pFVar39);
      pFVar33 = FrameWork_GameManager__GetPlayerManager(pFVar39,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar33);
      pFVar21 = (FrameWork_AudioManager_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar33);
      FUN_1800021e0(pFVar21);
      fVar14 = FrameWork_AudioManager__get_musicVolum(pFVar21,(MethodInfo *)0x0);
      if (fVar14 < (float)iVar12) {
        uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
        FUN_1800021e0(pFVar39);
        pFVar45 = FrameWork_GameManager__GetUIManager(pFVar39,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar45);
        uVar47 = FUN_18000a930(pFVar45,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        uVar32 = FUN_18015bbf0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pLVar35 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar46 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar46);
        FUN_180002260(pSVar46,STR________2706ae8);
        FUN_180002480(pSVar46,0);
        FUN_1800021e0(pLVar35);
        pSVar43 = LanguageTools__GetLanguage(pLVar35,pSVar46,(MethodInfo *)0x0);
        FUN_1800021e0(uVar32);
        FUN_180002260(uVar32,pSVar43);
        FUN_180002480(uVar32,0,pSVar43);
        local_res10[0] = 2.8026e-45;
        uVar38 = il2cpp_value_box(int_TypeInfo,local_res10);
        FUN_1800021e0(uVar32);
        FUN_180002260(uVar32,uVar38);
        FUN_180002480(uVar32,1,uVar38);
        FUN_1800021e0(uVar47);
        FUN_180002d20(10);
        uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
        FUN_1800021e0(pFVar39);
        pFVar45 = FrameWork_GameManager__GetUIManager(pFVar39,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar45);
        FrameWork_UIManager__ExitPanel(pFVar45,3,(MethodInfo *)0x0);
        return;
      }
      uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
      FUN_1800021e0(pFVar39);
      pFVar22 = FrameWork_GameManager__GetMessageManager(pFVar39,(MethodInfo *)0x0);
      pSVar46 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,2);
      local_res10[0] = 0.0;
      uVar47 = il2cpp_value_box(PlayerAttribute_TypeInfo,local_res10);
      FUN_1800021e0(pSVar46);
      FUN_180002260(pSVar46,uVar47);
      FUN_180002480(pSVar46,0,uVar47);
      local_f0 = -iVar12;
      uVar47 = FUN_181269160(&local_f0,0);
      FUN_1800021e0(pSVar46);
      FUN_180002260(pSVar46,uVar47);
      FUN_180002480(pSVar46,1,uVar47);
      FUN_1800021e0(pFVar22);
      method_00 = (FoodConfig_o *)0xbb9;
      FrameWork_MessageManager__DispatchMessage(pFVar22,0xbb9,pSVar46,(MethodInfo *)0x0);
    }
    iVar12 = 1;
    FUN_1800021e0(EVar25.fields.tcs);
    pEVar24 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar25,(MethodInfo *)method_00);
    if (pEVar24 != (ET_ETTask_o *)0x0) {
      FUN_1800021e0(EVar25.fields.tcs);
      pEVar24 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar25,(MethodInfo *)method_00);
      FUN_1800021e0(pEVar24);
      iVar12 = System_Xml_XmlTextReaderImpl_ParsingState__get_LineNo(pEVar24);
    }
    pMVar50 = (MethodInfo *)thunk_FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    FrameWork_TimerCallback___ctor();
    FUN_1800021e0(EVar25.fields.tcs);
    UnityEngine_UI_SpriteState__set_pressedSprite(EVar25.fields.tcs);
    if (iVar12 == 5) {
      FUN_1800022b0(6,__this);
      uVar47 = thunk_FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      method_01.fields.tcs = EVar25.fields.tcs;
      FrameWork_TimerCallback___ctor();
      FUN_1800021e0(EVar25.fields.tcs);
      pIVar42 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)EVar25.fields.tcs,
                           (MethodInfo *)method_01.fields.tcs);
      if (pIVar42 != (Il2CppObject *)0x0) {
        FUN_1800021e0(EVar25.fields.tcs);
        pFVar31 = (FrameWork_TimerCallback_o *)
                  System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)EVar25.fields.tcs,
                             (MethodInfo *)method_01.fields.tcs);
        FUN_1800021e0(pFVar31);
        FrameWork_TimerCallback__Invoke(pFVar31,(MethodInfo *)0x0);
        FUN_1800021e0(EVar25.fields.tcs);
        UnityEngine_UI_SpriteState__set_pressedSprite(EVar25.fields.tcs);
      }
      uVar32 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar32);
      FUN_1800021e0(pFVar39);
      pFVar45 = FrameWork_GameManager__GetUIManager(pFVar39,(MethodInfo *)0x0);
      pSVar46 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
      FUN_1800021e0(pSVar46);
      FUN_180002260(pSVar46,uVar47);
      FUN_180002480(pSVar46,0,uVar47);
      FUN_1800021e0(pFVar45);
      FrameWork_UIManager__ShowPanel(pFVar45,0xb6,true,pSVar46,(MethodInfo *)0x0);
    }
    else {
      FUN_1800021e0(EVar25.fields.tcs);
      pIVar42 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)EVar25.fields.tcs,
                           pMVar50);
      if (pIVar42 != (Il2CppObject *)0x0) {
        FUN_1800021e0(EVar25.fields.tcs);
        pFVar31 = (FrameWork_TimerCallback_o *)
                  System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)EVar25.fields.tcs,
                             pMVar50);
        FUN_1800021e0(pFVar31);
        FrameWork_TimerCallback__Invoke(pFVar31,(MethodInfo *)0x0);
        FUN_1800021e0(EVar25.fields.tcs);
        UnityEngine_UI_SpriteState__set_pressedSprite(EVar25.fields.tcs);
      }
      uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
      FUN_1800021e0(pFVar39);
      pFVar45 = FrameWork_GameManager__GetUIManager(pFVar39,(MethodInfo *)0x0);
      pMVar50 = (MethodInfo *)0x2;
      pSVar46 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo);
      FUN_1800021e0(EVar25.fields.tcs);
      pEVar24 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar25,pMVar50);
      FUN_1800021e0(pSVar46);
      FUN_180002260(pSVar46);
      pMVar50 = (MethodInfo *)0x0;
      FUN_180002480(pSVar46,0,pEVar24);
      FUN_1800021e0(EVar25.fields.tcs);
      pIVar42 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)EVar25.fields.tcs,
                           pMVar50);
      FUN_1800021e0(pSVar46);
      FUN_180002260(pSVar46,pIVar42);
      FUN_180002480(pSVar46,1);
      FUN_1800021e0(pFVar45);
      FrameWork_UIManager__ShowPanel(pFVar45,0x2b,false,pSVar46,(MethodInfo *)0x0);
    }
    break;
  case 0x12:
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    Log__Error(STR____________26dac40,(MethodInfo *)0x0);
    break;
  case 0x13:
    uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
    FUN_1800021e0(pFVar39);
    pFVar45 = FrameWork_GameManager__GetUIManager(pFVar39,(MethodInfo *)0x0);
    pSVar46 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,2);
    local_res10[0] = 8.40779e-45;
    uVar47 = il2cpp_value_box(PhonePanel_PhoneType_TypeInfo,local_res10);
    FUN_1800021e0(pSVar46);
    FUN_180002260(pSVar46,uVar47);
    FUN_180002480(pSVar46,0,uVar47);
    FUN_1800021e0(model);
    uVar47 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    FUN_1800021e0(pSVar46);
    FUN_180002260(pSVar46,uVar47);
    FUN_180002480(pSVar46,1);
    FUN_1800021e0(pFVar45);
    FrameWork_UIManager__ShowPanel(pFVar45,10,false,pSVar46,(MethodInfo *)0x0);
    break;
  case 0x14:
    FUN_1800021e0(model);
    pSVar43 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(model);
    uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
    FUN_1800021e0(pFVar39);
    pFVar29 = FrameWork_GameManager__GetTaskManager(pFVar39,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar29);
    FrameWork_TaskManager__AddSignalToList(pFVar29,pSVar43,false,(MethodInfo *)0x0);
    break;
  case 0x15:
    FUN_1800021e0(model);
    pSVar43 = (System_String_o *)UnityEngine_UI_SpriteState__get_disabledSprite(model);
    uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
    FUN_1800021e0(pFVar39);
    pFVar29 = FrameWork_GameManager__GetTaskManager(pFVar39,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar29);
    FrameWork_TaskManager__RemoveSignalToList(pFVar29,pSVar43,(MethodInfo *)0x0);
    break;
  case 0x16:
    pSVar43 = (model->fields).Args;
    if ((pSVar43 != (System_String_o *)0x0) && ((pSVar43->fields).m_stringLength != 0)) {
      pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar39 != (FrameWork_GameManager_o *)0x0) &&
         ((pFVar33 = (pFVar39->fields).m_PlayerManager, pFVar33 != (FrameWork_PlayerManager_o *)0x0
          && (pPVar3 = (pFVar33->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)))) {
        pSVar4 = (pPVar3->fields).unlabellist;
        uVar47 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar11 = System_Number__ParseInt32(pSVar43,7,uVar47);
        if (pSVar4 != (System_Collections_Generic_List_int__o *)0x0) {
          cVar7 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                            (pSVar4,uVar11,Method_System_Collections_Generic_List<int>_Contains__);
          if (cVar7 != '\0') {
            return;
          }
          pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar39 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar33 = (pFVar39->fields).m_PlayerManager,
             pFVar33 != (FrameWork_PlayerManager_o *)0x0)) {
            pPVar3 = (pFVar33->fields).PlayerConf;
            System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar13 = System_Number__ParseInt32(pSVar43,7);
            if (pPVar3 != (PlayerConf_o *)0x0) {
              PlayerConf__AddUnLabelList(pPVar3,iVar13,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_180de776d;
    }
    break;
  case 0x17:
    FUN_1800021e0(model);
    uVar47 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    uVar32 = FUN_18015bbf0(char___TypeInfo,1);
    FUN_1800021e0(uVar32);
    FUN_1800024f0(uVar32,0,0x23);
    FUN_1800021e0(uVar47);
    lVar30 = System_String__Split(uVar47,uVar32,0);
    FUN_1800021e0(lVar30);
    if (*(int *)(lVar30 + 0x18) != 2) {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      Log__Error(STR__________26dc6f0,(MethodInfo *)0x0);
      return;
    }
    FUN_1800021e0(lVar30);
    uVar47 = FUN_180002450(lVar30,0);
    FUN_1800021e0(lVar30);
    uVar32 = FUN_180002450(lVar30);
    uVar11 = System_Int32__Parse(uVar32);
    uVar32 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar32);
    FUN_1800021e0(pFVar39);
    pFVar29 = FrameWork_GameManager__GetTaskManager(pFVar39,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar29);
    uVar32 = UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(pFVar29);
    FUN_1800021e0(uVar32);
    cVar7 = FUN_1800025f0(uVar32,uVar47,
                          Method_System_Collections_Generic_Dictionary<string,_int>_ContainsKey__);
    if (cVar7 != '\0') {
      return;
    }
    uVar32 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar32);
    FUN_1800021e0(pFVar39);
    pFVar29 = FrameWork_GameManager__GetTaskManager(pFVar39,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar29);
    uVar32 = UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(pFVar29);
    goto LAB_180de5922;
  case 0x18:
    pSVar43 = (model->fields).Args;
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar13 = System_Number__ParseInt32(pSVar43,7);
    pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar39 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar33 = (pFVar39->fields).m_PlayerManager, pFVar33 == (FrameWork_PlayerManager_o *)0x0))
       || (pPVar34 = (pFVar33->fields).GetPlayerDataSystem, pPVar34 == (PlayerDataSystem_o *)0x0))
    goto LAB_180de776d;
    PlayerDataSystem__AddPhoneNPCID(pPVar34,iVar13,(MethodInfo *)0x0);
    break;
  case 0x19:
    FUN_1800021e0(model);
    uVar47 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    uVar32 = FUN_18015bbf0(char___TypeInfo,1);
    FUN_1800021e0(uVar32);
    FUN_1800024f0(uVar32,0,0x23);
    FUN_1800021e0(uVar47);
    lVar30 = System_String__Split(uVar47,uVar32,0);
    FUN_1800021e0(lVar30);
    if (*(int *)(lVar30 + 0x18) == 2) {
      FUN_1800021e0(lVar30);
      uVar47 = FUN_180002450(lVar30,0);
      iVar12 = System_Int32__Parse(uVar47,0);
      local_f4 = iVar12;
      FUN_1800021e0(lVar30);
      pSVar43 = (System_String_o *)FUN_180002450(lVar30);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        il2cpp_runtime_class_init();
      }
      fVar14 = Tools__GetFloatByString(pSVar43,(MethodInfo *)0x0);
      local_f8 = fVar14;
      uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
      FUN_1800021e0(pFVar39);
      pMVar50 = (MethodInfo *)0x0;
      pFVar37 = FrameWork_GameManager__GetKnapsackManager(pFVar39,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar37);
      pSVar43 = System_Runtime_Serialization_SerializationEntry__get_Name
                          ((System_Runtime_Serialization_SerializationEntry_o *)pFVar37,pMVar50);
      bVar8 = false;
      local_res10[0] = (float)((uint)local_res10[0] & 0xffffff00);
      FUN_1800021e0(pSVar43);
      pMVar50 = Method_System_Collections_Generic_List<knapsackManager_GarbageInfo>_GetEnumerator__;
      puVar23 = (undefined8 *)FUN_18000e850(local_c0 + 0x18,pSVar43);
      local_c0._0_8_ = *puVar23;
      local_c0._8_8_ = ((ET_ETAsyncTaskMethodBuilder_Fields *)(puVar23 + 1))->tcs;
      local_c0._16_8_ = puVar23[2];
      do {
        cVar7 = FUN_18000e880(local_c0,
                              Method_System_Collections_Generic_List_Enumerator<knapsackManager_GarbageInfo>_MoveNext__
                             );
        if (cVar7 == '\0') {
          FUN_1800020b0(&local_d0,0x11d7);
          FrameWork_UIManager_<LoadPanel>d__16__SetStateMachine
                    ((FrameWork_UIManager__LoadPanel_d__16_o *)local_c0,
                     Method_System_Collections_Generic_List_Enumerator<knapsackManager_GarbageInfo>_Dispose__
                     ,pMVar50);
          goto LAB_180de5c5a;
        }
        pMVar49 = 
        Method_System_Collections_Generic_List_Enumerator<knapsackManager_GarbageInfo>_get_Current__
        ;
        pEVar24 = ET_ETAsyncTaskMethodBuilder__get_Task
                            ((ET_ETAsyncTaskMethodBuilder_o)local_c0,
                             Method_System_Collections_Generic_List_Enumerator<knapsackManager_GarbageInfo>_get_Current__
                            );
        FUN_1800021e0(pEVar24);
        pIVar42 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pEVar24,pMVar49);
        FUN_1800021e0(pIVar42);
        iVar13 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar42,pMVar49);
      } while (iVar13 != iVar12);
      bVar8 = true;
      local_res10[0] = (float)CONCAT31(local_res10[0]._1_3_,1);
      if (fVar14 == 0.0) {
        FUN_1800021e0(pEVar24);
        fVar52 = PotPosition__get_CueBallToObjectDistance((PotPosition_o *)pEVar24,pMVar49);
      }
      else {
        fVar52 = fVar14;
      }
      uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
      FUN_1800021e0(pFVar39);
      pMVar49 = (MethodInfo *)0x0;
      pFVar37 = FrameWork_GameManager__GetKnapsackManager(pFVar39,(MethodInfo *)0x0);
      FUN_1800021e0(pEVar24);
      pIVar42 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)pEVar24,pMVar49);
      FUN_1800021e0(pIVar42);
      iVar13 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar42,pMVar49);
      FUN_1800021e0(pFVar37);
      FrameWork_knapsackManager__RemoveGarbage(pFVar37,iVar13,fVar52,(MethodInfo *)0x0);
      FUN_1800020b0(&local_d0,0x11d7);
      FrameWork_UIManager_<LoadPanel>d__16__SetStateMachine
                ((FrameWork_UIManager__LoadPanel_d__16_o *)local_c0,
                 Method_System_Collections_Generic_List_Enumerator<knapsackManager_GarbageInfo>_Dispose__
                 ,pMVar50);
LAB_180de5c5a:
      cVar7 = FUN_1800020f0(&local_d0);
      if ((cVar7 == '\0') && (iVar9 = FUN_1800020e0(&local_d0), iVar9 == 0x11d7)) {
        FUN_1800020d0(&local_d0);
      }
      if (!bVar8) {
        uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
        FUN_1800021e0(pFVar39);
        pMVar50 = (MethodInfo *)0x0;
        pFVar33 = FrameWork_GameManager__GetPlayerManager(pFVar39,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar33);
        EVar25.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar33);
        FUN_1800021e0(EVar25.fields.tcs);
        pEVar24 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar25,pMVar50);
        FUN_1800021e0(pEVar24);
        __this_01 = (System_Runtime_Serialization_StreamingContext_o *)FUN_18000a5c0(pEVar24);
        uVar10 = 0;
        FUN_1800021e0(__this_01);
        iVar13 = System_Runtime_Serialization_StreamingContext__get_State
                           (__this_01,
                            Method_System_Collections_Generic_List<ToolSaveData>_get_Count__);
        if (0 < iVar13) {
          do {
            FUN_1800021e0(__this_01);
            pMVar50 = (MethodInfo *)(ulonglong)uVar10;
            uVar47 = FUN_180002a10(__this_01,pMVar50,
                                   Method_System_Collections_Generic_List<ToolSaveData>_get_Item__);
            FUN_1800021e0(uVar47);
            iVar13 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)uVar47,pMVar50)
            ;
            if (iVar13 == iVar12) {
              uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
              FUN_1800021e0(pFVar39);
              pMVar50 = (MethodInfo *)0x0;
              pFVar33 = FrameWork_GameManager__GetPlayerManager(pFVar39,(MethodInfo *)0x0);
              FUN_1800021e0(pFVar33);
              EVar25.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar33);
              FUN_1800021e0(EVar25.fields.tcs);
              pEVar24 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar25,pMVar50);
              FUN_1800021e0(pEVar24);
              uVar47 = FUN_18000a5c0(pEVar24);
              FUN_1800021e0(uVar47);
              FUN_18000aa70(uVar47,uVar10,
                            Method_System_Collections_Generic_List<ToolSaveData>_RemoveAt__);
              return;
            }
            uVar10 = FUN_180002d40(uVar10,1);
            FUN_1800021e0(__this_01);
            iVar13 = System_Runtime_Serialization_StreamingContext__get_State
                               (__this_01,
                                Method_System_Collections_Generic_List<ToolSaveData>_get_Count__);
          } while ((int)uVar10 < iVar13);
        }
        uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
        FUN_1800021e0(pFVar39);
        pMVar50 = (MethodInfo *)0x0;
        pFVar37 = FrameWork_GameManager__GetKnapsackManager(pFVar39,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar37);
        pIVar42 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)pFVar37,pMVar50);
        FUN_1800021e0(pIVar42);
        iVar13 = System_Runtime_Serialization_StreamingContext__get_State
                           ((System_Runtime_Serialization_StreamingContext_o *)pIVar42,
                            Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>_get_Count__
                           );
        if (0 < iVar13) {
          do {
            FUN_1800021e0(pIVar42);
            pMVar50 = method_02;
            pSVar26 = (System_Runtime_Serialization_SerializationEntry_o *)
                      FUN_180002a10(pIVar42,method_02,
                                    Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>_get_Item__
                                   );
            FUN_1800021e0(pSVar26);
            pIVar27 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar26,pMVar50);
            FUN_1800021e0(pIVar27);
            iVar13 = WaitType_Wait_Car__get_Error
                               ((WaitType_Wait_Car_Fields)(int32_t)pIVar27,pMVar50);
            if (iVar13 == iVar12) {
              if (fVar14 == 0.0) {
                FUN_1800021e0(pIVar42);
                pMVar50 = method_02;
                __this_02 = (PotPosition_o *)
                            FUN_180002a10(pIVar42,method_02,
                                          Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>_get_Item__
                                         );
                FUN_1800021e0(__this_02);
                fVar14 = PotPosition__get_CueBallToObjectDistance(__this_02,pMVar50);
              }
              uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
              FUN_1800021e0(pFVar39);
              pFVar37 = FrameWork_GameManager__GetKnapsackManager(pFVar39,(MethodInfo *)0x0);
              FUN_1800021e0(pIVar42);
              pSVar26 = (System_Runtime_Serialization_SerializationEntry_o *)
                        FUN_180002a10(pIVar42,method_02,
                                      Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>_get_Item__
                                     );
              FUN_1800021e0(pSVar26);
              pIVar42 = System_Runtime_Serialization_SerializationEntry__get_Value
                                  (pSVar26,method_02);
              FUN_1800021e0(pIVar42);
              iVar13 = WaitType_Wait_Car__get_Error
                                 ((WaitType_Wait_Car_Fields)(int32_t)pIVar42,method_02);
              FUN_1800021e0(pFVar37);
              FrameWork_knapsackManager__RemoveItem(pFVar37,iVar13,fVar14,(MethodInfo *)0x0);
              return;
            }
            uVar10 = FUN_180002d40(method_02,1);
            method_02 = (MethodInfo *)(ulonglong)uVar10;
            FUN_1800021e0(pIVar42);
            iVar13 = System_Runtime_Serialization_StreamingContext__get_State
                               ((System_Runtime_Serialization_StreamingContext_o *)pIVar42,
                                Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>_get_Count__
                               );
          } while ((int)uVar10 < iVar13);
        }
      }
    }
    break;
  case 0x1b:
    pSVar43 = (model->fields).Args;
    lVar30 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar30 != 0) {
      if (*(int *)(lVar30 + 0x18) == 0) {
        uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar47,0);
      }
      *(undefined2 *)(lVar30 + 0x20) = 0x23;
      if (pSVar43 != (System_String_o *)0x0) {
        lVar30 = System_String__SplitInternal(pSVar43,lVar30,0x7fffffff,0,0);
        if (lVar30 != 0) {
          if (*(int *)(lVar30 + 0x18) < 3) {
            if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Log_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            Log__Error(STR________________________26dab98,(MethodInfo *)0x0);
            return;
          }
          if (*(int *)(lVar30 + 0x18) == 0) {
            uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar47,0);
          }
          pSVar43 = *(System_String_o **)(lVar30 + 0x20);
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar14 = Tools__GetFloatByString(pSVar43,(MethodInfo *)0x0);
          if (*(uint *)(lVar30 + 0x18) < 2) {
            uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar47,0);
          }
          fVar52 = Tools__GetFloatByString(*(System_String_o **)(lVar30 + 0x28),(MethodInfo *)0x0);
          if (*(uint *)(lVar30 + 0x18) < 3) {
            uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar47,0);
          }
          fVar51 = Tools__GetFloatByString(*(System_String_o **)(lVar30 + 0x30),(MethodInfo *)0x0);
          pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar39 != (FrameWork_GameManager_o *)0x0) {
            pFVar33 = (pFVar39->fields).m_PlayerManager;
            if (pFVar33 != (FrameWork_PlayerManager_o *)0x0) {
              pUVar5 = (pFVar33->fields).PlayerPrefab;
              if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                lVar28 = UnityEngine_GameObject__GetComponent<Renderer>
                                   (pUVar5,
                                    Method_UnityEngine_GameObject_GetComponent<CharacterController>__
                                   );
                if (lVar28 != 0) {
                  UnityEngine_Collider__set_enabled(lVar28,0);
                  pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar39 != (FrameWork_GameManager_o *)0x0) {
                    pFVar33 = (pFVar39->fields).m_PlayerManager;
                    if (pFVar33 != (FrameWork_PlayerManager_o *)0x0) {
                      pUVar5 = (pFVar33->fields).PlayerPrefab;
                      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                        lVar28 = UnityEngine_GameObject__get_transform(pUVar5,0);
                        local_e0 = fVar14;
                        fStack_dc = fVar52;
                        local_d8 = fVar51;
                        if (lVar28 != 0) {
                          local_c0._28_4_ = fVar52;
                          local_c0._24_4_ = (int32_t)fVar14;
                          local_c0._32_4_ = fVar51;
                          UnityEngine_Transform__set_position_Injected(lVar28);
                          if (5 < (int)*(uint *)(lVar30 + 0x18)) {
                            if (*(uint *)(lVar30 + 0x18) < 4) {
                              uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar47,0);
                            }
                            pSVar43 = *(System_String_o **)(lVar30 + 0x38);
                            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            fVar14 = Tools__GetFloatByString(pSVar43,(MethodInfo *)0x0);
                            if (*(uint *)(lVar30 + 0x18) < 5) {
                              uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar47,0);
                            }
                            fVar52 = Tools__GetFloatByString
                                               (*(System_String_o **)(lVar30 + 0x40),
                                                (MethodInfo *)0x0);
                            if (*(uint *)(lVar30 + 0x18) < 6) {
                              uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar47,0);
                            }
                            fVar51 = Tools__GetFloatByString
                                               (*(System_String_o **)(lVar30 + 0x48),
                                                (MethodInfo *)0x0);
                            pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (pFVar39 == (FrameWork_GameManager_o *)0x0) goto LAB_180de776d;
                            pFVar33 = (pFVar39->fields).m_PlayerManager;
                            if (pFVar33 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180de776d;
                            pUVar5 = (pFVar33->fields).PlayerPrefab;
                            if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_180de776d;
                            lVar30 = UnityEngine_GameObject__get_transform(pUVar5,0);
                            local_e0 = fVar14;
                            fStack_dc = fVar52;
                            local_d8 = fVar51;
                            if (lVar30 == 0) goto LAB_180de776d;
                            local_c0._28_4_ = fVar52;
                            local_c0._24_4_ = (int32_t)fVar14;
                            local_c0._32_4_ = fVar51;
                            UnityEngine_Transform__set_localEulerAngles(lVar30,local_c0 + 0x18);
                          }
                          pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if ((((pFVar39 != (FrameWork_GameManager_o *)0x0) &&
                               (pFVar33 = (pFVar39->fields).m_PlayerManager,
                               pFVar33 != (FrameWork_PlayerManager_o *)0x0)) &&
                              (pUVar5 = (pFVar33->fields).PlayerPrefab,
                              pUVar5 != (UnityEngine_GameObject_o *)0x0)) &&
                             (lVar30 = UnityEngine_GameObject__GetComponent<Renderer>
                                                 (pUVar5,
                                                  Method_UnityEngine_GameObject_GetComponent<CharacterController>__
                                                 ), lVar30 != 0)) {
                            UnityEngine_Collider__set_enabled(lVar30);
                            pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if ((pFVar39 != (FrameWork_GameManager_o *)0x0) &&
                               (pFVar33 = (pFVar39->fields).m_PlayerManager,
                               pFVar33 != (FrameWork_PlayerManager_o *)0x0)) {
                              if ((pFVar33->fields)._curmaptype == 9) {
                                FrameWork_PlayerManager__set_curMapType(pFVar33,1,(MethodInfo *)0x0)
                                ;
                                pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if (((pFVar39 == (FrameWork_GameManager_o *)0x0) ||
                                    (pFVar20 = (pFVar39->fields).m_CameraManager,
                                    pFVar20 == (FrameWork_CameraManager_o *)0x0)) ||
                                   ((pUVar6 = (pFVar20->fields).MainCamera,
                                    pUVar6 == (UnityEngine_Camera_o *)0x0 ||
                                    (lVar30 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                        (pUVar6,0), lVar30 == 0))))
                                goto LAB_180de776d;
                                UnityEngine_GameObject__SetActive(lVar30,1,0);
                                pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if (((pFVar39 == (FrameWork_GameManager_o *)0x0) ||
                                    (pFVar15 = (pFVar39->fields).m_SceneManager,
                                    pFVar15 == (FrameWork_SceneManager_o *)0x0)) ||
                                   (pUVar5 = (pFVar15->fields).LightParent,
                                   pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180de776d;
                                UnityEngine_GameObject__SetActive(pUVar5,1,0);
                                __this_00 = (pFVar33->fields).GetHomeSystem;
                                if (__this_00 == (HomeSystem_o *)0x0) goto LAB_180de776d;
                                HomeSystem__ReleaseJiaJuHandler(__this_00,(MethodInfo *)0x0);
                              }
                              pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if ((pFVar39 != (FrameWork_GameManager_o *)0x0) &&
                                 (pFVar15 = (pFVar39->fields).m_SceneManager,
                                 pFVar15 != (FrameWork_SceneManager_o *)0x0)) {
                                FrameWork_SceneManager__CheckStallTrigger(pFVar15,(MethodInfo *)0x0)
                                ;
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
    goto LAB_180de776d;
  case 0x1f:
    FUN_1800021e0(model);
    uVar47 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    cVar7 = System_Int32__TryParse(uVar47);
    if (cVar7 != '\0') {
      uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
      FUN_1800021e0(pFVar39);
      pFVar33 = FrameWork_GameManager__GetPlayerManager(pFVar39,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar33);
      pPVar34 = (PlayerDataSystem_o *)FUN_180002430(pFVar33);
      iVar13 = local_e8;
      FUN_1800021e0(pPVar34);
      bVar8 = PlayerDataSystem__AddFriend(pPVar34,iVar13,(MethodInfo *)0x0);
      if (!bVar8) {
        return;
      }
      uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
      FUN_1800021e0(pFVar39);
      pFVar40 = FrameWork_GameManager__GetDataManager(pFVar39,(MethodInfo *)0x0);
      iVar13 = local_e8;
      FUN_1800021e0(pFVar40);
      __this_03 = FrameWork_DataManager__GetNpcInfo(pFVar40,iVar13,(MethodInfo *)0x0);
      if (__this_03 == (npcBriefConfig_o *)0x0) {
        return;
      }
      FUN_1800021e0(__this_03);
      iVar12 = FUN_18000a5e0(__this_03);
      if (iVar12 == 1) {
        uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
        FUN_1800021e0(pFVar39);
        pFVar45 = FrameWork_GameManager__GetUIManager(pFVar39,(MethodInfo *)0x0);
        pMVar50 = (MethodInfo *)0x1;
        pSVar46 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo);
        FUN_1800021e0(__this_03);
        pIVar42 = System_Runtime_Serialization_SerializationEntry__get_Value
                            ((System_Runtime_Serialization_SerializationEntry_o *)__this_03,pMVar50)
        ;
        FUN_1800021e0(pSVar46);
        FUN_180002260(pSVar46,pIVar42);
        FUN_180002480(pSVar46,0,pIVar42);
        FUN_1800021e0(pFVar45);
        FrameWork_UIManager__ShowCatchTopUI(pFVar45,0xd9,true,pSVar46,(MethodInfo *)0x0);
        return;
      }
      uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
      FUN_1800021e0(pFVar39);
      pFVar45 = FrameWork_GameManager__GetUIManager(pFVar39,(MethodInfo *)0x0);
      pSVar46 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,3);
      local_res10[0] = 0.0;
      uVar47 = il2cpp_value_box(int_TypeInfo,local_res10);
      FUN_1800021e0(pSVar46);
      FUN_180002260(pSVar46,uVar47);
      FUN_180002480(pSVar46,0,uVar47);
      local_f4 = 7;
      uVar47 = il2cpp_value_box(int_TypeInfo,&local_f4);
      FUN_1800021e0(pSVar46);
      FUN_180002260(pSVar46,uVar47);
      pMVar50 = (MethodInfo *)0x1;
      FUN_180002480(pSVar46,1,uVar47);
      FUN_1800021e0(__this_03);
      pIVar42 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)__this_03,pMVar50);
      FUN_1800021e0(pSVar46);
      FUN_180002260(pSVar46,pIVar42);
      FUN_180002480(pSVar46,2,pIVar42);
      FUN_1800021e0(pFVar45);
      FrameWork_UIManager__ShowCatchTopUI(pFVar45,0x68,true,pSVar46,(MethodInfo *)0x0);
      return;
    }
    FUN_1800021e0(model);
    uVar47 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    pIVar42 = (Il2CppObject *)System_String__Concat(STR_NPCID________26dbbf8,uVar47,0);
    goto LAB_180de640c;
  case 0x20:
    FUN_1800021e0(model);
    uVar47 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    uVar32 = FUN_18015bbf0(char___TypeInfo,1);
    FUN_1800021e0(uVar32);
    FUN_1800024f0(uVar32,0,0x23);
    FUN_1800021e0(uVar47);
    lVar30 = System_String__Split(uVar47,uVar32,0);
    FUN_1800021e0(lVar30);
    if (*(int *)(lVar30 + 0x18) != 2) {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      Log__Error(STR____________26daa78,(MethodInfo *)0x0);
      return;
    }
    FUN_1800021e0(lVar30);
    uVar47 = FUN_180002450(lVar30,0);
    FUN_1800021e0(lVar30);
    uVar32 = FUN_180002450(lVar30);
    uVar11 = System_Int32__Parse(uVar32);
    uVar32 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar32);
    FUN_1800021e0(pFVar39);
    pFVar29 = FrameWork_GameManager__GetTaskManager(pFVar39,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar29);
    uVar32 = il2cpp_class_get_element_class(pFVar29);
    FUN_1800021e0(uVar32);
    cVar7 = FUN_1800025f0(uVar32,uVar47,
                          Method_System_Collections_Generic_Dictionary<string,_int>_ContainsKey__);
    if (cVar7 != '\0') {
      return;
    }
    uVar32 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar32);
    FUN_1800021e0(pFVar39);
    pFVar29 = FrameWork_GameManager__GetTaskManager(pFVar39,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar29);
    uVar32 = il2cpp_class_get_element_class(pFVar29);
LAB_180de5922:
    FUN_1800021e0(uVar32);
    FUN_180002630(uVar32,uVar47,uVar11,
                  Method_System_Collections_Generic_Dictionary<string,_int>_Add__);
    break;
  case 0x23:
    uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
    FUN_1800021e0(pFVar39);
    pFVar33 = FrameWork_GameManager__GetPlayerManager(pFVar39,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar33);
    pPVar34 = (PlayerDataSystem_o *)FUN_180002430(pFVar33);
    FUN_1800021e0(pPVar34);
    PlayerDataSystem__DisnectFriend(pPVar34,(MethodInfo *)0x0);
    break;
  case 0x24:
    pSVar43 = (model->fields).Args;
    if ((pSVar43 == (System_String_o *)0x0) || ((pSVar43->fields).m_stringLength == 0)) {
      pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar39 != (FrameWork_GameManager_o *)0x0) {
        pFVar21 = (pFVar39->fields).m_AudioManager;
        if (pFVar21 != (FrameWork_AudioManager_o *)0x0) {
          FrameWork_AudioManager__CloseMusic(pFVar21,(MethodInfo *)0x0);
          break;
        }
      }
    }
    else {
      pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar39 != (FrameWork_GameManager_o *)0x0) {
        pFVar21 = (pFVar39->fields).m_AudioManager;
        if (pFVar21 != (FrameWork_AudioManager_o *)0x0) {
          FrameWork_AudioManager__PlayMusic(pFVar21,pSVar43,(MethodInfo *)0x0);
          break;
        }
      }
    }
    goto LAB_180de776d;
  case 0x27:
    pSVar43 = (model->fields).Args;
    uVar47 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    cVar7 = System_Number__TryParseInt32(pSVar43,7,uVar47,&local_e4,0);
    if ((cVar7 != '\0') && (local_e4 != 0.0)) {
      pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar39 == (FrameWork_GameManager_o *)0x0) {
LAB_180de7891:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar22 = (pFVar39->fields).m_MessageManager;
      pSVar46 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res10[0] = local_e4;
      pIVar42 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
      if (pSVar46 == (System_Object_array *)0x0) goto LAB_180de7891;
      if ((pIVar42 != (Il2CppObject *)0x0) &&
         (lVar30 = FUN_18011e180(pIVar42,(((pSVar46->obj).klass)->_1).element_class), lVar30 == 0))
      {
        uVar47 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar47,0);
      }
      if ((int)pSVar46->max_length == 0) {
        uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar47,0);
      }
      pSVar46->m_Items[0] = pIVar42;
      if (pFVar22 == (FrameWork_MessageManager_o *)0x0) goto LAB_180de7891;
      FrameWork_MessageManager__DelayDispatchMessage(pFVar22,0xbbd,pSVar46,(MethodInfo *)0x0);
    }
    pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar39 == (FrameWork_GameManager_o *)0x0) goto LAB_180de776d;
    pFVar21 = (pFVar39->fields).m_AudioManager;
    if (pFVar21 == (FrameWork_AudioManager_o *)0x0) goto LAB_180de776d;
    if ((pFVar21->fields).npccontentSource == (UnityEngine_AudioSource_o *)0x0) goto LAB_180de776d;
    UnityEngine_AudioSource__Stop();
    pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar39 == (FrameWork_GameManager_o *)0x0) goto LAB_180de776d;
    pFVar15 = (pFVar39->fields).m_SceneManager;
    if (pFVar15 == (FrameWork_SceneManager_o *)0x0) goto LAB_180de776d;
    FrameWork_SceneManager__CheckStallTrigger(pFVar15,(MethodInfo *)0x0);
    pFVar48 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
    if (pFVar48 == (FrameWork_GameTimeManager_o *)0x0) goto LAB_180de776d;
LAB_180de3ac3:
    FrameWork_GameTimeManager__ExitPanelCheckTime(pFVar48,true,(MethodInfo *)0x0);
    break;
  case 0x28:
    FUN_1800021e0(model);
    uVar47 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    uVar32 = FUN_18015bbf0(char___TypeInfo,1);
    FUN_1800021e0(uVar32);
    FUN_1800024f0(uVar32,0,0x23);
    FUN_1800021e0(uVar47);
    uVar47 = System_String__Split(uVar47,uVar32,0);
    FUN_1800021e0(uVar47);
    uVar32 = FUN_180002450(uVar47,0);
    iVar13 = System_Int32__Parse(uVar32,0);
    FUN_1800021e0(uVar47);
    uVar47 = FUN_180002450(uVar47);
    changeV = System_Int32__Parse(uVar47);
    uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
    FUN_1800021e0(pFVar39);
    pFVar33 = FrameWork_GameManager__GetPlayerManager(pFVar39,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar33);
    pPVar34 = (PlayerDataSystem_o *)FUN_180002430(pFVar33);
    FUN_1800021e0(pPVar34);
    PlayerDataSystem__SetNpcStroyProgress(pPVar34,iVar13,changeV,(MethodInfo *)0x0);
    break;
  case 0x29:
    lVar30 = il2cpp_class_get_declaring_type(__this);
    if (lVar30 != 0) {
      pFVar31 = (FrameWork_TimerCallback_o *)il2cpp_class_get_declaring_type(__this);
      FUN_1800021e0(pFVar31);
      FrameWork_TimerCallback__Invoke(pFVar31,(MethodInfo *)0x0);
      FUN_18006f4f0(__this);
    }
    uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
    FUN_1800021e0(pFVar39);
    pFVar33 = FrameWork_GameManager__GetPlayerManager(pFVar39,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar33);
    FrameWork_PlayerManager__ProcessNight(pFVar33,0,(MethodInfo *)0x0);
    break;
  case 0x2a:
    pSVar43 = (model->fields).Args;
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar13 = System_Number__ParseInt32(pSVar43,7);
    pFVar39 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar39 != (FrameWork_GameManager_o *)0x0) {
      pFVar33 = (pFVar39->fields).m_PlayerManager;
      if (pFVar33 != (FrameWork_PlayerManager_o *)0x0) {
        pPVar34 = (pFVar33->fields).GetPlayerDataSystem;
        if (pPVar34 != (PlayerDataSystem_o *)0x0) {
          PlayerDataSystem__RemovePhoneNPCID(pPVar34,iVar13,(MethodInfo *)0x0);
          break;
        }
      }
    }
LAB_180de776d:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  case 0x2c:
    FUN_1800021e0(model);
    uVar47 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    uVar32 = FUN_18015bbf0(char___TypeInfo);
    FUN_1800021e0(uVar32);
    FUN_1800024f0(uVar32);
    FUN_1800021e0(uVar47);
    uVar47 = System_String__Split(uVar47,uVar32);
    FUN_1800021e0(uVar47);
    uVar32 = FUN_180002450(uVar47,0);
    iVar12 = System_Int32__Parse(uVar32,0);
    if (iVar12 == 1) {
      FUN_1800021e0(uVar47);
      uVar32 = FUN_180002450(uVar47);
      fVar14 = (float)System_Single__Parse(uVar32);
      uVar32 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar32);
      FUN_1800021e0(pFVar39);
      pFVar40 = FrameWork_GameManager__GetDataManager(pFVar39,(MethodInfo *)0x0);
      FUN_1800021e0(uVar47);
      uVar47 = FUN_180002450(uVar47,1);
      iVar13 = System_Int32__Parse(uVar47,0);
      FUN_1800021e0(pFVar40);
      item = FrameWork_DataManager__GetItemGarbageConfig(pFVar40,iVar13,(MethodInfo *)0x0);
      if (item == (ItemGarbageConfig_o *)0x0) {
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        Log__Error(STR___id_________26db868,(MethodInfo *)0x0);
        return;
      }
      FUN_1800021e0(item);
      TMPro_FloatTween__GetDuration(item);
      FUN_180002d90();
      FUN_180002d90();
      fVar52 = (float)FUN_180002d90();
      fVar52 = (float)(int)fVar52 / DAT_182366888;
      uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
      FUN_1800021e0(pFVar39);
      pFVar37 = FrameWork_GameManager__GetKnapsackManager(pFVar39,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar37);
      bVar8 = FrameWork_knapsackManager__AddGarbage(pFVar37,item,fVar14,fVar52,(MethodInfo *)0x0);
      if (bVar8) {
        uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
        FUN_1800021e0(pFVar39);
        pFVar45 = FrameWork_GameManager__GetUIManager(pFVar39,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar45);
        pMVar50 = (MethodInfo *)0x7;
        __this_04 = (GameMainPanel_o *)FUN_180003d80(pFVar45);
        FUN_1800021e0(item);
        local_res10[0] =
             (float)WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)item,pMVar50);
        uVar32 = il2cpp_value_box(int_TypeInfo,local_res10);
        uVar47 = STR_item__26f53d8;
        goto LAB_180de7287;
      }
      uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
      FUN_1800021e0(pFVar39);
      pFVar45 = FrameWork_GameManager__GetUIManager(pFVar39,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar45);
      uVar47 = FUN_18000a930(pFVar45,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      uVar32 = FUN_18015bbf0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      pLVar35 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar46 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
      FUN_1800021e0(pSVar46);
      FUN_180002260(pSVar46,STR____________26dcb30);
    }
    else {
      FUN_1800021e0(uVar47);
      uVar32 = FUN_180002450(uVar47,0);
      iVar12 = System_Int32__Parse(uVar32,0);
      if (iVar12 == 2) {
        FUN_1800021e0(uVar47);
        uVar32 = FUN_180002450(uVar47,1);
        fVar14 = (float)System_Int32__Parse(uVar32,0);
        FUN_1800021e0(uVar47);
        uVar47 = FUN_180002450(uVar47);
        iVar13 = System_Int32__Parse(uVar47);
        uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
        FUN_1800021e0(pFVar39);
        pFVar40 = FrameWork_GameManager__GetDataManager(pFVar39,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar40);
        pIVar36 = FrameWork_DataManager__GetToolConfig(pFVar40,(int32_t)fVar14,(MethodInfo *)0x0);
        if (pIVar36 == (ItemToolConfig_o *)0x0) {
LAB_180de6f55:
          uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
          FUN_1800021e0(pFVar39);
          pFVar33 = FrameWork_GameManager__GetPlayerManager(pFVar39,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar33);
          pPVar34 = (PlayerDataSystem_o *)FUN_180002430(pFVar33);
          FUN_1800021e0(pPVar34);
          bVar8 = PlayerDataSystem__AddTool(pPVar34,(int32_t)fVar14,iVar13,(MethodInfo *)0x0);
        }
        else {
          FUN_1800021e0(pIVar36);
          iVar12 = TMPro_TMP_TextProcessingStack<object>__get_Count(pIVar36);
          if (iVar12 != 0x28) {
            FUN_1800021e0(pIVar36);
            iVar12 = TMPro_TMP_TextProcessingStack<object>__get_Count(pIVar36);
            if (iVar12 != 0x32) goto LAB_180de6f55;
          }
          uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
          FUN_1800021e0(pFVar39);
          pFVar33 = FrameWork_GameManager__GetPlayerManager(pFVar39,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar33);
          pPVar34 = (PlayerDataSystem_o *)FUN_180002430(pFVar33);
          FUN_1800021e0(pPVar34);
          bVar8 = PlayerDataSystem__AddFood(pPVar34,(int32_t)fVar14,iVar13,(MethodInfo *)0x0);
        }
        if (bVar8 != false) {
          uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
          FUN_1800021e0(pFVar39);
          pFVar45 = FrameWork_GameManager__GetUIManager(pFVar39,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar45);
          __this_04 = (GameMainPanel_o *)FUN_180003d80(pFVar45,7);
          local_res10[0] = fVar14;
          uVar32 = il2cpp_value_box(int_TypeInfo,local_res10);
          uVar47 = STR_tool__26dc698;
LAB_180de7287:
          pSVar43 = (System_String_o *)System_String__Concat(uVar47,uVar32);
          FUN_1800021e0(__this_04);
          GameMainPanel__ShowPickUpToBag(__this_04,pSVar43,(MethodInfo *)0x0);
          return;
        }
        uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
        FUN_1800021e0(pFVar39);
        pFVar45 = FrameWork_GameManager__GetUIManager(pFVar39,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar45);
        uVar47 = FUN_18000a930(pFVar45,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        uVar32 = FUN_18015bbf0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pLVar35 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar46 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar46);
        FUN_180002260(pSVar46,STR______________26dbde0);
      }
      else {
        FUN_1800021e0(uVar47);
        uVar32 = FUN_180002450(uVar47,0);
        iVar12 = System_Int32__Parse(uVar32,0);
        if (iVar12 != 3) {
          return;
        }
        FUN_1800021e0(uVar47);
        uVar32 = FUN_180002450(uVar47,1);
        iVar13 = System_Int32__Parse(uVar32,0);
        FUN_1800021e0(uVar47);
        uVar47 = FUN_180002450(uVar47);
        System_Int32__Parse(uVar47);
        uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
        FUN_1800021e0(pFVar39);
        pFVar33 = FrameWork_GameManager__GetPlayerManager(pFVar39,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar33);
        pPVar34 = (PlayerDataSystem_o *)FUN_180002430(pFVar33);
        FUN_1800021e0(pPVar34);
        iVar13 = PlayerDataSystem__AddCloth(pPVar34,iVar13,true,100,(MethodInfo *)0x0);
        if (iVar13 != -1) {
          return;
        }
        uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
        FUN_1800021e0(pFVar39);
        pFVar45 = FrameWork_GameManager__GetUIManager(pFVar39,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar45);
        uVar47 = FUN_18000a930(pFVar45,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        uVar32 = FUN_18015bbf0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        pLVar35 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar46 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        FUN_1800021e0(pSVar46);
        FUN_180002260(pSVar46,STR______________26dae08);
      }
    }
    FUN_180002480(pSVar46,0);
    FUN_1800021e0(pLVar35);
    pSVar43 = LanguageTools__GetLanguage(pLVar35,pSVar46,(MethodInfo *)0x0);
    FUN_1800021e0(uVar32);
    FUN_180002260(uVar32,pSVar43);
    FUN_180002480(uVar32,0,pSVar43);
    local_res10[0] = 2.8026e-45;
    uVar38 = il2cpp_value_box(int_TypeInfo,local_res10);
    FUN_1800021e0(uVar32);
    FUN_180002260(uVar32,uVar38);
    FUN_180002480(uVar32,1,uVar38);
    FUN_1800021e0(uVar47);
    FUN_180002d20(10,uVar47,uVar32);
    break;
  case 0x2d:
    FUN_1800021e0(model);
    uVar47 = UnityEngine_UI_SpriteState__get_disabledSprite(model);
    cVar7 = System_Int32__TryParse(uVar47);
    if (cVar7 == '\0') {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      Log__Error(STR___steam_______26dcb48,(MethodInfo *)0x0);
      return;
    }
    uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
    FUN_1800021e0(pFVar39);
    pFVar40 = FrameWork_GameManager__GetDataManager(pFVar39,(MethodInfo *)0x0);
    fVar14 = local_res20;
    FUN_1800021e0(pFVar40);
    pGVar41 = FrameWork_DataManager__GetAchievementInfo(pFVar40,(int32_t)fVar14,(MethodInfo *)0x0);
    if (pGVar41 != (GameAchievement_o *)0x0) {
      FUN_1800021e0(pGVar41);
      pSVar43 = (System_String_o *)il2cpp_class_get_declaring_type(pGVar41);
      cVar7 = Newtonsoft_Json_Utilities_StringUtils__IsNullOrEmpty(pSVar43);
      if (cVar7 != '\0') {
        return;
      }
      uVar47 = il2cpp_class_get_static_field_data(SteamTool_TypeInfo);
      uVar47 = il2cpp_assembly_get_image(uVar47);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      cVar7 = UnityEngine_Object__op_Equality(uVar47);
      if (cVar7 != '\0') {
        uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
        FUN_1800021e0(pFVar39);
        pFVar45 = FrameWork_GameManager__GetUIManager(pFVar39,(MethodInfo *)0x0);
        pSVar46 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
        local_res10[0] = local_res20;
        uVar47 = il2cpp_value_box(int_TypeInfo,local_res10);
        FUN_1800021e0(pSVar46);
        FUN_180002260(pSVar46,uVar47);
        FUN_180002480(pSVar46,0,uVar47);
        FUN_1800021e0(pFVar45);
        FrameWork_UIManager__ShowCatchTopUI(pFVar45,0xc4,true,pSVar46,(MethodInfo *)0x0);
        return;
      }
      uVar47 = il2cpp_class_get_static_field_data(SteamTool_TypeInfo);
      pSVar44 = (SteamTool_o *)il2cpp_assembly_get_image(uVar47);
      FUN_1800021e0(pSVar44);
      bVar8 = SteamTool__GetAchievement(pSVar44,pSVar43,(MethodInfo *)0x0);
      if (bVar8) {
        return;
      }
      uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar39 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar47);
      FUN_1800021e0(pFVar39);
      pFVar45 = FrameWork_GameManager__GetUIManager(pFVar39,(MethodInfo *)0x0);
      pSVar46 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
      local_res10[0] = local_res20;
      uVar47 = il2cpp_value_box(int_TypeInfo,local_res10);
      FUN_1800021e0(pSVar46);
      FUN_180002260(pSVar46,uVar47);
      FUN_180002480(pSVar46,0,uVar47);
      FUN_1800021e0(pFVar45);
      FrameWork_UIManager__ShowCatchTopUI(pFVar45,0xc4,true,pSVar46,(MethodInfo *)0x0);
      uVar47 = il2cpp_class_get_static_field_data(SteamTool_TypeInfo);
      pSVar44 = (SteamTool_o *)il2cpp_assembly_get_image(uVar47);
      fVar14 = local_res20;
      if (pSVar44 == (SteamTool_o *)0x0) {
        return;
      }
      FUN_1800021e0(pSVar44);
      SteamTool__SetAchievement(pSVar44,(int32_t)fVar14,(MethodInfo *)0x0);
      return;
    }
    local_res10[0] = local_res20;
    uVar47 = il2cpp_value_box(int_TypeInfo,local_res10);
    pIVar42 = (Il2CppObject *)System_String__Concat(STR___steam_______achid___27031e0,uVar47,0);
LAB_180de640c:
    if (((Log_TypeInfo->_2).bitflags2 & 2) != 0) {
      uVar2 = (Log_TypeInfo->_2).cctor_finished;
LAB_180de3bd7:
      if (uVar2 == 0) {
        il2cpp_runtime_class_init();
      }
    }
LAB_180de3bde:
    Log__Error(pIVar42,(MethodInfo *)0x0);
    break;
  case 0x2f:
    uVar47 = il2cpp_class_get_static_field_data(FrameWork_GameTimeManager_TypeInfo);
    pFVar48 = (FrameWork_GameTimeManager_o *)il2cpp_assembly_get_image(uVar47);
    FUN_1800021e0(pFVar48);
    FrameWork_GameTimeManager__FriendToLiuSu(pFVar48,(MethodInfo *)0x0);
  }
  return;
}


// ==== DialogPanel_D$$HidePanel @ 180de7970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_D__HidePanel(DialogPanel_D_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *pFVar2;
  UnityEngine_AudioSource_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  if (DAT_1826c7206 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19b40 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7206 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  if ((__this->fields).isCloseMusic != false) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_180de7a96;
    FrameWork_AudioManager__set_CtrlToEnvir(pFVar2,true,(MethodInfo *)0x0);
  }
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
    (*DAT_1826d4280)(pUVar3,1);
    (__this->fields).isCloseMusic = false;
    return;
  }
LAB_180de7a96:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel_D.<>c__DisplayClass10_0$$<ParseDialogEvent>b__0 @ 180de7aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_D_<>c__DisplayClass10_0__<ParseDialogEvent>b__0
               (DialogPanel_D___c__DisplayClass10_0_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FoodConfig_o *pFVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  FrameWork_UIManager_o *__this_00;
  System_String_o *pSVar9;
  char cVar10;
  System_Object_array *pSVar11;
  Il2CppObject *pIVar12;
  longlong lVar13;
  undefined8 uVar14;
  int32_t local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c7203 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51748 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5174c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7203 = '\x01';
  }
  pFVar2 = (__this->fields).fc;
  if (pFVar2 == (FoodConfig_o *)0x0) {
    return;
  }
  if ((pFVar2->fields).emotion != 0) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180de8023;
    pFVar4 = (pFVar3->fields).m_MessageManager;
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res8[0] = 2;
    pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
    if (pSVar11 == (System_Object_array *)0x0) goto LAB_180de8023;
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar11->m_Items[0] = pIVar12;
    pFVar2 = (__this->fields).fc;
    if (pFVar2 == (FoodConfig_o *)0x0) goto LAB_180de8023;
    iVar1 = (pFVar2->fields).emotion;
    uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar12 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar14);
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((uint)pSVar11->max_length < 2) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar11->m_Items[1] = pIVar12;
    if (pFVar4 == (FrameWork_MessageManager_o *)0x0) goto LAB_180de8023;
    FrameWork_MessageManager__DelayDispatchMessage(pFVar4,0xbb9,pSVar11,(MethodInfo *)0x0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)) {
    pSVar8 = (pPVar7->fields).activeFoodList;
    pFVar2 = (__this->fields).fc;
    if ((pFVar2 != (FoodConfig_o *)0x0) && (pSVar8 != (System_Collections_Generic_List_int__o *)0x0)
       ) {
      cVar10 = FUN_180002540(pSVar8,(pFVar2->fields).foodid);
      if (cVar10 != '\0') {
        return;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0))
         && ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0 &&
             (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)))) {
        pSVar8 = (pPVar7->fields).activeFoodList;
        pFVar2 = (__this->fields).fc;
        if ((pFVar2 != (FoodConfig_o *)0x0) &&
           (pSVar8 != (System_Collections_Generic_List_int__o *)0x0)) {
          FUN_180003cf0(pSVar8,(pFVar2->fields).foodid);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            pFVar4 = (pFVar3->fields).m_MessageManager;
            pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            local_res8[0] = CONCAT31(local_res8[0]._1_3_,1);
            pIVar12 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
            if (pSVar11 != (System_Object_array *)0x0) {
              if ((pIVar12 != (Il2CppObject *)0x0) &&
                 (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              if ((int)pSVar11->max_length == 0) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              pSVar11->m_Items[0] = pIVar12;
              if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (pFVar4,0x139d,pSVar11,(MethodInfo *)0x0);
                pFVar2 = (__this->fields).fc;
                if (pFVar2 != (FoodConfig_o *)0x0) {
                  if ((pFVar2->fields).CityCollect < 1) {
                    return;
                  }
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                    __this_00 = (pFVar3->fields).m_UIManager;
                    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
                    pFVar2 = (__this->fields).fc;
                    if (pFVar2 != (FoodConfig_o *)0x0) {
                      local_res8[0] = (pFVar2->fields).CityCollect;
                      pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                      if (pSVar11 != (System_Object_array *)0x0) {
                        if ((pIVar12 != (Il2CppObject *)0x0) &&
                           (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).
                                                           element_class), lVar13 == 0)) {
                          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        if ((int)pSVar11->max_length == 0) {
                          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        pSVar11->m_Items[0] = pIVar12;
                        local_res8[0] = 1;
                        pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                        if ((pIVar12 != (Il2CppObject *)0x0) &&
                           (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).
                                                           element_class), lVar13 == 0)) {
                          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        if ((uint)pSVar11->max_length < 2) {
                          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        pSVar11->m_Items[1] = pIVar12;
                        pFVar2 = (__this->fields).fc;
                        if (pFVar2 != (FoodConfig_o *)0x0) {
                          pSVar9 = (pFVar2->fields).name;
                          if ((pSVar9 != (System_String_o *)0x0) &&
                             (lVar13 = FUN_18011e180(pSVar9,(((pSVar11->obj).klass)->_1).
                                                            element_class), lVar13 == 0)) {
                            uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar14,0);
                          }
                          if ((uint)pSVar11->max_length < 3) {
                            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar14,0);
                          }
                          pSVar11->m_Items[2] = (Il2CppObject *)pSVar9;
                          pFVar2 = (__this->fields).fc;
                          if (pFVar2 != (FoodConfig_o *)0x0) {
                            local_res8[0] = (pFVar2->fields).foodid;
                            pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                            if ((pIVar12 != (Il2CppObject *)0x0) &&
                               (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).
                                                               element_class), lVar13 == 0)) {
                              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar14,0);
                            }
                            if ((uint)pSVar11->max_length < 4) {
                              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar14,0);
                            }
                            pSVar11->m_Items[3] = pIVar12;
                            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                              FrameWork_UIManager__ShowCatchTopUI
                                        (__this_00,0x68,true,pSVar11,(MethodInfo *)0x0);
                              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                                pFVar4 = (pFVar3->fields).m_MessageManager;
                                pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                                local_res8[0] = 0xe;
                                pIVar12 = (Il2CppObject *)
                                          FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
                                if (pSVar11 != (System_Object_array *)0x0) {
                                  if ((pIVar12 != (Il2CppObject *)0x0) &&
                                     (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).
                                                                     element_class), lVar13 == 0)) {
                                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar14,0);
                                  }
                                  if ((int)pSVar11->max_length == 0) {
                                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar14,0);
                                  }
                                  pSVar11->m_Items[0] = pIVar12;
                                  if ((STR_10_2733058 != (Il2CppObject *)0x0) &&
                                     (lVar13 = FUN_18011e180(STR_10_2733058,
                                                             (((pSVar11->obj).klass)->_1).
                                                             element_class), lVar13 == 0)) {
                                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar14,0);
                                  }
                                  if ((uint)pSVar11->max_length < 2) {
                                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar14,0);
                                  }
                                  pSVar11->m_Items[1] = STR_10_2733058;
                                  if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
                                    FrameWork_MessageManager__DelayDispatchMessage
                                              (pFVar4,0xbb9,pSVar11,(MethodInfo *)0x0);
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
LAB_180de8023:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel_D.<>c__DisplayClass10_0$$<ParseDialogEvent>b__1 @ 180de8140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_D_<>c__DisplayClass10_0__<ParseDialogEvent>b__1
               (DialogPanel_D___c__DisplayClass10_0_o *__this,MethodInfo *method)

{
  DialogPanel_D_o *pDVar1;
  FrameWork_TimerCallback_o *__this_00;
  FoodConfig_o *pFVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  FriendInfo_o *pFVar8;
  PlayerConf_o *pPVar9;
  System_Collections_Generic_List_int__o *pSVar10;
  char cVar11;
  int32_t iVar12;
  System_Object_array *pSVar13;
  Il2CppObject *pIVar14;
  longlong lVar15;
  undefined8 uVar16;
  int iVar17;
  float fVar18;
  undefined4 local_res8 [2];
  
  if (DAT_1826c721e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51750 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51754 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c721e = '\x01';
  }
  pDVar1 = (__this->fields).__4__this;
  if (pDVar1 == (DialogPanel_D_o *)0x0) goto LAB_180de8713;
  (*(pDVar1->klass->vtable)._7_OnRecovery.methodPtr)();
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
  if (__this_00 == (FrameWork_TimerCallback_o *)0x0) goto LAB_180de8713;
  FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  pFVar2 = (__this->fields).fc;
  if (pFVar2 == (FoodConfig_o *)0x0) goto LAB_180de8713;
  if ((pFVar2->fields).satiety != 0) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180de8713;
    pFVar4 = (pFVar3->fields).m_MessageManager;
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res8[0] = 1;
    pIVar14 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_180de8713;
    if (pIVar14 != (Il2CppObject *)0x0) {
      lVar15 = FUN_18011e180(pIVar14,(((pSVar13->obj).klass)->_1).element_class);
      if (lVar15 == 0) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    if ((int)pSVar13->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar13->m_Items[0] = pIVar14;
    pFVar2 = (__this->fields).fc;
    if (pFVar2 == (FoodConfig_o *)0x0) goto LAB_180de8713;
    iVar12 = (pFVar2->fields).satiety;
    uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar14 = (Il2CppObject *)System_Number__FormatInt32(iVar12,0,uVar16);
    if (pIVar14 != (Il2CppObject *)0x0) {
      lVar15 = FUN_18011e180(pIVar14,(((pSVar13->obj).klass)->_1).element_class);
      if (lVar15 == 0) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    if ((uint)pSVar13->max_length < 2) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar13->m_Items[1] = pIVar14;
    if (pFVar4 == (FrameWork_MessageManager_o *)0x0) goto LAB_180de8713;
    FrameWork_MessageManager__DelayDispatchMessage(pFVar4,0xbb9,pSVar13,(MethodInfo *)0x0);
  }
  pFVar2 = (__this->fields).fc;
  if (pFVar2 == (FoodConfig_o *)0x0) goto LAB_180de8713;
  iVar17 = (pFVar2->fields).gratification;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (iVar17 < 1) {
    if (iVar17 < 0) {
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0))
      goto LAB_180de8713;
      iVar12 = PlayerDataSystem__GetFoodTired(pPVar6,(pFVar2->fields).foodid,(MethodInfo *)0x0);
      pFVar2 = (__this->fields).fc;
      if (pFVar2 == (FoodConfig_o *)0x0) goto LAB_180de8713;
      iVar17 = (pFVar2->fields).gratification;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar18 = (float)iVar12 * DAT_182365c88 + DAT_182365f50;
LAB_180de849e:
      fVar18 = fVar18 * (float)iVar17;
      goto LAB_180de84a5;
    }
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0))
    goto LAB_180de8713;
    iVar12 = PlayerDataSystem__GetFoodTired(pPVar6,(pFVar2->fields).foodid,(MethodInfo *)0x0);
    iVar17 = (int)((float)-iVar12 * DAT_182365c88);
  }
  else {
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0))
    goto LAB_180de8713;
    iVar12 = PlayerDataSystem__GetFoodTired(pPVar6,(pFVar2->fields).foodid,(MethodInfo *)0x0);
    if (iVar12 < 0x65) {
      pFVar2 = (__this->fields).fc;
      if (pFVar2 == (FoodConfig_o *)0x0) goto LAB_180de8713;
      iVar17 = (pFVar2->fields).gratification;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar18 = DAT_182365f50 - (float)iVar12 * DAT_182365c88;
      goto LAB_180de849e;
    }
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar18 = (float)(iVar12 * -2) * DAT_182365c88;
LAB_180de84a5:
    iVar17 = UnityEngine_Mathf__CeilToInt(fVar18,0);
  }
  if (iVar17 < -10) {
    iVar17 = -10;
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)) {
    pFVar8 = (pPVar7->fields).curFriend;
    if ((pFVar8 != (FriendInfo_o *)0x0) && ((pFVar8->fields).npcid == 0x7594)) {
      pFVar2 = (__this->fields).fc;
      if (pFVar2 == (FoodConfig_o *)0x0) goto LAB_180de8713;
      if ((pFVar2->fields).foodid == 0xc3b6) {
        iVar17 = iVar17 + 5;
      }
    }
    pPVar9 = (pFVar5->fields).PlayerConf;
    if ((pPVar9 != (PlayerConf_o *)0x0) &&
       (pSVar10 = (pPVar9->fields).unlabellist,
       pSVar10 != (System_Collections_Generic_List_int__o *)0x0)) {
      cVar11 = FUN_180002540(pSVar10,0x3fa);
      if (cVar11 != '\0') {
        iVar17 = iVar17 + 5;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0))
          && (pPVar9 = (pFVar5->fields).PlayerConf, pPVar9 != (PlayerConf_o *)0x0)) &&
         (pSVar10 = (pPVar9->fields).unlabellist,
         pSVar10 != (System_Collections_Generic_List_int__o *)0x0)) {
        cVar11 = FUN_180002540(pSVar10,0x7d6);
        if (cVar11 != '\0') {
          iVar17 = (int)((float)iVar17 * DAT_182365e84);
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0))
        {
          pPVar6 = (pFVar5->fields).GetPlayerDataSystem;
          pFVar2 = (__this->fields).fc;
          if ((pFVar2 != (FoodConfig_o *)0x0) && (pPVar6 != (PlayerDataSystem_o *)0x0)) {
            PlayerDataSystem__ChangeFoodTired(pPVar6,(pFVar2->fields).foodid,(MethodInfo *)0x0);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
              pFVar4 = (pFVar3->fields).m_MessageManager;
              pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
              local_res8[0] = 0xb;
              pIVar14 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
              if (pSVar13 != (System_Object_array *)0x0) {
                if (pIVar14 != (Il2CppObject *)0x0) {
                  lVar15 = FUN_18011e180(pIVar14,(((pSVar13->obj).klass)->_1).element_class);
                  if (lVar15 == 0) {
                    uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar16,0);
                  }
                }
                if ((int)pSVar13->max_length == 0) {
                  uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar16,0);
                }
                pSVar13->m_Items[0] = pIVar14;
                uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                pIVar14 = (Il2CppObject *)System_Number__FormatInt32(iVar17,0,uVar16);
                if (pIVar14 != (Il2CppObject *)0x0) {
                  lVar15 = FUN_18011e180(pIVar14,(((pSVar13->obj).klass)->_1).element_class);
                  if (lVar15 == 0) {
                    uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar16,0);
                  }
                }
                if ((uint)pSVar13->max_length < 2) {
                  uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar16,0);
                }
                pSVar13->m_Items[1] = pIVar14;
                if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (pFVar4,0xbb9,pSVar13,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180de8713:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogPanel_D.<>c__DisplayClass9_0$$<SetPLayerSelecctFunction>b__0 @ 180de8790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogPanel_D_<>c__DisplayClass9_0__<SetPLayerSelecctFunction>b__0
               (DialogPanel_D___c__DisplayClass9_0_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_DialogEventModel__o *pSVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  FrameWork_UIManager_o *pFVar7;
  FrameWork_DataManager_o *__this_01;
  UnityEngine_UI_Button_o *pUVar8;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar9;
  DialogPanel_D_o *__this_02;
  int iVar10;
  int32_t foodid;
  undefined8 uVar11;
  TransitionPanel_o *pTVar12;
  longlong *plVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  System_String_o *pSVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  FoodConfig_o *pFVar20;
  undefined8 uVar21;
  DialogPlayerSelect_o *pDVar22;
  uint uVar23;
  longlong lVar24;
  undefined4 local_res18 [2];
  
  if (DAT_1826c723c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c723c = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    uVar23 = 0;
    pDVar22 = (__this->fields).m;
    if (pDVar22 != (DialogPlayerSelect_o *)0x0) {
      lVar24 = 0x20;
      lVar17 = 0x20;
      while (pSVar4 = (pDVar22->fields).DialogEventModels,
            pSVar4 != (System_Collections_Generic_List_DialogEventModel__o *)0x0) {
        if ((pSVar4->fields)._size <= (int)uVar23) {
          pUVar8 = (__this->fields).itemBtn;
          if ((pUVar8 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar9 = (pUVar8->fields).m_OnClick,
             pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar9,0);
            uVar23 = 0;
            pDVar22 = (__this->fields).m;
            if (pDVar22 != (DialogPlayerSelect_o *)0x0) goto LAB_180de8e27;
          }
          break;
        }
        if ((pDVar22 == (DialogPlayerSelect_o *)0x0) ||
           (pSVar4 = (pDVar22->fields).DialogEventModels,
           pSVar4 == (System_Collections_Generic_List_DialogEventModel__o *)0x0)) break;
        if ((uint)(pSVar4->fields)._size <= uVar23) goto LAB_180de8ea3;
        lVar19 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar17 + -0x20);
        if (lVar19 == 0) break;
        if (*(int *)(lVar19 + 0x10) == 3) {
          if (*(int *)(lVar19 + 0x20) == 0) {
            uVar21 = *(undefined8 *)(lVar19 + 0x28);
            uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar10 = System_Number__ParseInt32(uVar21,7,uVar11);
            if (iVar10 < 0) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar5 = (pFVar3->fields).m_PlayerManager,
                  pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)) break;
              fVar2 = (pPVar6->fields)._money;
              if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              iVar10 = UnityEngine_Mathf__Abs(iVar10,0);
              if (fVar2 < (float)iVar10) {
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar7 = (pFVar3->fields).m_UIManager, pFVar7 != (FrameWork_UIManager_o *)0x0))
                {
                  pTVar12 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                      (pFVar7,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                  plVar13 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar15 != (System_Object_array *)0x0) {
                    if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
                       (lVar24 = FUN_18011e180(STR________2706ae8,
                                               (((pSVar15->obj).klass)->_1).element_class),
                       lVar24 == 0)) {
                      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar21,0);
                    }
                    if ((int)pSVar15->max_length == 0) {
                      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar21,0);
                    }
                    pSVar15->m_Items[0] = STR________2706ae8;
                    if ((pLVar14 != (LanguageTools_o *)0x0) &&
                       (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
                       plVar13 != (longlong *)0x0)) {
                      if ((pSVar16 != (System_String_o *)0x0) &&
                         (lVar24 = FUN_18011e180(pSVar16,*(undefined8 *)(*plVar13 + 0x40)),
                         lVar24 == 0)) {
                        uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      if ((int)plVar13[3] == 0) {
                        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      plVar13[4] = (longlong)pSVar16;
                      local_res18[0] = 2;
                      lVar24 = FUN_18011de60(int_TypeInfo,local_res18);
                      if ((lVar24 != 0) &&
                         (lVar17 = FUN_18011e180(lVar24,*(undefined8 *)(*plVar13 + 0x40)),
                         lVar17 == 0)) {
                        uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      if (*(uint *)(plVar13 + 3) < 2) {
                        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
LAB_180de8acb:
                      plVar13[5] = lVar24;
                      if (pTVar12 != (TransitionPanel_o *)0x0) {
                        (*(pTVar12->klass->vtable)._10_ShowPanel.methodPtr)(pTVar12,plVar13);
                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                           (pFVar7 = (pFVar3->fields).m_UIManager,
                           pFVar7 != (FrameWork_UIManager_o *)0x0)) {
                          FrameWork_UIManager__ExitPanel(pFVar7,0xc3,(MethodInfo *)0x0);
                          return;
                        }
                      }
                    }
                  }
                }
                break;
              }
            }
          }
        }
        else if (*(int *)(lVar19 + 0x10) == 0x11) {
          lVar19 = *(longlong *)(lVar19 + 0x28);
          lVar18 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar18 == 0) break;
          if (*(int *)(lVar18 + 0x18) == 0) {
            uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar21,0);
          }
          *(undefined2 *)(lVar18 + 0x20) = 0x23;
          if ((lVar19 == 0) ||
             (lVar19 = System_String__SplitInternal(lVar19,lVar18,0x7fffffff,0,0), lVar19 == 0))
          break;
          if (0 < *(int *)(lVar19 + 0x18)) {
            if (*(int *)(lVar19 + 0x18) == 0) {
              uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar21,0);
            }
            uVar21 = *(undefined8 *)(lVar19 + 0x20);
            System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            foodid = System_Number__ParseInt32(uVar21,7);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                (__this_01 = (pFVar3->fields).m_DataManager,
                __this_01 == (FrameWork_DataManager_o *)0x0)) ||
               (pFVar20 = FrameWork_DataManager__GetFoodConfig(__this_01,foodid,(MethodInfo *)0x0),
               pFVar20 == (FoodConfig_o *)0x0)) break;
            iVar10 = (pFVar20->fields).price;
            if (*(int *)(lVar19 + 0x18) == 2) {
              uVar21 = *(undefined8 *)(lVar19 + 0x28);
              uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              iVar10 = System_Number__ParseInt32(uVar21,7,uVar11);
            }
            if (0 < iVar10) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar5 = (pFVar3->fields).m_PlayerManager,
                  pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)) break;
              pfVar1 = &(pPVar6->fields)._money;
              if (*pfVar1 <= (float)iVar10 && (float)iVar10 != *pfVar1) {
                pFVar7 = (pFVar3->fields).m_UIManager;
                if (pFVar7 != (FrameWork_UIManager_o *)0x0) {
                  pTVar12 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                      (pFVar7,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                  plVar13 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar15 != (System_Object_array *)0x0) {
                    if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
                       (lVar24 = FUN_18011e180(STR________2706ae8,
                                               (((pSVar15->obj).klass)->_1).element_class),
                       lVar24 == 0)) {
                      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar21,0);
                    }
                    if ((int)pSVar15->max_length == 0) {
                      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar21,0);
                    }
                    pSVar15->m_Items[0] = STR________2706ae8;
                    if ((pLVar14 != (LanguageTools_o *)0x0) &&
                       (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
                       plVar13 != (longlong *)0x0)) {
                      if ((pSVar16 != (System_String_o *)0x0) &&
                         (lVar24 = FUN_18011e180(pSVar16,*(undefined8 *)(*plVar13 + 0x40)),
                         lVar24 == 0)) {
                        uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      if ((int)plVar13[3] == 0) {
                        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      plVar13[4] = (longlong)pSVar16;
                      local_res18[0] = 2;
                      lVar24 = FUN_18011de60(int_TypeInfo,local_res18);
                      if ((lVar24 != 0) &&
                         (lVar17 = FUN_18011e180(lVar24,*(undefined8 *)(*plVar13 + 0x40)),
                         lVar17 == 0)) {
                        uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      if (*(uint *)(plVar13 + 3) < 2) {
                        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      goto LAB_180de8acb;
                    }
                  }
                }
                break;
              }
            }
          }
        }
        uVar23 = uVar23 + 1;
        lVar17 = lVar17 + 8;
        pDVar22 = (__this->fields).m;
        if (pDVar22 == (DialogPlayerSelect_o *)0x0) break;
      }
    }
  }
LAB_180de8e8d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_180de8e27:
  pSVar4 = (pDVar22->fields).DialogEventModels;
  if (pSVar4 == (System_Collections_Generic_List_DialogEventModel__o *)0x0) goto LAB_180de8e8d;
  if ((pSVar4->fields)._size <= (int)uVar23) {
    return;
  }
  __this_02 = (__this->fields).__4__this;
  if ((pDVar22 == (DialogPlayerSelect_o *)0x0) ||
     (pSVar4 = (pDVar22->fields).DialogEventModels,
     pSVar4 == (System_Collections_Generic_List_DialogEventModel__o *)0x0)) goto LAB_180de8e8d;
  if ((uint)(pSVar4->fields)._size <= uVar23) {
LAB_180de8ea3:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  if (__this_02 == (DialogPanel_D_o *)0x0) goto LAB_180de8e8d;
  DialogPanel_D__ParseDialogEvent
            (__this_02,
             *(DialogEventModel_o **)((longlong)((pSVar4->fields)._items)->m_Items + lVar24 + -0x20)
             ,(MethodInfo *)0x0);
  uVar23 = uVar23 + 1;
  lVar24 = lVar24 + 8;
  pDVar22 = (__this->fields).m;
  if (pDVar22 == (DialogPlayerSelect_o *)0x0) goto LAB_180de8e8d;
  goto LAB_180de8e27;
}



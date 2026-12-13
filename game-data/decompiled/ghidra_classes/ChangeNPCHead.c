// ==== ChangeNPCHead$$OnEnable @ 181d362a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangeNPCHead__OnEnable(ChangeNPCHead_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  FriendInfo_o *pFVar5;
  PlayerConf_o *pPVar6;
  char cVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  UnityEngine_GameObject_o *destinprefab;
  Il2CppObject *message;
  int32_t local_res18 [4];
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
  
  if (DAT_1826d588b == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10298 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1029c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d588b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Equality(pFVar1,0);
  if (cVar7 == '\0') {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((__this->fields)._headEnum == 0) {
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar6 = (pFVar2->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0))
      goto LAB_181d36536;
      local_res18[0] = (pPVar6->fields)._headId;
      uVar9 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar8 = STR__0_D2__2732790;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      FUN_181694ea0(&local_48,uVar9);
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      local_18 = (undefined4)local_38;
      uStack_14 = local_38._4_4_;
      uStack_10 = (undefined4)uStack_30;
      uStack_c = uStack_30._4_4_;
      uVar8 = System_String__FormatHelper(0,uVar8,&local_28,0);
      uVar8 = System_String__Concat(STR_Prefab_head_man09_night_Man_night_he_271f428,uVar8);
    }
    else {
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0 ||
             (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)))) {
LAB_181d36536:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar5 = (pPVar4->fields).curFriend;
      if (pFVar5 == (FriendInfo_o *)0x0) {
        return;
      }
      local_res18[0] = (pFVar5->fields).npcid;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar8 = System_String__Format(STR_Prefab_head_girl_night_girl_night_he_2728d70,uVar8);
    }
    destinprefab = (UnityEngine_GameObject_o *)
                   UnityEngine_Resources__Load<object>
                             (uVar8,Method_UnityEngine_Resources_Load<GameObject>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar7 = UnityEngine_Object__op_Equality(destinprefab,0);
    if (cVar7 != '\0') {
      message = (Il2CppObject *)
                System_String__Concat(STR_headid_path___2730d50,uVar8,STR__not_find_2735418,0);
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(message,(MethodInfo *)0x0);
      return;
    }
    ChangeNPCHead_________________
              (__this,destinprefab,(MethodInfo *)0x0);
  }
  return;
}


// ==== ChangeNPCHead$$��������������� @ 181d36540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangeNPCHead_________________
               (ChangeNPCHead_o *__this,UnityEngine_GameObject_o *destinprefab,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Transform_array *pUVar4;
  UnityEngine_GameObject_o *source;
  UnityEngine_GameObject_o *destion;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58a6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10290 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10294 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58a6 = '\x01';
  }
  if ((__this->fields)._headEnum == 0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 == 0) goto LAB_181d36836;
    uVar5 = STR_Bip001_2736710;
  }
  else {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 == 0) goto LAB_181d36836;
    uVar5 = STR_Bip002_2735338;
  }
  lVar3 = UnityEngine_Transform__Find(lVar3,uVar5,0);
  if (lVar3 != 0) {
    pUVar4 = (UnityEngine_Transform_array *)FUN_180021ff0(lVar3);
    (__this->fields).hips = pUVar4;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if ((lVar3 != 0) && (lVar3 = UnityEngine_Transform__Find(lVar3,STR_head_27358d0,0), lVar3 != 0))
    {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      source = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar3);
      if (destinprefab != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar2 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cbf40 = pcVar2;
        }
        lVar3 = (*DAT_1826cbf40)(destinprefab);
        if ((lVar3 != 0) &&
           (lVar3 = UnityEngine_Transform__Find(lVar3,STR_head_27358d0,0), lVar3 != 0)) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar2 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cda70 = pcVar2;
          }
          destion = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar3);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar1 = UnityEngine_Object__op_Equality(source,0,0);
          if (cVar1 == '\0') {
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar1 = UnityEngine_Object__op_Equality(destion,0,0);
            if (cVar1 == '\0') {
              ChangeNPCHead__ChangeHeadMaterial(__this,destion,source,(MethodInfo *)0x0);
              ChangeNPCHead__RefreshMeshBones(__this,destion,source,(MethodInfo *)0x0);
              return;
            }
          }
          if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0))
          {
            FUN_180125050();
          }
          Log__Error(STR_sourceHead_is_null_destionHead_is_nu_27375f0,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_181d36836:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChangeNPCHead$$ChangeHeadMaterial @ 181d368b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangeNPCHead__ChangeHeadMaterial
               (ChangeNPCHead_o *__this,UnityEngine_GameObject_o *destion,
               UnityEngine_GameObject_o *source,MethodInfo *method)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5834 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10288 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1028c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5834 = '\x01';
  }
  if (destion != (UnityEngine_GameObject_o *)0x0) {
    lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                      (destion,Method_UnityEngine_GameObject_GetComponent<SkinnedMeshRenderer>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar1 = UnityEngine_Object__op_Equality(lVar2,0,0);
    if (cVar1 != '\0') {
      return;
    }
    plVar3 = (longlong *)FUN_18010dcc0(UnityEngine_Material___TypeInfo,2);
    if (lVar2 != 0) {
      if (DAT_1826ce9f0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetSharedMaterialArray()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Renderer::GetSharedMaterialArray()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ce9f0 = pcVar4;
      }
      lVar5 = (*DAT_1826ce9f0)(lVar2);
      if (lVar5 != 0) {
        if (*(int *)(lVar5 + 0x18) == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        lVar5 = *(longlong *)(lVar5 + 0x20);
        if (plVar3 != (longlong *)0x0) {
          if ((lVar5 != 0) &&
             (lVar6 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((int)plVar3[3] == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          plVar3[4] = lVar5;
          if (DAT_1826ce9f0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetSharedMaterialArray()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Renderer::GetSharedMaterialArray()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ce9f0 = pcVar4;
          }
          lVar2 = (*DAT_1826ce9f0)(lVar2);
          if (lVar2 != 0) {
            if (*(uint *)(lVar2 + 0x18) < 2) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            lVar2 = *(longlong *)(lVar2 + 0x28);
            if ((lVar2 != 0) &&
               (lVar5 = FUN_18011e180(lVar2,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)) {
              uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if (*(uint *)(plVar3 + 3) < 2) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            plVar3[5] = lVar2;
            if ((source != (UnityEngine_GameObject_o *)0x0) &&
               (lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                                  (source,
                                   Method_UnityEngine_GameObject_GetComponent<SkinnedMeshRenderer>__
                                  ), lVar2 != 0)) {
              if (DAT_1826cef30 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0(
                                              "UnityEngine.Renderer::SetMaterialArray(UnityEngine.Material[])"
                                              );
                if (pcVar4 == (code *)0x0) {
                  uVar7 = FUN_180116240(
                                       "UnityEngine.Renderer::SetMaterialArray(UnityEngine.Material[])"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cef30 = pcVar4;
              }
              (*DAT_1826cef30)(lVar2,plVar3);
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


// ==== ChangeNPCHead$$RefreshMeshBones @ 181d36b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangeNPCHead__RefreshMeshBones
               (ChangeNPCHead_o *__this,UnityEngine_GameObject_o *destion,
               UnityEngine_GameObject_o *source,MethodInfo *method)

{
  uint uVar1;
  longlong lVar2;
  UnityEngine_Transform_array *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  bool bVar5;
  longlong lVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong *plVar12;
  int iVar13;
  uint uVar14;
  longlong *plVar15;
  uint uVar16;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826d58ac == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x102a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x102a4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58ac = '\x01';
  }
  if (((destion != (UnityEngine_GameObject_o *)0x0) &&
      (lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                         (destion,Method_UnityEngine_GameObject_GetComponent<SkinnedMeshRenderer>__)
      , source != (UnityEngine_GameObject_o *)0x0)) &&
     (lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                        (source,Method_UnityEngine_GameObject_GetComponent<SkinnedMeshRenderer>__),
     lVar6 != 0)) {
    if (DAT_1826ca9b0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.SkinnedMeshRenderer::get_sharedMesh()");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.SkinnedMeshRenderer::get_sharedMesh()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ca9b0 = pcVar8;
    }
    uVar9 = (*DAT_1826ca9b0)(lVar6);
    if (lVar7 != 0) {
      if (DAT_1826cb3a8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.SkinnedMeshRenderer::set_sharedMesh(UnityEngine.Mesh)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.SkinnedMeshRenderer::set_sharedMesh(UnityEngine.Mesh)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cb3a8 = pcVar8;
      }
      (*DAT_1826cb3a8)(lVar7,uVar9);
      if (DAT_1826cb130 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.SkinnedMeshRenderer::get_bones()");
        if (pcVar8 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.SkinnedMeshRenderer::get_bones()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cb130 = pcVar8;
      }
      lVar7 = (*DAT_1826cb130)(lVar6);
      if (lVar7 == 0) {
        return;
      }
      if (DAT_1826cb130 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.SkinnedMeshRenderer::get_bones()");
        if (pcVar8 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.SkinnedMeshRenderer::get_bones()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cb130 = pcVar8;
      }
      lVar7 = (*DAT_1826cb130)(lVar6);
      if (lVar7 != 0) {
        if (*(longlong *)(lVar7 + 0x18) == 0) {
          return;
        }
        lVar7 = FUN_18011e230(System_Collections_Generic_List<Transform>_TypeInfo);
        System_Collections_Generic_List<npcBriefConfig>___ctor(lVar7);
        if (DAT_1826cb130 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.SkinnedMeshRenderer::get_bones()");
          if (pcVar8 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.SkinnedMeshRenderer::get_bones()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cb130 = pcVar8;
        }
        lVar6 = (*DAT_1826cb130)(lVar6);
        uVar16 = 0;
        if (lVar6 != 0) {
          for (; (int)uVar16 < (int)*(uint *)(lVar6 + 0x18); uVar16 = uVar16 + 1) {
            if (*(uint *)(lVar6 + 0x18) <= uVar16) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            lVar2 = *(longlong *)(lVar6 + 0x20 + (longlong)(int)uVar16 * 8);
            pUVar3 = (__this->fields).hips;
            uVar14 = 0;
            if (pUVar3 == (UnityEngine_Transform_array *)0x0) goto LAB_181d36f0b;
            for (; uVar1 = (uint)pUVar3->max_length, (int)uVar14 < (int)uVar1; uVar14 = uVar14 + 1)
            {
              if (uVar1 <= uVar14) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pUVar4 = pUVar3->m_Items[(int)uVar14];
              if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
                 (lVar10 = UnityEngine_Object__get_name(pUVar4), lVar2 == 0)) goto LAB_181d36f0b;
              lVar11 = UnityEngine_Object__get_name(lVar2);
              if (lVar10 == lVar11) {
LAB_181d36e77:
                if (lVar7 == 0) goto LAB_181d36f0b;
                System_Collections_Generic_List<lossItemInfo>__Add(lVar7,pUVar4);
                break;
              }
              if (((lVar10 != 0) && (lVar11 != 0)) &&
                 (iVar13 = *(int *)(lVar10 + 0x10), iVar13 == *(int *)(lVar11 + 0x10))) {
                plVar12 = (longlong *)(lVar10 + 0x14);
                plVar15 = (longlong *)(lVar11 + 0x14);
                for (; 0xb < iVar13; iVar13 = iVar13 + -0xc) {
                  if (((*plVar12 != *plVar15) || (plVar12[1] != plVar15[1])) ||
                     (plVar12[2] != plVar15[2])) {
                    bVar5 = false;
                    goto LAB_181d36e68;
                  }
                  plVar12 = plVar12 + 3;
                  plVar15 = plVar15 + 3;
                }
                if (0 < iVar13) {
                  lVar10 = (longlong)plVar15 - (longlong)plVar12;
                  do {
                    if ((int)*plVar12 != *(int *)((longlong)plVar12 + lVar10)) break;
                    plVar12 = (longlong *)((longlong)plVar12 + 4);
                    iVar13 = iVar13 + -2;
                  } while (0 < iVar13);
                }
                bVar5 = iVar13 < 1;
LAB_181d36e68:
                if (bVar5) goto LAB_181d36e77;
              }
            }
          }
          lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                            (source,
                             Method_UnityEngine_GameObject_GetComponent<SkinnedMeshRenderer>__);
          if ((lVar7 != 0) &&
             (uVar9 = System_Runtime_CompilerServices_ReadOnlyCollectionBuilder<object>__ToArray
                                (lVar7,Method_System_Collections_Generic_List<Transform>_ToArray__),
             lVar6 != 0)) {
            UnityEngine_SkinnedMeshRenderer__set_bones(lVar6,uVar9,0);
            return;
          }
        }
      }
    }
  }
LAB_181d36f0b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



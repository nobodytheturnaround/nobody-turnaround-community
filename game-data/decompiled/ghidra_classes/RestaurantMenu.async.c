// ==== RestaurantMenu.<MenuItemUpdate>d__22$$MoveNext -> FUN_1803f9080 @ 1803f9080

void FUN_1803f9080(undefined4 *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  RestaurantGameManager_o *__this;
  undefined8 uVar2;
  undefined8 *puVar3;
  char cVar4;
  uint uVar5;
  longlong lVar6;
  code *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  System_String_o *pSVar12;
  undefined8 uVar13;
  Il2CppObject *pIVar14;
  System_String_o *pSVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 local_res10;
  longlong local_res18;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c2fc0 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fea8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4feac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fc0 = '\x01';
  }
  lVar8 = *(longlong *)(param_1 + 10);
  local_res18 = lVar8;
  lVar6 = FUN_18011e230(RestaurantMenu_<>c__DisplayClass22_0_TypeInfo);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined8 *)(lVar6 + 0x18) = *(undefined8 *)(param_1 + 10);
  uVar5 = param_1[0xc];
  *(uint *)(lVar6 + 0x20) = uVar5;
  lVar17 = *(longlong *)(param_1 + 0xe);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = *(longlong *)(lVar8 + 0x78);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(uint *)(lVar8 + 0x18) <= uVar5) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  *(undefined8 *)(lVar6 + 0x10) =
       *(undefined8 *)(*(longlong *)(lVar8 + 0x10) + 0x20 + (longlong)(int)uVar5 * 8);
  if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cbf40 = pcVar7;
  }
  lVar8 = (*DAT_1826cbf40)(lVar17);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = UnityEngine_Transform__Find(lVar8,STR_Info_MenuName_26d5f58);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar9 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (*(longlong *)(lVar6 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar14 = *(Il2CppObject **)(*(longlong *)(lVar6 + 0x10) + 0x18);
  if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(pIVar14,(((pSVar11->obj).klass)->_1).element_class), lVar8 == 0)) {
    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  if ((int)pSVar11->max_length == 0) {
    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  pSVar11->m_Items[0] = pIVar14;
  if (pLVar10 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar12 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
  if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar9 + 0x5e0))(plVar9,pSVar12,*(undefined8 *)(*plVar9 + 0x5e8));
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cbf40 = pcVar7;
  }
  lVar8 = (*DAT_1826cbf40)(lVar17);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = UnityEngine_Transform__Find(lVar8,STR_Info_Price_26d5f48,0);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar9 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
  if (*(longlong *)(lVar6 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(lVar6 + 0x10) + 0x24));
  uVar13 = FUN_18011de60(int_TypeInfo,&local_res10);
  uVar13 = System_String__Concat(STR____27367d0,uVar13,0);
  if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar9 + 0x5e0))(plVar9,uVar13);
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cbf40 = pcVar7;
  }
  lVar8 = (*DAT_1826cbf40)(lVar17);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = UnityEngine_Transform__Find(lVar8,STR_Info_Info_26d6d18);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar9 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
  __this = RestaurantGameManager_TypeInfo->static_fields->SP;
  if (*(longlong *)(lVar6 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (__this == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar12 = RestaurantGameManager__GetVegetableString
                      (__this,*(System_Int32_array **)(*(longlong *)(lVar6 + 0x10) + 0x58),
                       (MethodInfo *)0x0);
  pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR_____0____26d5f20 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(STR_____0____26d5f20,(((pSVar11->obj).klass)->_1).element_class),
     lVar8 == 0)) {
    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  if ((int)pSVar11->max_length == 0) {
    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  pSVar11->m_Items[0] = STR_____0____26d5f20;
  if (*(longlong *)(lVar6 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(lVar6 + 0x10) + 0x30));
  pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(pIVar14,(((pSVar11->obj).klass)->_1).element_class), lVar8 == 0)) {
    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  if ((uint)pSVar11->max_length < 2) {
    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  pSVar11->m_Items[1] = pIVar14;
  if (pLVar10 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar15 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
  uVar13 = System_String__Concat(pSVar12,STR____26dc568,pSVar15,0);
  if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar9 + 0x5e0))(plVar9,uVar13,*(undefined8 *)(*plVar9 + 0x5e8));
  if (*(longlong *)(lVar6 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(lVar6 + 0x10) + 0x10));
  uVar13 = FUN_18011de60(int_TypeInfo,&local_res10);
  uVar13 = System_String__Concat(STR_cooKID__26d6948,uVar13,0);
  lVar8 = local_res18;
  if (*(longlong *)(local_res18 + 0xa0) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar16 = *(longlong *)(*(longlong *)(local_res18 + 0xa0) + 0x100);
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar5 = (*(code *)**(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          Method_System_Collections_Generic_Dictionary<string,_Sprite>_TryGetValue__
                          + 0x18) + 0xc0) + 0x88))(lVar16,uVar13);
  uVar13 = STR_Info_Image_2736a68;
  if (-1 < (int)uVar5) {
    lVar16 = *(longlong *)(lVar16 + 0x18);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar16 + 0x18) <= uVar5) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    uVar2 = *(undefined8 *)(lVar16 + 0x30 + (longlong)(int)uVar5 * 0x18);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    lVar16 = (*DAT_1826cbf40)(lVar17);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = UnityEngine_Transform__Find(lVar16,uVar13);
    if (DAT_1826c4cb8 == '\0') {
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(lVar16,uVar2);
  }
  lVar16 = UnityEngine_GameObject__GetComponent<Renderer>
                     (lVar17,Method_UnityEngine_GameObject_GetComponent<Button>__);
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar16 + 0xf8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar16 + 0xf8),0);
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cbf40 = pcVar7;
  }
  lVar16 = (*DAT_1826cbf40)(lVar17);
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar16 = UnityEngine_Transform__Find(lVar16,STR_Selected_26d5cc8);
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar7 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cda70 = pcVar7;
  }
  lVar16 = (*DAT_1826cda70)(lVar16);
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar7 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826ccce0 = pcVar7;
  }
  (*DAT_1826ccce0)(lVar16,0);
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cbf40 = pcVar7;
  }
  lVar16 = (*DAT_1826cbf40)(lVar17);
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar16 = UnityEngine_Transform__Find(lVar16,STR_Lock_2736e68);
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar7 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cda70 = pcVar7;
  }
  lVar16 = (*DAT_1826cda70)(lVar16);
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar7 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826ccce0 = pcVar7;
  }
  (*DAT_1826ccce0)(lVar16,0);
  if (*(longlong *)(lVar6 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar8 + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar4 = FUN_180002540(*(longlong *)(lVar8 + 0x80),
                        *(undefined4 *)(*(longlong *)(lVar6 + 0x10) + 0x10));
  if (cVar4 == '\0') {
    if (*(longlong *)(lVar6 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar1 = *(undefined4 *)(*(longlong *)(lVar6 + 0x10) + 0x10);
    if (DAT_1826c2fe4 == '\0') {
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3d0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f3d4 + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c2fe4 = '\x01';
    }
    if (*(longlong *)(lVar8 + 0x98) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (*(longlong *)(lVar8 + 0x98),uVar1,
                        Method_System_Collections_Generic_Dictionary<int,_CookBook>_get_Item__);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar16 + 0x54)) {
      if (*(longlong *)(lVar8 + 0xa0) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xa0) + 0x68);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar4 = FUN_180002540(lVar8,uVar1);
      if (cVar4 == '\0') {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cbf40 = pcVar7;
        }
        lVar8 = (*DAT_1826cbf40)(lVar17);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar8 = UnityEngine_Transform__Find(lVar8,STR_Lock_2736e68,0);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        lVar8 = (*DAT_1826cda70)(lVar8);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_GameObject__SetActive(lVar8,1,0);
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cbf40 = pcVar7;
        }
        lVar8 = (*DAT_1826cbf40)(lVar17);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar8 = UnityEngine_Transform__Find(lVar8,STR_Info_2736be0,0);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar8 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar8,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_CanvasGroup__set_alpha(lVar8,DAT_182365df8,0);
        lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar17,Method_UnityEngine_GameObject_GetComponent<Button>__);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar8 = *(longlong *)(lVar8 + 0xf8);
        lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar3 = Method_RestaurantMenu_<>c__DisplayClass22_0_<MenuItemUpdate>b__0__;
        *(undefined8 *)(lVar17 + 0x10) =
             *Method_RestaurantMenu_<>c__DisplayClass22_0_<MenuItemUpdate>b__0__;
        *(undefined8 **)(lVar17 + 0x28) = puVar3;
        *(longlong *)(lVar17 + 0x20) = lVar6;
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Events_UnityEvent__AddListener(lVar8,lVar17,0);
        goto LAB_1803f9c93;
      }
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    lVar8 = (*DAT_1826cbf40)(lVar17);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = UnityEngine_Transform__Find(lVar8,STR_Info_2736be0,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = UnityEngine_Component__GetComponent<Renderer>
                      (lVar8,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_CanvasGroup__set_alpha(lVar8,DAT_182365f50,0);
    lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                      (lVar17,Method_UnityEngine_GameObject_GetComponent<Button>__);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = *(longlong *)(lVar8 + 0xf8);
    lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar3 = Method_RestaurantMenu_<>c__DisplayClass22_0_<MenuItemUpdate>b__1__;
    *(undefined8 *)(lVar17 + 0x10) =
         *Method_RestaurantMenu_<>c__DisplayClass22_0_<MenuItemUpdate>b__1__;
    *(undefined8 **)(lVar17 + 0x28) = puVar3;
    *(longlong *)(lVar17 + 0x20) = lVar6;
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEvent__AddListener(lVar8,lVar17,0);
  }
  else {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    lVar8 = (*DAT_1826cbf40)(lVar17);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = UnityEngine_Transform__Find(lVar8,STR_Selected_26d5cc8,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar7 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cda70 = pcVar7;
    }
    lVar8 = (*DAT_1826cda70)(lVar8);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826ccce0 = pcVar7;
    }
    (*DAT_1826ccce0)(lVar8,1);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    lVar8 = (*DAT_1826cbf40)(lVar17);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = UnityEngine_Transform__Find(lVar8,STR_Info_2736be0,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = UnityEngine_Component__GetComponent<Renderer>
                      (lVar8,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d3d58 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
      if (pcVar7 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826d3d58 = pcVar7;
    }
    (*DAT_1826d3d58)(lVar8,DAT_182365df8);
  }
LAB_1803f9c93:
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}



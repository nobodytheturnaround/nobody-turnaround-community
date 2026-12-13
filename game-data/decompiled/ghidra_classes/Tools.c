// ==== Tools$$ListRandom<int> @ 18038fee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_T__o *
Tools__ListRandom<int>(System_Collections_Generic_List_T__o *sources,MethodInfo_38FEE0 *method)

{
  MethodInfo *pMVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong *plVar6;
  uint uVar7;
  LARGE_INTEGER local_res8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2e42 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3bc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2e42 = '\x01';
  }
  plVar6 = (longlong *)FUN_18011e230(System_Random_TypeInfo);
  if (DAT_1826bf410 == 0) {
    QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_1826bf410);
  }
  QueryPerformanceCounter(&local_res8);
  System_Random___ctor(plVar6,(local_res8.QuadPart * 1000) / DAT_1826bf410,0);
  uVar7 = 0;
  if (sources != (System_Collections_Generic_List_T__o *)0x0) {
    while( true ) {
      pMVar1 = method->rgctx_data->_0_System_Collections_Generic_List_T__get_Count;
      iVar2 = (*pMVar1->methodPointer)(sources,pMVar1);
      if (iVar2 <= (int)uVar7) {
        return sources;
      }
      pMVar1 = method->rgctx_data->_0_System_Collections_Generic_List_T__get_Count;
      iVar2 = (*pMVar1->methodPointer)(sources,pMVar1);
      if (plVar6 == (longlong *)0x0) break;
      uVar3 = (**(code **)(*plVar6 + 400))(plVar6,0,iVar2 + -1,*(undefined8 *)(*plVar6 + 0x198));
      if (uVar3 != uVar7) {
        pMVar1 = method->rgctx_data->_1_System_Collections_Generic_List_T__get_Item;
        uVar4 = (*pMVar1->methodPointer)(sources,(ulonglong)uVar7,pMVar1);
        pMVar1 = method->rgctx_data->_1_System_Collections_Generic_List_T__get_Item;
        uVar5 = (*pMVar1->methodPointer)(sources,(ulonglong)uVar3,pMVar1);
        pMVar1 = method->rgctx_data->_2_System_Collections_Generic_List_T__set_Item;
        (*pMVar1->methodPointer)(sources,(ulonglong)uVar7,(ulonglong)uVar5,pMVar1);
        pMVar1 = method->rgctx_data->_2_System_Collections_Generic_List_T__set_Item;
        (*pMVar1->methodPointer)(sources,(ulonglong)uVar3,(ulonglong)uVar4,pMVar1);
      }
      uVar7 = uVar7 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$ListRandom<int> @ 180390090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_T__o *
Tools__ListRandom<int>
          (System_Collections_Generic_List_T__o *sources,int32_t num,MethodInfo_390090 *method)

{
  Il2CppClass *pIVar1;
  MethodInfo *pMVar2;
  System_Random_o *pSVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  System_Collections_Generic_List_T__o *pSVar9;
  uint uVar10;
  ulonglong uVar11;
  LARGE_INTEGER local_res8;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar11 = 0;
  if (DAT_1826c2e06 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3b4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2e06 = '\x01';
  }
  uVar8 = FUN_18011e230(System_Random_TypeInfo);
  if (DAT_1826bf410 == 0) {
    QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_1826bf410);
  }
  QueryPerformanceCounter(&local_res8);
  System_Random___ctor(uVar8,(local_res8.QuadPart * 1000) / DAT_1826bf410,0);
  pIVar1 = method->rgctx_data->_0_System_Collections_Generic_List_T_;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar1);
  }
  pSVar9 = (System_Collections_Generic_List_T__o *)FUN_18011e230(pIVar1);
  pMVar2 = method->rgctx_data->_1_System_Collections_Generic_List_T___ctor;
  (*pMVar2->methodPointer)(pSVar9,pMVar2);
  uVar10 = 0;
  if (sources == (System_Collections_Generic_List_T__o *)0x0) {
LAB_180390313:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  for (; pMVar2 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Count,
      iVar4 = (*pMVar2->methodPointer)(sources,pMVar2), (int)uVar10 < iVar4; uVar10 = uVar10 + 1) {
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(Tools_TypeInfo);
    }
    pSVar3 = Tools_TypeInfo->static_fields->random;
    pMVar2 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Count;
    uVar5 = (*pMVar2->methodPointer)(sources,pMVar2);
    if (pSVar3 == (System_Random_o *)0x0) goto LAB_180390313;
    uVar5 = (*(pSVar3->klass->vtable)._6_Next.methodPtr)
                      (pSVar3,0,(ulonglong)uVar5,(pSVar3->klass->vtable)._6_Next.method);
    if (uVar5 != uVar10) {
      pMVar2 = method->rgctx_data->_3_System_Collections_Generic_List_T__get_Item;
      uVar6 = (*pMVar2->methodPointer)(sources,(ulonglong)uVar10,pMVar2);
      pMVar2 = method->rgctx_data->_3_System_Collections_Generic_List_T__get_Item;
      uVar7 = (*pMVar2->methodPointer)(sources,(ulonglong)uVar5,pMVar2);
      pMVar2 = method->rgctx_data->_4_System_Collections_Generic_List_T__set_Item;
      (*pMVar2->methodPointer)(sources,(ulonglong)uVar10,(ulonglong)uVar7,pMVar2);
      pMVar2 = method->rgctx_data->_4_System_Collections_Generic_List_T__set_Item;
      (*pMVar2->methodPointer)(sources,(ulonglong)uVar5,(ulonglong)uVar6,pMVar2);
    }
  }
  pMVar2 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Count;
  iVar4 = (*pMVar2->methodPointer)(sources,pMVar2);
  if (iVar4 < num) {
    pMVar2 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Count;
    num = (*pMVar2->methodPointer)(sources,pMVar2);
  }
  if (0 < num) {
    do {
      pMVar2 = method->rgctx_data->_3_System_Collections_Generic_List_T__get_Item;
      uVar10 = (*pMVar2->methodPointer)(sources,uVar11,pMVar2);
      if (pSVar9 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180390313;
      pMVar2 = method->rgctx_data->_5_System_Collections_Generic_List_T__Add;
      (*pMVar2->methodPointer)(pSVar9,(ulonglong)uVar10,pMVar2);
      uVar10 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar10;
    } while ((int)uVar10 < num);
  }
  return pSVar9;
}


// ==== Tools$$ListRandom<object> @ 180390320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_T__o *
Tools__ListRandom<object>(System_Collections_Generic_List_T__o *sources,MethodInfo_390320 *method)

{
  MethodInfo *pMVar1;
  int iVar2;
  uint uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  LARGE_INTEGER local_res8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2e3e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3cc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2e3e = '\x01';
  }
  plVar4 = (longlong *)FUN_18011e230(System_Random_TypeInfo);
  if (DAT_1826bf410 == 0) {
    QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_1826bf410);
  }
  QueryPerformanceCounter(&local_res8);
  System_Random___ctor(plVar4,(local_res8.QuadPart * 1000) / DAT_1826bf410,0);
  uVar7 = 0;
  if (sources != (System_Collections_Generic_List_T__o *)0x0) {
    while( true ) {
      pMVar1 = method->rgctx_data->_0_System_Collections_Generic_List_T__get_Count;
      iVar2 = (*pMVar1->methodPointer)(sources,pMVar1);
      if (iVar2 <= (int)uVar7) {
        return sources;
      }
      pMVar1 = method->rgctx_data->_0_System_Collections_Generic_List_T__get_Count;
      iVar2 = (*pMVar1->methodPointer)(sources,pMVar1);
      if (plVar4 == (longlong *)0x0) break;
      uVar3 = (**(code **)(*plVar4 + 400))(plVar4,0,iVar2 + -1,*(undefined8 *)(*plVar4 + 0x198));
      if (uVar3 != uVar7) {
        pMVar1 = method->rgctx_data->_1_System_Collections_Generic_List_T__get_Item;
        uVar5 = (*pMVar1->methodPointer)(sources,(ulonglong)uVar7,pMVar1);
        pMVar1 = method->rgctx_data->_1_System_Collections_Generic_List_T__get_Item;
        uVar6 = (*pMVar1->methodPointer)(sources,(ulonglong)uVar3,pMVar1);
        pMVar1 = method->rgctx_data->_2_System_Collections_Generic_List_T__set_Item;
        (*pMVar1->methodPointer)(sources,(ulonglong)uVar7,uVar6,pMVar1);
        pMVar1 = method->rgctx_data->_2_System_Collections_Generic_List_T__set_Item;
        (*pMVar1->methodPointer)(sources,(ulonglong)uVar3,uVar5,pMVar1);
      }
      uVar7 = uVar7 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$ListRandom<WorkStartConfig> @ 1803904d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_T__o *
Tools__ListRandom<WorkStartConfig>
          (System_Collections_Generic_List_T__o *sources,int32_t num,MethodInfo_3904D0 *method)

{
  Il2CppClass *pIVar1;
  MethodInfo *pMVar2;
  System_Random_o *pSVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  System_Collections_Generic_List_T__o *pSVar7;
  undefined8 uVar8;
  uint uVar9;
  ulonglong uVar10;
  LARGE_INTEGER local_res8;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar10 = 0;
  if (DAT_1826c2e35 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3c4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2e35 = '\x01';
  }
  uVar6 = FUN_18011e230(System_Random_TypeInfo);
  if (DAT_1826bf410 == 0) {
    QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_1826bf410);
  }
  QueryPerformanceCounter(&local_res8);
  System_Random___ctor(uVar6,(local_res8.QuadPart * 1000) / DAT_1826bf410,0);
  pIVar1 = method->rgctx_data->_0_System_Collections_Generic_List_T_;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar1);
  }
  pSVar7 = (System_Collections_Generic_List_T__o *)FUN_18011e230(pIVar1);
  pMVar2 = method->rgctx_data->_1_System_Collections_Generic_List_T___ctor;
  (*pMVar2->methodPointer)(pSVar7,pMVar2);
  uVar9 = 0;
  if (sources == (System_Collections_Generic_List_T__o *)0x0) {
LAB_180390754:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  for (; pMVar2 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Count,
      iVar4 = (*pMVar2->methodPointer)(sources,pMVar2), (int)uVar9 < iVar4; uVar9 = uVar9 + 1) {
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(Tools_TypeInfo);
    }
    pSVar3 = Tools_TypeInfo->static_fields->random;
    pMVar2 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Count;
    uVar5 = (*pMVar2->methodPointer)(sources,pMVar2);
    if (pSVar3 == (System_Random_o *)0x0) goto LAB_180390754;
    uVar5 = (*(pSVar3->klass->vtable)._6_Next.methodPtr)
                      (pSVar3,0,(ulonglong)uVar5,(pSVar3->klass->vtable)._6_Next.method);
    if (uVar5 != uVar9) {
      pMVar2 = method->rgctx_data->_3_System_Collections_Generic_List_T__get_Item;
      uVar6 = (*pMVar2->methodPointer)(sources,(ulonglong)uVar9,pMVar2);
      pMVar2 = method->rgctx_data->_3_System_Collections_Generic_List_T__get_Item;
      uVar8 = (*pMVar2->methodPointer)(sources,(ulonglong)uVar5,pMVar2);
      pMVar2 = method->rgctx_data->_4_System_Collections_Generic_List_T__set_Item;
      (*pMVar2->methodPointer)(sources,(ulonglong)uVar9,uVar8,pMVar2);
      pMVar2 = method->rgctx_data->_4_System_Collections_Generic_List_T__set_Item;
      (*pMVar2->methodPointer)(sources,(ulonglong)uVar5,uVar6,pMVar2);
    }
  }
  pMVar2 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Count;
  iVar4 = (*pMVar2->methodPointer)(sources,pMVar2);
  if (iVar4 < num) {
    pMVar2 = method->rgctx_data->_2_System_Collections_Generic_List_T__get_Count;
    num = (*pMVar2->methodPointer)(sources,pMVar2);
  }
  if (0 < num) {
    do {
      pMVar2 = method->rgctx_data->_3_System_Collections_Generic_List_T__get_Item;
      uVar6 = (*pMVar2->methodPointer)(sources,uVar10,pMVar2);
      if (pSVar7 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180390754;
      pMVar2 = method->rgctx_data->_5_System_Collections_Generic_List_T__Add;
      (*pMVar2->methodPointer)(pSVar7,uVar6,pMVar2);
      uVar9 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar9;
    } while ((int)uVar9 < num);
  }
  return pSVar7;
}


// ==== Tools$$CreateGameObjec @ 18041b750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
Tools__CreateGameObjec
          (System_String_o *name,UnityEngine_Transform_o *parent,UnityEngine_Vector3_o *scale,
          UnityEngine_Vector2_o pos,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  UnityEngine_Vector2_Fields local_38;
  float local_30;
  UnityEngine_Vector2_Fields local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c307e == '\0') {
    lVar4 = (longlong)*(int *)(DAT_1826bf4b8 + 0xb8);
    local_28.x = 0.0;
    local_28.y = 0.0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)(lVar4 + 0x4c328 + DAT_1826bf490),
                  *(undefined4 *)(lVar4 + 0x4c32c + DAT_1826bf490),&local_28,lVar4,pos.fields);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c307e = '\x01';
  }
  pUVar1 = (UnityEngine_GameObject_o *)FUN_18011e230(UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(pUVar1,name,0);
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (lVar4 != 0) {
      if (DAT_1826cb658 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240(
                               "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cb658 = pcVar2;
      }
      (*DAT_1826cb658)(lVar4,parent,1);
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar4 = (*DAT_1826cbf40)(pUVar1);
      if (lVar4 != 0) {
        local_38.x = (scale->fields).x;
        local_38.y = (scale->fields).y;
        local_30 = (scale->fields).z;
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar3 = FUN_180116240(
                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826cae70 = pcVar2;
        }
        (*DAT_1826cae70)(lVar4,&local_38);
        lVar4 = UnityEngine_GameObject__AddComponent<object>
                          (pUVar1,Method_UnityEngine_GameObject_AddComponent<RectTransform>__);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_30 = 0.0;
        local_38 = pos.fields;
        if (lVar4 != 0) {
          local_20 = local_20 & 0xffffffff00000000;
          local_28 = pos.fields;
          UnityEngine_RectTransform__set_anchoredPosition3D(lVar4,&local_28,0);
          return pUVar1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$CreateImage @ 18041b9d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
Tools__CreateImage(System_String_o *name,UnityEngine_Transform_o *parent,UnityEngine_Vector2_o pos,
                  UnityEngine_Sprite_o *sprite,MethodInfo *method)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_UI_Image_o *pUVar5;
  undefined1 local_48 [16];
  undefined8 local_38;
  
  if (DAT_1826c30d6 == '\0') {
    local_48._0_4_ = 0.0;
    local_48._4_4_ = 0.0;
    local_48._8_8_ = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c330 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c334 + DAT_1826bf490),local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30d6 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar3 = (undefined8 *)UnityEngine_Vector3__get_one(local_48,0);
  uVar1 = *puVar3;
  uVar2 = *(undefined4 *)(puVar3 + 1);
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_48._8_4_ = uVar2;
  local_48._0_8_ = uVar1;
  pUVar4 = Tools__CreateGameObjec
                     (name,parent,(UnityEngine_Vector3_o *)local_48,pos,(MethodInfo *)0x0);
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    pUVar5 = (UnityEngine_UI_Image_o *)
             UnityEngine_GameObject__AddComponent<object>
                       (pUVar4,Method_UnityEngine_GameObject_AddComponent<Image>__);
    if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar5,sprite,0);
      (*(pUVar5->klass->vtable)._45_SetNativeSize.methodPtr)
                (pUVar5,(pUVar5->klass->vtable)._45_SetNativeSize.method);
      return pUVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$ForceCrossFade @ 18041bb40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tools__ForceCrossFade
               (UnityEngine_Animator_o *animator,System_String_o *name,float transitionDuration,
               int32_t layer,float normalizedTime,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 in_stack_ffffffffffffff68;
  undefined4 uVar5;
  undefined1 local_50 [72];
  
  uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
  if (0 < layer) {
    return;
  }
  if (animator != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(animator);
    if (lVar3 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cc9b8 = pcVar2;
      }
      cVar1 = (*DAT_1826cc9b8)(lVar3);
      if (cVar1 == '\0') {
        return;
      }
      UnityEngine_Animator__Update(animator);
      lVar3 = UnityEngine_Animator__GetNextAnimatorStateInfo(local_50,animator,layer,0);
      if ((int)*(undefined8 *)(lVar3 + 8) != 0) {
        lVar3 = UnityEngine_Animator__GetNextAnimatorStateInfo(local_50,animator,layer,0);
        uVar5 = 0;
        UnityEngine_Animator__Play
                  (animator,*(ulonglong *)(lVar3 + 8) & 0xffffffff,layer,DAT_182366b58,0);
        UnityEngine_Animator__Update(animator);
      }
      UnityEngine_Animator__CrossFade
                (animator,name,transitionDuration,layer,CONCAT44(uVar5,normalizedTime),0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$Instantiate @ 18041bd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
Tools__Instantiate(UnityEngine_GameObject_o *go,UnityEngine_Transform_o *parent,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 local_38;
  undefined4 local_30;
  Il2CppMethodPointer local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30db == '\0') {
    local_28 = (Il2CppMethodPointer)0x0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30db = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar1 = (UnityEngine_GameObject_o *)
           UnityEngine_Object__Instantiate<object>
                     (go,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    lVar3 = (*DAT_1826cbf40)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826cb658 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cb658 = pcVar2;
      }
      (*DAT_1826cb658)(lVar3,parent,1);
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar3 = (*DAT_1826cbf40)(pUVar1);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar4 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
      if (lVar3 != 0) {
        local_38 = *puVar4;
        local_30 = *(undefined4 *)(puVar4 + 1);
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ca9c0 = pcVar2;
        }
        (*DAT_1826ca9c0)(lVar3,&local_38);
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar2 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cbf40 = pcVar2;
        }
        lVar3 = (*DAT_1826cbf40)(pUVar1);
        puVar4 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
        if (lVar3 != 0) {
          local_38 = *puVar4;
          local_30 = *(undefined4 *)(puVar4 + 1);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar2 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cae70 = pcVar2;
          }
          (*DAT_1826cae70)(lVar3,&local_38);
          return pUVar1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$StringLength @ 18041bfe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Tools__StringLength(System_String_o *oString,MethodInfo *method)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)System_Text_Encoding__get_Default(0);
  if (plVar1 != (longlong *)0x0) {
    lVar2 = (**(code **)(*plVar1 + 0x250))(plVar1,oString,*(undefined8 *)(*plVar1 + 600));
    if (lVar2 != 0) {
      return *(int32_t *)(lVar2 + 0x18);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$GetTextContentLenght @ 18041c020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Tools__GetTextContentLenght(UnityEngine_UI_Text_o *text,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_UI_FontData_o *pUVar2;
  UnityEngine_Font_o *pUVar3;
  double dVar4;
  float fVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  code *pcVar9;
  int iVar10;
  float fVar11;
  ulonglong uVar12;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  if ((text != (UnityEngine_UI_Text_o *)0x0) &&
     (pUVar2 = (text->fields).m_FontData, pUVar2 != (UnityEngine_UI_FontData_o *)0x0)) {
    pUVar3 = (pUVar2->fields).m_Font;
    iVar1 = (pUVar2->fields).m_FontSize;
    uVar7 = (*(text->klass->vtable)._74_get_text.methodPtr)
                      (0,(text->klass->vtable)._74_get_text.method);
    if (pUVar3 != (UnityEngine_Font_o *)0x0) {
      uVar12 = 0;
      UnityEngine_Font__RequestCharactersInTexture(pUVar3,uVar7,iVar1,0,0);
      fVar11 = 0.0;
      iVar10 = 0;
      while( true ) {
        lVar8 = (*(text->klass->vtable)._74_get_text.methodPtr)
                          (text,(text->klass->vtable)._74_get_text.method);
        if (lVar8 == 0) break;
        if (*(int *)(lVar8 + 0x10) <= iVar10) {
          return fVar11;
        }
        lVar8 = (*(text->klass->vtable)._74_get_text.methodPtr)
                          (text,(text->klass->vtable)._74_get_text.method);
        if (lVar8 == 0) break;
        uVar6 = System_String__get_Chars(lVar8,iVar10,0);
        if (DAT_1826d4590 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0(
                                        "UnityEngine.Font::GetCharacterInfo(System.Char,UnityEngine.CharacterInfo&,System.Int32,UnityEngine.FontStyle)"
                                        );
          if (pcVar9 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Font::GetCharacterInfo(System.Char,UnityEngine.CharacterInfo&,System.Int32,UnityEngine.FontStyle)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826d4590 = pcVar9;
        }
        uVar12 = uVar12 & 0xffffffff00000000;
        (*DAT_1826d4590)(pUVar3,uVar6,&local_70,iVar1,uVar12);
        if (DAT_1826d4558 == '\0') {
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10690 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10694 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826d4558 = '\x01';
        }
        fVar5 = local_50._4_4_;
        if ((((System_Math_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_Math_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        dVar4 = (double)System_Math__Round(SUB84((double)fVar5,0),1);
        fVar11 = fVar11 + (float)(int)dVar4;
        iVar10 = iVar10 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$GetDoubleByString @ 18041c240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Tools__GetDoubleByString(System_String_o *_str,MethodInfo *method)

{
  System_Globalization_CultureInfo_o *pSVar1;
  longlong lVar2;
  double dVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30d0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c364 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30d0 = '\x01';
  }
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(Tools_TypeInfo);
  }
  pSVar1 = Tools_TypeInfo->static_fields->ci;
  if (pSVar1 != (System_Globalization_CultureInfo_o *)0x0) {
    lVar2 = (*(pSVar1->klass->vtable)._20_get_NumberFormat.methodPtr)
                      (pSVar1,(pSVar1->klass->vtable)._20_get_NumberFormat.method);
    if (lVar2 != 0) {
      System_Globalization_NumberFormatInfo__set_CurrencyDecimalSeparator(lVar2,STR___26df468,0);
      pSVar1 = Tools_TypeInfo->static_fields->ci;
      if ((((double_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((double_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      dVar3 = (double)System_Double__Parse(_str,0x1ff,pSVar1,0);
      return dVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$GetFloatByString @ 18041c360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Tools__GetFloatByString(System_String_o *_str,MethodInfo *method)

{
  System_Globalization_CultureInfo_o *pSVar1;
  longlong lVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3099 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c368 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c36c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3099 = '\x01';
  }
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(Tools_TypeInfo);
  }
  pSVar1 = Tools_TypeInfo->static_fields->ci;
  if (pSVar1 != (System_Globalization_CultureInfo_o *)0x0) {
    lVar2 = (*(pSVar1->klass->vtable)._20_get_NumberFormat.methodPtr)
                      (pSVar1,(pSVar1->klass->vtable)._20_get_NumberFormat.method);
    if (lVar2 != 0) {
      System_Globalization_NumberFormatInfo__set_CurrencyDecimalSeparator(lVar2,STR___26df468,0);
      pSVar1 = Tools_TypeInfo->static_fields->ci;
      System_Globalization_NumberFormatInfo__ValidateParseStyleFloatingPoint(0x1ff,0);
      uVar3 = System_Globalization_NumberFormatInfo__GetInstance(pSVar1,0);
      fVar4 = (float)System_Number__ParseSingle(_str,0x1ff,uVar3,0);
      return fVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$FloatToN2 @ 18041c470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Tools__FloatToN2(float f,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3086 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c348 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c34c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3086 = '\x01';
  }
  uVar2 = STR_N2_2732170;
  uVar1 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatSingle(f,uVar2,uVar1,0);
  uVar1 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  fVar3 = (float)System_Number__ParseSingle(uVar2,0xe7,uVar1,0);
  return fVar3;
}


// ==== Tools$$FloatToN3 @ 18041c520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Tools__FloatToN3(float f,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3098 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c354 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3098 = '\x01';
  }
  uVar2 = STR_N3_27331b0;
  uVar1 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatSingle(f,uVar2,uVar1,0);
  uVar1 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  fVar3 = (float)System_Number__ParseSingle(uVar2,0xe7,uVar1,0);
  return fVar3;
}


// ==== Tools$$FloatToN1 @ 18041c5d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Tools__FloatToN1(float f,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3076 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c340 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c344 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3076 = '\x01';
  }
  uVar2 = STR_N1_2732318;
  uVar1 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatSingle(f,uVar2,uVar1,0);
  uVar1 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  fVar3 = (float)System_Number__ParseSingle(uVar2,0xe7,uVar1,0);
  return fVar3;
}


// ==== Tools$$GetTextContentLenght @ 18041c680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Tools__GetTextContentLenght
                (UnityEngine_UI_Text_o *text,System_String_o *content,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_UI_FontData_o *pUVar2;
  UnityEngine_Font_o *pUVar3;
  double dVar4;
  float fVar5;
  undefined2 uVar6;
  code *pcVar7;
  undefined8 uVar8;
  int iVar9;
  float fVar10;
  ulonglong uVar11;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  if ((text != (UnityEngine_UI_Text_o *)0x0) &&
     (pUVar2 = (text->fields).m_FontData, pUVar2 != (UnityEngine_UI_FontData_o *)0x0)) {
    pUVar3 = (pUVar2->fields).m_Font;
    iVar1 = (pUVar2->fields).m_FontSize;
    if (pUVar3 != (UnityEngine_Font_o *)0x0) {
      uVar11 = 0;
      UnityEngine_Font__RequestCharactersInTexture(pUVar3,content,iVar1,0,0);
      fVar10 = 0.0;
      iVar9 = 0;
      if (content != (System_String_o *)0x0) {
        do {
          if ((content->fields).m_stringLength <= iVar9) {
            return fVar10;
          }
          uVar6 = System_String__get_Chars(content,iVar9,0);
          if (DAT_1826d4590 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Font::GetCharacterInfo(System.Char,UnityEngine.CharacterInfo&,System.Int32,UnityEngine.FontStyle)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar8 = FUN_180116240(
                                   "UnityEngine.Font::GetCharacterInfo(System.Char,UnityEngine.CharacterInfo&,System.Int32,UnityEngine.FontStyle)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826d4590 = pcVar7;
          }
          uVar11 = uVar11 & 0xffffffff00000000;
          (*DAT_1826d4590)(pUVar3,uVar6,&local_70,iVar1,uVar11);
          if (DAT_1826d4558 == '\0') {
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10690 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10694 + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d4558 = '\x01';
          }
          fVar5 = local_50._4_4_;
          if ((((System_Math_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((System_Math_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          dVar4 = (double)System_Math__Round(SUB84((double)fVar5,0),1);
          fVar10 = fVar10 + (float)(int)dVar4;
          iVar9 = iVar9 + 1;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$StringToBinary @ 18041c850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * Tools__StringToBinary(System_String_o *str,MethodInfo *method)

{
  undefined1 uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30b4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c414 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30b4 = '\x01';
  }
  plVar2 = (longlong *)System_Text_Encoding__get_Unicode(0);
  if (plVar2 != (longlong *)0x0) {
    lVar3 = (**(code **)(*plVar2 + 0x250))(plVar2,str,*(undefined8 *)(*plVar2 + 600));
    if (lVar3 != 0) {
      plVar2 = (longlong *)FUN_18011e230(System_Text_StringBuilder_TypeInfo);
      System_Text_StringBuilder___ctor(plVar2,*(int *)(lVar3 + 0x18) << 3,0);
      for (uVar7 = 0; (int)uVar7 < (int)*(uint *)(lVar3 + 0x18); uVar7 = uVar7 + 1) {
        if (*(uint *)(lVar3 + 0x18) <= uVar7) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        uVar1 = *(undefined1 *)((longlong)(int)uVar7 + 0x20 + lVar3);
        if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar4 = System_Convert__ToString(uVar1,2);
        if (lVar4 == 0) goto LAB_18041c9e0;
        System_String__PadHelper(lVar4,8,0x30,0,0);
        if (plVar2 == (longlong *)0x0) goto LAB_18041c9e0;
        System_Text_StringBuilder__Append(plVar2);
      }
      if (plVar2 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018041c9c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pSVar5 = (System_String_o *)
                 (**(code **)(*plVar2 + 0x160))(plVar2,*(undefined8 *)(*plVar2 + 0x168));
        return pSVar5;
      }
    }
  }
LAB_18041c9e0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$GetNormalDistribution @ 18041c9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_ValueTuple_float__float__o Tools__GetNormalDistribution(MethodInfo *method)

{
  System_ValueTuple_float__float__Fields SVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c310f == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c378 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c37c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c310f = '\x01';
  }
  if (DAT_1826ce7a8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ce7a8 = pcVar3;
  }
  uVar2 = DAT_182365f50;
  uVar5 = (*DAT_1826ce7a8)(0,DAT_182365f50);
  if (DAT_1826ce7a8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ce7a8 = pcVar3;
  }
  fVar6 = (float)(*DAT_1826ce7a8)(0,uVar2);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar7 = (float)FUN_1802683c0(uVar5);
  fVar7 = fVar7 * DAT_182366988;
  if (fVar7 < 0.0) {
    fVar7 = (float)FUN_1802694f4(fVar7);
  }
  else {
    fVar7 = SQRT(fVar7);
  }
  fVar6 = fVar6 * DAT_182366420;
  fVar8 = (float)FUN_1802667b0(fVar6);
  fVar6 = (float)FUN_180268d30(fVar6);
  SVar1.Item2 = fVar6 * fVar7;
  SVar1.Item1 = fVar8 * fVar7;
  return (System_ValueTuple_float__float__o)SVar1;
}


// ==== Tools$$GetRandomSequence @ 18041cb90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Int32_array * Tools__GetRandomSequence(int32_t total,int32_t count,MethodInfo *method)

{
  uint uVar1;
  longlong lVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c306c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c388 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c38c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c306c = '\x01';
  }
  lVar2 = FUN_18010dcc0(int___TypeInfo,total);
  pSVar3 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,count);
  if (0 < total) {
    uVar6 = 0;
    if (lVar2 == 0) {
LAB_18041cd06:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    do {
      if (*(uint *)(lVar2 + 0x18) <= uVar6) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      *(uint *)(lVar2 + 0x20 + (longlong)(int)uVar6 * 4) = uVar6;
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < total);
  }
  if (0 < count) {
    do {
      uVar6 = total - 1;
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cef00 = pcVar4;
      }
      uVar1 = (*DAT_1826cef00)(0,total);
      if (lVar2 == 0) goto LAB_18041cd06;
      if (*(uint *)(lVar2 + 0x18) <= uVar1) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (pSVar3 == (System_Int32_array *)0x0) goto LAB_18041cd06;
      if ((uint)pSVar3->max_length <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pSVar3->m_Items[(int)uVar7] = *(int32_t *)(lVar2 + 0x20 + (longlong)(int)uVar1 * 4);
      if (*(uint *)(lVar2 + 0x18) <= uVar6) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (*(uint *)(lVar2 + 0x18) <= uVar1) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      *(undefined4 *)(lVar2 + 0x20 + (longlong)(int)uVar1 * 4) =
           *(undefined4 *)(lVar2 + 0x20 + (longlong)(int)uVar6 * 4);
      uVar7 = uVar7 + 1;
      total = uVar6;
    } while ((int)uVar7 < count);
  }
  return pSVar3;
}


// ==== Tools$$rand @ 18041cd70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Tools__rand(System_Int32_array *rate,int32_t total,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  undefined8 uVar5;
  int iVar6;
  
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cef00 = pcVar4;
  }
  iVar2 = (*DAT_1826cef00)(1);
  iVar6 = 0;
  uVar3 = 0;
  if (rate == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)rate->max_length;
  while( true ) {
    if ((int)uVar1 <= (int)uVar3) {
      return 0;
    }
    if (uVar1 <= uVar3) break;
    iVar6 = iVar6 + rate->m_Items[(int)uVar3];
    if (iVar2 < iVar6) {
      return uVar3;
    }
    uVar3 = uVar3 + 1;
  }
  uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar5,0);
}


// ==== Tools$$GetSafePos @ 18041ce20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o Tools__GetSafePos(UnityEngine_Vector2_o pos,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  float local_res18;
  float fStackX_1c;
  UnityEngine_Vector2_Fields local_res20;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30d2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c39c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30d2 = '\x01';
  }
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
  if (DAT_1826cb768 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Screen::get_width()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Screen::get_width()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb768 = pcVar3;
  }
  iVar1 = (*DAT_1826cb768)();
  if (DAT_1826cb768 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Screen::get_width()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Screen::get_width()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb768 = pcVar3;
  }
  iVar2 = (*DAT_1826cb768)();
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar5 = (float)(iVar2 / 2) - DAT_1823666e4;
  local_res20.x = (float)((uint)((float)(iVar1 / 2) - DAT_1823666e4) ^ DAT_182367740);
  local_res18 = pos.fields.x;
  if ((local_res20.x <= local_res18) && (local_res20.x = local_res18, fVar5 < local_res18)) {
    local_res20.x = fVar5;
  }
  if (DAT_1826ca920 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Screen::get_height()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Screen::get_height()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ca920 = pcVar3;
  }
  iVar1 = (*DAT_1826ca920)();
  if (DAT_1826ca920 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Screen::get_height()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Screen::get_height()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ca920 = pcVar3;
  }
  iVar2 = (*DAT_1826ca920)();
  fVar5 = (float)(iVar2 / 2) - DAT_1823666b0;
  local_res20.y = (float)((uint)((float)(iVar1 / 2) - DAT_1823666b0) ^ DAT_182367740);
  fStackX_1c = pos.fields.y;
  if ((local_res20.y <= fStackX_1c) && (local_res20.y = fStackX_1c, fVar5 < fStackX_1c)) {
    local_res20.y = fVar5;
  }
  return (UnityEngine_Vector2_o)local_res20;
}


// ==== Tools$$LookAt2D @ 18041d090

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Tools__LookAt2D(UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Transform_o *from,
               UnityEngine_Vector3_o *to,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c30c6 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3d4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30c6 = '\x01';
  }
  if (from != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(from);
    if (lVar3 != 0) {
      local_78 = 0;
      local_70 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cade8 = pcVar2;
      }
      (*DAT_1826cade8)(lVar3,&local_78);
      local_68._0_4_ = (to->fields).x;
      local_68._4_4_ = (to->fields).y;
      local_60 = (to->fields).z;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdc30 = pcVar2;
      }
      lVar3 = (*DAT_1826cdc30)(from);
      if (lVar3 != 0) {
        local_78 = 0;
        local_70 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cade8 = pcVar2;
        }
        (*DAT_1826cade8)(lVar3,&local_78);
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar5 = (float)FUN_180265bc8(local_68._4_4_ - local_78._4_4_);
        local_58 = 0;
        uStack_50 = 0;
        if (DAT_1826cb1e0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cb1e0 = pcVar2;
        }
        (*DAT_1826cb1e0)(from,&local_58);
        local_48 = local_58;
        uStack_40 = uStack_50;
        lVar3 = FUN_181726830(&local_78,&local_48);
        local_60 = *(float *)(lVar3 + 8);
        fVar5 = ((fVar5 * DAT_18236674c) / DAT_182366180 - DAT_1823666ec) - local_60;
        if (DAT_18236674c < fVar5) {
          fVar5 = fVar5 + _DAT_182366af4;
        }
        local_48 = 0;
        uStack_40 = 0;
        if (DAT_1826cb1e0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cb1e0 = pcVar2;
        }
        (*DAT_1826cb1e0)(from,&local_48);
        local_58 = local_48;
        uStack_50 = uStack_40;
        lVar3 = FUN_181726830(&local_78,&local_58);
        fVar1 = *(float *)(lVar3 + 8);
        (__return_storage_ptr__->fields).x = 0.0;
        (__return_storage_ptr__->fields).y = 0.0;
        (__return_storage_ptr__->fields).z = fVar1 + fVar5;
        return __return_storage_ptr__;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$GetWeekStrByDateTime @ 18041d3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * Tools__GetWeekStrByDateTime(System_DateTime_o _date,MethodInfo *method)

{
  ulonglong uVar1;
  System_String_o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30a0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30a0 = '\x01';
  }
  uVar1 = ((ulonglong)_date.fields.dateData & 0x3fffffffffffffff) / 864000000000 + 1;
  pSVar2 = STR__270fd88;
  switch((int)uVar1 + (int)(uVar1 / 7) * -7) {
  case 0:
    return STR_____2732210;
  case 1:
    return STR_____2732960;
  case 2:
    return STR_____2732890;
  case 3:
    return STR_____2733040;
  case 4:
    return STR_____27330b8;
  case 5:
    return STR_____2732ab0;
  case 6:
    pSVar2 = STR_____27328a0;
  }
  return pSVar2;
}


// ==== Tools$$GetMD5HashFromFile @ 18041d540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * Tools__GetMD5HashFromFile(System_String_o *fileName,MethodInfo *method)

{
  undefined1 uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  System_String_o *pSVar7;
  uint uVar8;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar8 = 0;
  if (DAT_1826c30d8 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c374 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30d8 = '\x01';
  }
  plVar2 = (longlong *)FUN_18011e230(System_IO_FileStream_TypeInfo);
  System_IO_FileStream___ctor(plVar2,fileName,3,1,1,0x1000,0,0,0);
  lVar3 = FUN_18011e230(System_Security_Cryptography_MD5CryptoServiceProvider_TypeInfo);
  System_Security_Cryptography_MD5CryptoServiceProvider___ctor(lVar3,0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar3 = System_Security_Cryptography_HashAlgorithm__ComputeHash(lVar3,plVar2,0);
  plVar4 = (longlong *)FUN_18011e230(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(plVar4,0x10);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  while( true ) {
    uVar6 = STR_x2_2731bf8;
    if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar8) {
      if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar2 + 0x240))(plVar2,*(undefined8 *)(*plVar2 + 0x248));
      (**(code **)(*plVar2 + 0x220))(plVar2,*(undefined8 *)(*plVar2 + 0x228));
      if (plVar4 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar7 = (System_String_o *)
               (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
      return pSVar7;
    }
    if (*(uint *)(lVar3 + 0x18) <= uVar8) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    uVar1 = *(undefined1 *)((longlong)(int)uVar8 + 0x20 + lVar3);
    uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar6 = System_Number__FormatInt32(uVar1,uVar6,uVar5,0);
    if (plVar4 == (longlong *)0x0) break;
    System_Text_StringBuilder__Append(plVar4,uVar6,0);
    uVar8 = uVar8 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$DeleteDBFile @ 18041d790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tools__DeleteDBFile(MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__GameParamConfig__o *pSVar3;
  char cVar4;
  code *pcVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3118 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c338 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c33c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3118 = '\x01';
  }
  if (DAT_1826cd9d8 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Application::get_streamingAssetsPath()");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Application::get_streamingAssetsPath()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cd9d8 = pcVar5;
  }
  uVar6 = (*DAT_1826cd9d8)();
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) &&
     (pSVar3 = (pFVar2->fields).GameParamConfigDic,
     pSVar3 != (System_Collections_Generic_Dictionary_string__GameParamConfig__o *)0x0)) {
    lVar7 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                      (pSVar3,STR_apath_2733168,
                       Method_System_Collections_Generic_Dictionary<string,_GameParamConfig>_get_Item__
                      );
    if (lVar7 != 0) {
      uVar6 = System_String__Concat(uVar6,*(undefined8 *)(lVar7 + 0x18),0);
      plVar8 = (longlong *)FUN_18011e230(System_IO_DirectoryInfo_TypeInfo);
      System_IO_DirectoryInfo___ctor(plVar8,uVar6,0,0);
      if (plVar8 != (longlong *)0x0) {
        cVar4 = (**(code **)(*plVar8 + 0x1c0))(plVar8,*(undefined8 *)(*plVar8 + 0x1c8));
        if (cVar4 != '\0') {
          System_IO_Directory__Delete(plVar8[9],1,0);
        }
        if (DAT_1826cd9d8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Application::get_streamingAssetsPath()");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Application::get_streamingAssetsPath()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cd9d8 = pcVar5;
        }
        uVar6 = (*DAT_1826cd9d8)();
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) &&
           (pSVar3 = (pFVar2->fields).GameParamConfigDic,
           pSVar3 != (System_Collections_Generic_Dictionary_string__GameParamConfig__o *)0x0)) {
          lVar7 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                            (pSVar3,STR_tpath_2732b28,
                             Method_System_Collections_Generic_Dictionary<string,_GameParamConfig>_get_Item__
                            );
          if (lVar7 != 0) {
            uVar6 = System_String__Concat(uVar6,*(undefined8 *)(lVar7 + 0x18),0);
            plVar8 = (longlong *)FUN_18011e230(System_IO_DirectoryInfo_TypeInfo);
            System_IO_DirectoryInfo___ctor(plVar8,uVar6,0,0);
            if (plVar8 != (longlong *)0x0) {
              cVar4 = (**(code **)(*plVar8 + 0x1c0))(plVar8,*(undefined8 *)(*plVar8 + 0x1c8));
              if (cVar4 != '\0') {
                System_IO_Directory__Delete(plVar8[9],1,0);
              }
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


// ==== Tools$$SquareRange @ 18041da00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Tools__SquareRange(UnityEngine_Transform_o *self,UnityEngine_Transform_o *target,float maxWidth
                       ,float maxHeight,MethodInfo *method)

{
  bool bVar1;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3082 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c40c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3082 = '\x01';
  }
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  bVar1 = Tools__SquareRange(self,target,maxWidth,0.0,maxHeight,(MethodInfo *)0x0);
  return bVar1;
}


// ==== Tools$$GetRelativePathByFullPath @ 18041dae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * Tools__GetRelativePathByFullPath(System_String_o *fullpath,MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  System_String_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30a1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c390 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c394 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30a1 = '\x01';
  }
  if (fullpath != (System_String_o *)0x0) {
    iVar1 = System_String__IndexOf(fullpath,STR_Assets_27326d0,0);
    lVar2 = System_String__Substring(fullpath,iVar1,(fullpath->fields).m_stringLength - iVar1,0);
    if (lVar2 != 0) {
      pSVar3 = (System_String_o *)System_String__Replace(lVar2,0x5c,0x2f,0);
      return pSVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$DBCToSBC @ 18041dba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * Tools__DBCToSBC(System_String_o *input,MethodInfo *method)

{
  short sVar1;
  longlong lVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  
  if (input != (System_String_o *)0x0) {
    lVar2 = System_String__ToCharArray(input,0);
    uVar5 = 0;
    if (lVar2 != 0) {
      do {
        while( true ) {
          if ((int)*(uint *)(lVar2 + 0x18) <= (int)uVar5) {
            pSVar3 = (System_String_o *)System_String__CreateString(0,lVar2,0);
            return pSVar3;
          }
          lVar6 = (longlong)(int)uVar5;
          if (*(uint *)(lVar2 + 0x18) <= uVar5) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          sVar1 = *(short *)(lVar2 + 0x20 + lVar6 * 2);
          if (sVar1 != 0x20) break;
          *(undefined2 *)(lVar2 + 0x20 + lVar6 * 2) = 0x3000;
LAB_18041dc0c:
          uVar5 = uVar5 + 1;
        }
        if (0x5d < (ushort)(sVar1 - 0x21U)) goto LAB_18041dc0c;
        uVar5 = uVar5 + 1;
        *(short *)(lVar2 + 0x20 + lVar6 * 2) = sVar1 + -0x120;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$SBCToDBC @ 18041dc40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * Tools__SBCToDBC(System_String_o *input,MethodInfo *method)

{
  LanguageTools_o *__this;
  System_String_o *pSVar1;
  
  if (DAT_1826c3071 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3071 = '\x01';
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this = LanguageTools__get_Inst((MethodInfo *)0x0);
  if (__this == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar1 = LanguageTools__GetDialogLanguage(__this,input,(MethodInfo *)0x0);
  return pSVar1;
}


// ==== Tools$$SquareRange @ 18041dcf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Tools__SquareRange(UnityEngine_Vector3_o *self,UnityEngine_Transform_o *target,float maxWidth,
                       float maxHeight,UnityEngine_Vector3_o *forward,MethodInfo *method)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  if (DAT_1826c30ca == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3fc + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30ca = '\x01';
  }
  if (target == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_98 = 0;
  local_90 = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cade8 = pcVar1;
  }
  (*DAT_1826cade8)(target,&local_98);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_88._0_4_ = (self->fields).x;
  local_88._4_4_ = (self->fields).y;
  local_80 = (self->fields).z;
  local_70 = CONCAT44((int)((ulonglong)local_70 >> 0x20),local_80);
  fVar4 = (float)local_98 - (float)(undefined4)local_88;
  fVar5 = local_98._4_4_ - (float)local_88._4_4_;
  fVar6 = local_90 - local_80;
  local_78 = local_88;
  if (DAT_1826d21f6 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bdc + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d21f6 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_98 = CONCAT44(fVar5,fVar4);
  local_90 = fVar6;
  puVar2 = (undefined8 *)UnityEngine_Vector3__Normalize(&local_78,&local_98,0);
  local_88._0_4_ = (forward->fields).x;
  local_88._4_4_ = (forward->fields).y;
  local_80 = (forward->fields).z;
  local_98 = *puVar2;
  local_90 = *(float *)(puVar2 + 1);
  fVar4 = (float)UnityEngine_Vector3__Angle(&local_98,&local_88,0);
  if (fVar4 <= DAT_1823666ec) {
    local_98 = 0;
    local_90 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cade8 = pcVar1;
    }
    (*DAT_1826cade8)(target,&local_98);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_88._0_4_ = (self->fields).x;
    local_88._4_4_ = (self->fields).y;
    local_80 = (self->fields).z;
    local_78 = local_98;
    local_70 = CONCAT44(local_70._4_4_,local_90);
    fVar5 = (float)UnityEngine_Vector3__Distance(&local_78,&local_88,0);
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar4 = fVar4 * DAT_182365c98;
    fVar6 = (float)FUN_1802667b0(fVar4);
    fVar4 = (float)FUN_180268d30(fVar4);
    if ((fVar4 * fVar5 <= maxWidth * DAT_182365e44) && (fVar6 * fVar5 <= maxHeight)) {
      return 0.0 <= fVar6 * fVar5;
    }
  }
  return false;
}


// ==== Tools$$SquareRange @ 18041e060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Tools__SquareRange(UnityEngine_Transform_o *self,UnityEngine_Transform_o *target,float maxWidth
                       ,float maxHeight,UnityEngine_Vector3_o *forward,MethodInfo *method)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  if (DAT_1826c3093 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3f4 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3093 = '\x01';
  }
  if (target != (UnityEngine_Transform_o *)0x0) {
    local_98 = 0;
    local_90 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cade8 = pcVar1;
    }
    (*DAT_1826cade8)(target,&local_98);
    if (self != (UnityEngine_Transform_o *)0x0) {
      local_88 = 0;
      local_80 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cade8 = pcVar1;
      }
      (*DAT_1826cade8)(self,&local_88);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar4 = (float)local_98 - (float)local_88;
      fVar5 = local_98._4_4_ - local_88._4_4_;
      fVar6 = local_90 - local_80;
      if (DAT_1826d21f6 == '\0') {
        local_78 = 0;
        local_70 = 0;
        local_68 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bd8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bdc + DAT_1826bf490),
                      &local_78);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d21f6 = '\x01';
      }
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_88 = CONCAT44(fVar5,fVar4);
      local_80 = fVar6;
      puVar2 = (undefined8 *)UnityEngine_Vector3__Normalize(&local_78,&local_88,0);
      local_88._0_4_ = (forward->fields).x;
      local_88._4_4_ = (forward->fields).y;
      local_80 = (forward->fields).z;
      local_98 = *puVar2;
      local_90 = *(float *)(puVar2 + 1);
      fVar4 = (float)UnityEngine_Vector3__Angle(&local_98,&local_88,0);
      if (fVar4 <= DAT_1823666ec) {
        local_98 = 0;
        local_90 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar1 == (code *)0x0) {
            uVar3 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826cade8 = pcVar1;
        }
        (*DAT_1826cade8)(target,&local_98);
        local_88 = 0;
        local_80 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar1 == (code *)0x0) {
            uVar3 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826cade8 = pcVar1;
        }
        (*DAT_1826cade8)(self,&local_88);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_78 = local_88;
        local_70 = CONCAT44(local_70._4_4_,local_80);
        local_88 = local_98;
        local_80 = local_90;
        fVar5 = (float)UnityEngine_Vector3__Distance(&local_88,&local_78,0);
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar4 = fVar4 * DAT_182365c98;
        fVar6 = (float)FUN_1802667b0(fVar4);
        fVar4 = (float)FUN_180268d30(fVar4);
        if ((fVar4 * fVar5 <= maxWidth * DAT_182365e44) && (fVar6 * fVar5 <= maxHeight)) {
          return 0.0 <= fVar6 * fVar5;
        }
      }
      return false;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$SquareRange @ 18041e460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Tools__SquareRange(UnityEngine_Transform_o *self,UnityEngine_Transform_o *target,float maxWidth
                       ,float minHeight,float maxHeight,MethodInfo *method)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  if (DAT_1826c310e == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c404 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c310e = '\x01';
  }
  if (target != (UnityEngine_Transform_o *)0x0) {
    local_98 = 0;
    local_90 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cade8 = pcVar2;
    }
    (*DAT_1826cade8)(target,&local_98);
    if (self != (UnityEngine_Transform_o *)0x0) {
      local_88 = 0;
      local_80 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cade8 = pcVar2;
      }
      (*DAT_1826cade8)(self,&local_88);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar5 = (float)local_98 - (float)local_88;
      fVar6 = local_98._4_4_ - local_88._4_4_;
      fVar7 = local_90 - local_80;
      if (DAT_1826d21f6 == '\0') {
        local_78 = 0;
        local_70 = 0;
        local_68 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bd8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bdc + DAT_1826bf490),
                      &local_78);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d21f6 = '\x01';
      }
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_88 = CONCAT44(fVar6,fVar5);
      local_80 = fVar7;
      puVar3 = (undefined8 *)UnityEngine_Vector3__Normalize(&local_78,&local_88,0);
      uVar4 = *puVar3;
      uVar1 = *(undefined4 *)(puVar3 + 1);
      puVar3 = (undefined8 *)UnityEngine_Transform__get_forward(&local_78,self,0);
      local_88 = *puVar3;
      local_80 = *(float *)(puVar3 + 1);
      local_98 = uVar4;
      local_90 = (float)uVar1;
      fVar5 = (float)UnityEngine_Vector3__Angle(&local_98,&local_88,0);
      if (fVar5 <= DAT_1823666ec) {
        local_98 = 0;
        local_90 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cade8 = pcVar2;
        }
        (*DAT_1826cade8)(target,&local_98);
        local_88 = 0;
        local_80 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cade8 = pcVar2;
        }
        (*DAT_1826cade8)(self,&local_88);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_78 = local_88;
        local_70 = CONCAT44(local_70._4_4_,local_80);
        local_88 = local_98;
        local_80 = local_90;
        fVar6 = (float)UnityEngine_Vector3__Distance(&local_88,&local_78,0);
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar5 = fVar5 * DAT_182365c98;
        fVar7 = (float)FUN_1802667b0(fVar5);
        fVar5 = (float)FUN_180268d30(fVar5);
        if ((fVar5 * fVar6 <= maxWidth * DAT_182365e44) && (fVar7 * fVar6 <= maxHeight)) {
          return minHeight <= fVar7 * fVar6;
        }
      }
      return false;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$RandomRange @ 18041e860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Tools__RandomRange(int32_t min,int32_t max,MethodInfo *method)

{
  System_Random_o *pSVar1;
  int32_t iVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c311b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c311b = '\x01';
  }
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(Tools_TypeInfo);
  }
  pSVar1 = Tools_TypeInfo->static_fields->random;
  if (pSVar1 == (System_Random_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x00018041e919. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*(pSVar1->klass->vtable)._6_Next.methodPtr)
                    (pSVar1,(ulonglong)(uint)min,(ulonglong)(uint)max,
                     (pSVar1->klass->vtable)._6_Next.method);
  return iVar2;
}


// ==== Tools$$RandomRange @ 18041e930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Tools__RandomRange(float min,float max,MethodInfo *method)

{
  System_Random_o *pSVar1;
  double dVar2;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c30fb == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c3dc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30fb = '\x01';
  }
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(Tools_TypeInfo);
  }
  pSVar1 = Tools_TypeInfo->static_fields->random;
  if (pSVar1 == (System_Random_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  dVar2 = (double)(*(pSVar1->klass->vtable)._8_NextDouble.methodPtr)
                            (pSVar1,(pSVar1->klass->vtable)._8_NextDouble.method);
  return (float)(dVar2 * (double)(max - min) + (double)min);
}


// ==== Tools$$getRandNumList @ 18041ea20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_int__o *
Tools__getRandNumList
          (System_Collections_Generic_Dictionary_int__double__o *setting,int32_t num,
          MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  int iVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar3 = 0;
  if (DAT_1826c3054 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c428 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c42c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3054 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar2);
  if (0 < num) {
    if (setting == (System_Collections_Generic_Dictionary_int__double__o *)0x0) {
LAB_18041eb2f:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    do {
      if ((setting->fields).count - (setting->fields).freeCount < 1) {
        return pSVar2;
      }
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      iVar1 = Tools__getRandNum(setting,(MethodInfo *)0x0);
      System_Collections_Generic_Dictionary<int,_double>__Remove
                (setting,iVar1,Method_System_Collections_Generic_Dictionary<int,_double>_Remove__);
      if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18041eb2f;
      FUN_180003cf0(pSVar2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < num);
  }
  return pSVar2;
}


// ==== Tools$$getRandNum @ 18041eb40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Tools__getRandNum(System_Collections_Generic_Dictionary_int__double__o *setting,
                         MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar2;
  System_Random_o *pSVar3;
  longlong lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  longlong lVar8;
  int *piVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong lVar15;
  int iVar16;
  int local_c8 [4];
  int *local_b8;
  undefined8 local_b0;
  longlong lStack_a8;
  undefined8 local_a0;
  int32_t local_98;
  int *local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  ulonglong local_78;
  
  if (DAT_1826c3085 == '\0') {
    local_b0 = 0;
    lStack_a8 = 0;
    local_a0 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c430 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c434 + DAT_1826bf490),&local_b0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3085 = '\x01';
  }
  local_98 = 0;
  local_b8 = local_c8;
  dVar5 = 0.0;
  local_90 = local_b8;
  if (setting != (System_Collections_Generic_Dictionary_int__double__o *)0x0) {
    lVar13 = FUN_18000ef00(setting);
    if (lVar13 != 0) {
      lVar13 = *(longlong *)(lVar13 + 0x10);
      local_a0 = 0;
      local_b0 = lVar13;
      if (lVar13 != 0) {
        uStack_7c = *(uint *)(lVar13 + 0x24);
        lStack_a8 = (ulonglong)uStack_7c << 0x20;
        local_a0 = 0;
        local_b0._0_4_ = (undefined4)lVar13;
        local_b0._4_4_ = (undefined4)((ulonglong)lVar13 >> 0x20);
        local_88 = (undefined4)local_b0;
        uStack_84 = local_b0._4_4_;
        uStack_80 = 0;
        local_78 = 0;
        while( true ) {
          cVar10 = FUN_18000f090(&local_88);
          piVar9 = local_b8;
          lVar13 = Method_System_Collections_Generic_Dictionary<int,_double>_get_Item__;
          if (cVar10 == '\0') break;
          if (DAT_1826cfb7c == '\0') {
            local_b0 = 0;
            lStack_a8 = 0;
            local_a0 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b6b8 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b6bc + DAT_1826bf490),
                          &local_b0);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826cfb7c = '\x01';
          }
          uVar11 = (*(code *)**(undefined8 **)
                               (*(longlong *)(*(longlong *)(lVar13 + 0x18) + 0xc0) + 0x88))
                             (setting,local_78 & 0xffffffff);
          if ((int)uVar11 < 0) {
            uVar14 = thunk_FUN_18011e230(System_Collections_Generic_KeyNotFoundException_TypeInfo);
            System_Collections_Generic_KeyNotFoundException___ctor(uVar14,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,
                          Method_System_Collections_Generic_Dictionary<int,_double>_get_Item__);
          }
          pSVar2 = (setting->fields).entries;
          if (pSVar2 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uint)pSVar2->max_length <= uVar11) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          dVar5 = dVar5 + (double)pSVar2->m_Items[(int)uVar11].fields.value;
        }
        iVar16 = 0;
        *local_b8 = 0x43;
        if (*piVar9 == 0x43) {
          iVar16 = -1;
        }
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(Tools_TypeInfo);
        }
        pSVar3 = Tools_TypeInfo->static_fields->random;
        if (pSVar3 != (System_Random_o *)0x0) {
          dVar7 = (double)(*(pSVar3->klass->vtable)._8_NextDouble.methodPtr)
                                    (pSVar3,(pSVar3->klass->vtable)._8_NextDouble.method);
          dVar6 = 0.0;
          lVar13 = FUN_18000ef00(setting);
          if (lVar13 != 0) {
            lVar13 = *(longlong *)(lVar13 + 0x10);
            local_a0 = 0;
            local_b0 = lVar13;
            if (lVar13 != 0) {
              uStack_7c = *(uint *)(lVar13 + 0x24);
              lStack_a8 = (ulonglong)uStack_7c << 0x20;
              local_a0 = 0;
              local_b0._0_4_ = (undefined4)lVar13;
              local_b0._4_4_ = (undefined4)((ulonglong)lVar13 >> 0x20);
              uVar11 = 0;
              local_88 = (undefined4)local_b0;
              uStack_84 = local_b0._4_4_;
              uStack_80 = 0;
              do {
                if (DAT_1826c6776 == '\0') {
                  local_b0 = 0;
                  lStack_a8 = 0;
                  local_a0 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1fad8 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1fadc +
                                    DAT_1826bf490),&local_b0);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c6776 = '\x01';
                }
                lVar8 = Method_System_Collections_Generic_Dictionary<int,_double>_get_Item__;
                if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if (uStack_7c != *(uint *)(lVar13 + 0x24)) {
                  uVar14 = thunk_FUN_18011e230(System_InvalidOperationException_TypeInfo);
                  System_Net_ProtocolViolationException___ctor
                            (uVar14,STR_Collection_was_modified__enumeration_26f0fa8,0);
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,
                                Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<int,_double>_MoveNext__
                               );
                }
                do {
                  if (*(uint *)(lVar13 + 0x20) <= uVar11) {
                    local_b8[(longlong)iVar16 + 1] = 0x9f;
                    goto LAB_18041efb8;
                  }
                  lVar4 = *(longlong *)(lVar13 + 0x18);
                  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  lVar15 = (longlong)(int)uVar11;
                  if (*(uint *)(lVar4 + 0x18) <= uVar11) {
                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar14,0);
                  }
                  uVar11 = uVar11 + 1;
                } while (*(int *)(lVar4 + 0x20 + lVar15 * 0x18) < 0);
                iVar1 = *(int32_t *)(lVar4 + 0x28 + lVar15 * 0x18);
                if (DAT_1826cfb7c == '\0') {
                  local_b0 = 0;
                  lStack_a8 = 0;
                  local_a0 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b6b8 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b6bc +
                                    DAT_1826bf490),&local_b0);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826cfb7c = '\x01';
                }
                uVar12 = (*(code *)**(undefined8 **)
                                     (*(longlong *)(*(longlong *)(lVar8 + 0x18) + 0xc0) + 0x88))
                                   (setting);
                if ((int)uVar12 < 0) {
                  uVar14 = thunk_FUN_18011e230(
                                              System_Collections_Generic_KeyNotFoundException_TypeInfo
                                              );
                  System_Collections_Generic_KeyNotFoundException___ctor(uVar14,0);
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,
                                Method_System_Collections_Generic_Dictionary<int,_double>_get_Item__
                               );
                }
                pSVar2 = (setting->fields).entries;
                if (pSVar2 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0
                   ) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if ((uint)pSVar2->max_length <= uVar12) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                dVar6 = dVar6 + (double)pSVar2->m_Items[(int)uVar12].fields.value;
              } while (dVar6 <= dVar7 * dVar5);
              local_b8[(longlong)iVar16 + 1] = 0xab;
              local_98 = iVar1;
LAB_18041efb8:
              if ((iVar16 + 1 == -1) || (local_b8[iVar16 + 1] != 0xab)) {
                uVar14 = FUN_18000ef00(setting);
                local_98 = System_Linq_Enumerable__Last<int>
                                     (uVar14,Method_System_Linq_Enumerable_Last<int>__);
              }
              return local_98;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$getRandNumBySingle @ 18041f0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Tools__getRandNumBySingle(int32_t num,double gailv,MethodInfo *method)

{
  System_Random_o *pSVar1;
  double dVar2;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c30bb == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c424 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30bb = '\x01';
  }
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(Tools_TypeInfo);
  }
  pSVar1 = Tools_TypeInfo->static_fields->random;
  if (pSVar1 == (System_Random_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  dVar2 = (double)(*(pSVar1->klass->vtable)._8_NextDouble.methodPtr)
                            (pSVar1,(pSVar1->klass->vtable)._8_NextDouble.method);
  if (gailv + 0.0 <= dVar2 * DAT_1823661f0) {
    num = -1;
  }
  return num;
}


// ==== Tools$$.cctor @ 18041f1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tools___cctor(MethodInfo *method)

{
  byte bVar1;
  longlong lVar2;
  longlong *plVar3;
  System_Globalization_CultureInfo_o *pSVar4;
  System_Random_o *pSVar5;
  System_Globalization_CultureInfo_o *pSVar6;
  LARGE_INTEGER local_res10 [3];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3097 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c418 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c41c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3097 = '\x01';
  }
  if ((((System_Globalization_CultureInfo_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Globalization_CultureInfo_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar2 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar2 != 0) {
    plVar3 = (longlong *)System_Threading_Thread__GetCurrentCultureNoAppX(lVar2,0);
    if (plVar3 != (longlong *)0x0) {
      pSVar4 = (System_Globalization_CultureInfo_o *)
               (**(code **)(*plVar3 + 0x240))(plVar3,*(undefined8 *)(*plVar3 + 0x248));
      pSVar6 = (System_Globalization_CultureInfo_o *)0x0;
      if (pSVar4 != (System_Globalization_CultureInfo_o *)0x0) {
        bVar1 = (System_Globalization_CultureInfo_TypeInfo->_2).typeHierarchyDepth;
        if (((pSVar4->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pSVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)System_Globalization_CultureInfo_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pSVar4);
        }
        pSVar6 = pSVar4;
      }
      Tools_TypeInfo->static_fields->ci = pSVar6;
      pSVar5 = (System_Random_o *)FUN_18011e230(System_Random_TypeInfo);
      if (DAT_1826bf410 == 0) {
        QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_1826bf410);
      }
      QueryPerformanceCounter(local_res10);
      System_Random___ctor(pSVar5,(local_res10[0].QuadPart * 1000) / DAT_1826bf410,0);
      Tools_TypeInfo->static_fields->random = pSVar5;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Tools$$GetAttribute<object> @ 18079ccd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject * Tools__GetAttribute<object>(System_Enum_o *enumObj,MethodInfo_79CCD0 *method)

{
  Il2CppType *pIVar1;
  Il2CppClass *pIVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  Il2CppObject *pIVar7;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  pIVar7 = (Il2CppObject *)0x0;
  if (DAT_1826c45fb == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c35c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c45fb = '\x01';
  }
  if (enumObj == (System_Enum_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar3 = (longlong *)FUN_180121430(&(enumObj->klass->_1).byval_arg);
  if ((((System_Enum_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Enum_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar4 = System_Enum__GetName(plVar3,enumObj,0);
  if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar4 = (**(code **)(*plVar3 + 0x400))(plVar3,uVar4,0x1c,*(undefined8 *)(*plVar3 + 0x408));
  pIVar1 = method->rgctx_data->_0_T;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar5 = System_Type__GetTypeFromHandle(pIVar1,0);
  lVar6 = System_Attribute__GetCustomAttribute(uVar4,uVar5,0,0);
  pIVar2 = method->rgctx_data->_1_T;
  if (((pIVar2->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar2);
  }
  if (lVar6 != 0) {
    pIVar7 = (Il2CppObject *)FUN_18011e180(lVar6,pIVar2);
    if (pIVar7 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(lVar6,pIVar2);
    }
  }
  return pIVar7;
}


// ==== Tools$$GetOrAddComponent<object> @ 18079cea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
Tools__GetOrAddComponent<object>(UnityEngine_GameObject_o *go,MethodInfo_79CEA0 *method)

{
  MethodInfo *pMVar1;
  char cVar2;
  Il2CppObject *pIVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c45ed == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c380 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c384 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c45ed = '\x01';
  }
  if (go == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar1 = method->rgctx_data->_0_UnityEngine_GameObject_GetComponent_T_;
  pIVar3 = (Il2CppObject *)(*pMVar1->methodPointer)(go,pMVar1);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pIVar3,0,0);
  if (cVar2 != '\0') {
    pMVar1 = method->rgctx_data->_2_UnityEngine_GameObject_AddComponent_T_;
    pIVar3 = (Il2CppObject *)(*pMVar1->methodPointer)(go,pMVar1);
  }
  return pIVar3;
}


// ==== ScratchCardAsset.Tools.MeshGenerator$$GenerateQuad @ 180f95d20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Mesh_o *
ScratchCardAsset_Tools_MeshGenerator__GenerateQuad
          (UnityEngine_Vector3_o *size,UnityEngine_Vector3_o *offset,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  undefined8 uVar7;
  UnityEngine_Mesh_o *pUVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 local_58;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c7fc2 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32638 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3263c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7fc2 = '\x01';
  }
  pUVar8 = (UnityEngine_Mesh_o *)FUN_18011e230(UnityEngine_Mesh_TypeInfo);
  UnityEngine_Mesh___ctor(pUVar8,0);
  lVar9 = FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,4);
  uVar2 = (size->fields).y;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = (offset->fields).x;
  uVar3 = (offset->fields).y;
  fVar4 = (offset->fields).z;
  if (lVar9 != 0) {
    local_58 = CONCAT44((float)uVar2 - (float)uVar3,0.0 - (float)uVar1);
    uVar5 = *(uint *)(lVar9 + 0x18);
    if (uVar5 == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    *(undefined8 *)(lVar9 + 0x20) = local_58;
    *(float *)(lVar9 + 0x28) = 0.0 - fVar4;
    fVar4 = (size->fields).x;
    fVar6 = (offset->fields).z;
    local_58 = CONCAT44((size->fields).y - (float)uVar3,fVar4 - (float)uVar1);
    if (uVar5 < 2) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    *(undefined8 *)(lVar9 + 0x2c) = local_58;
    *(float *)(lVar9 + 0x34) = 0.0 - fVar6;
    fVar6 = (offset->fields).z;
    local_58 = CONCAT44(0.0 - (float)uVar3,fVar4 - (float)uVar1);
    if (uVar5 < 3) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    *(undefined8 *)(lVar9 + 0x38) = local_58;
    *(float *)(lVar9 + 0x40) = 0.0 - fVar6;
    fVar4 = (offset->fields).z;
    local_58 = CONCAT44(0.0 - (float)uVar3,0.0 - (float)uVar1);
    if (uVar5 < 4) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    *(undefined8 *)(lVar9 + 0x44) = local_58;
    *(float *)(lVar9 + 0x4c) = 0.0 - fVar4;
    if (pUVar8 != (UnityEngine_Mesh_o *)0x0) {
      UnityEngine_Mesh__set_vertices(pUVar8,lVar9,0);
      lVar9 = FUN_18010dcc0(UnityEngine_Vector2___TypeInfo,4);
      if (lVar9 != 0) {
        uVar5 = *(uint *)(lVar9 + 0x18);
        if (uVar5 == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        *(undefined4 *)(lVar9 + 0x20) = 0;
        *(undefined4 *)(lVar9 + 0x24) = 0x3f800000;
        if (uVar5 < 2) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        *(undefined4 *)(lVar9 + 0x28) = 0x3f800000;
        *(undefined4 *)(lVar9 + 0x2c) = 0x3f800000;
        if (uVar5 < 3) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        *(undefined8 *)(lVar9 + 0x30) = 0x3f800000;
        if (uVar5 < 4) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        *(undefined8 *)(lVar9 + 0x38) = 0;
        UnityEngine_Mesh__set_uv(pUVar8,lVar9,0);
        uVar10 = FUN_18010dcc0(int___TypeInfo,6);
        System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                  (uVar10,
                   Field_<PrivateImplementationDetails>_6D78A7DEB7B1A2A73F2CDFA8EFC4FE6DDCC4E47A,0);
        UnityEngine_Mesh__set_triangles(pUVar8,uVar10,0);
        lVar9 = FUN_18010dcc0(UnityEngine_Color___TypeInfo,4);
        uVar7 = _UNK_182367638;
        uVar10 = _DAT_182367630;
        if (lVar9 != 0) {
          uVar5 = *(uint *)(lVar9 + 0x18);
          if (uVar5 == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          *(undefined8 *)(lVar9 + 0x20) = _DAT_182367630;
          *(undefined8 *)(lVar9 + 0x28) = uVar7;
          if (uVar5 < 2) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          *(undefined8 *)(lVar9 + 0x30) = uVar10;
          *(undefined8 *)(lVar9 + 0x38) = uVar7;
          if (uVar5 < 3) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          *(undefined8 *)(lVar9 + 0x40) = uVar10;
          *(undefined8 *)(lVar9 + 0x48) = uVar7;
          if (uVar5 < 4) {
            uVar10 = FUN_180115770(uVar5,uVar10);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          *(undefined8 *)(lVar9 + 0x50) = uVar10;
          *(undefined8 *)(lVar9 + 0x58) = uVar7;
          UnityEngine_Mesh__set_colors(pUVar8,lVar9,0);
          return pUVar8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



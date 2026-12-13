// ==== RestaurantPrepareVegetable$$Show @ 1803fd090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantPrepareVegetable__Show(RestaurantPrepareVegetable_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar1;
  }
  (*DAT_1826ccce0)(lVar2);
  RestaurantPrepareVegetable__UpdateMeg(__this,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantPrepareVegetable$$UpdateMeg @ 1803fd150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantPrepareVegetable__UpdateMeg(RestaurantPrepareVegetable_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RestaurantSystem_o *pRVar3;
  UnityEngine_Transform_o *pUVar4;
  System_Collections_Generic_List_RestaurantOrderItem__o *pSVar5;
  char cVar6;
  int iVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  int iVar11;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined8 local_38;
  
  if (DAT_1826c3005 == '\0') {
    local_60 = (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f478 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f47c + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3005 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pRVar3 = (pFVar2->fields).restaurantSystem, pRVar3 != (RestaurantSystem_o *)0x0)) {
    (__this->fields)._orderList = (pRVar3->fields).orderList;
    iVar11 = 0;
    while (pUVar4 = (__this->fields).content, pUVar4 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ca918 = pcVar8;
      }
      iVar7 = (*DAT_1826ca918)(pUVar4);
      if (iVar7 <= iVar11) {
        pSVar5 = (__this->fields)._orderList;
        if (pSVar5 != (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
          uStack_3c = (pSVar5->fields)._version;
          lStack_58 = (ulonglong)uStack_3c << 0x20;
          local_50 = 0;
          local_60._0_4_ = SUB84(pSVar5,0);
          local_60._4_4_ = (undefined4)((ulonglong)pSVar5 >> 0x20);
          local_48 = (undefined4)local_60;
          uStack_44 = local_60._4_4_;
          uStack_40 = 0;
          local_38 = 0;
          local_60 = pSVar5;
          do {
            cVar6 = FUN_180c27ae0(&local_48,
                                  Method_System_Collections_Generic_List_Enumerator<RestaurantOrderItem>_MoveNext__
                                 );
          } while (cVar6 != '\0');
          return;
        }
        break;
      }
      pUVar4 = (__this->fields).content;
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cac48 = pcVar8;
      }
      lVar9 = (*DAT_1826cac48)(pUVar4);
      if (lVar9 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cda70 = pcVar8;
      }
      uVar10 = (*DAT_1826cda70)(lVar9);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar10);
      iVar11 = iVar11 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



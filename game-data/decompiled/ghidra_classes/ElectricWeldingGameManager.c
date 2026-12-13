// ==== ElectricWeldingGameManager$$Start @ 180519d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__Start(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  SmallBaseManager__Start((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
  return;
}


// ==== ElectricWeldingGameManager$$get_IsEnable @ 1807e2c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ElectricWeldingGameManager__get_IsEnable
               (ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).enable;
}


// ==== ElectricWeldingGameManager$$SetEnable @ 1807e2c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__SetEnable
               (ElectricWeldingGameManager_o *__this,bool isTrue,MethodInfo *method)

{
  (__this->fields).enable = isTrue;
  return;
}


// ==== ElectricWeldingGameManager$$Awake @ 181d89660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__Awake(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59a4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59a4 = '\x01';
  }
  ElectricWeldingGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== ElectricWeldingGameManager$$OnDestroy @ 181d896e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__OnDestroy(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d596c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d596c = '\x01';
  }
  ElectricWeldingGameManager_TypeInfo->static_fields->SP = (ElectricWeldingGameManager_o *)0x0;
  return;
}


// ==== ElectricWeldingGameManager$$get_Score @ 181d89760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ElectricWeldingGameManager__get_Score(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  return (float)(__this->fields).m_sub * (__this->fields).subMoney +
         (float)(__this->fields).m_add * (__this->fields).addMoney;
}


// ==== ElectricWeldingGameManager$$AddScore @ 181d89790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__AddScore(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  float addmoney;
  RZElectricWeldingUIPanel_o *pRVar1;
  int iVar2;
  
  iVar2 = (__this->fields).m_add + 1;
  (__this->fields).m_add = iVar2;
  pRVar1 = (__this->fields).UIPanel;
  if (pRVar1 != (RZElectricWeldingUIPanel_o *)0x0) {
    addmoney = (__this->fields).addMoney;
    RZElectricWeldingUIPanel__ShowAddKPIAnima
              (pRVar1,(float)(__this->fields).m_sub * (__this->fields).subMoney +
                      (float)iVar2 * addmoney,addmoney,(MethodInfo *)0x0);
    pRVar1 = (__this->fields).UIPanel;
    if (pRVar1 != (RZElectricWeldingUIPanel_o *)0x0) {
      RZElectricWeldingUIPanel__ShowTask
                (pRVar1,(__this->fields).m_add,(__this->fields).achieveNumber,(__this->fields).m_sum
                 ,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ElectricWeldingGameManager$$SubScore @ 181d89820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__SubScore(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  float addmoney;
  RZElectricWeldingUIPanel_o *__this_00;
  int iVar1;
  
  __this_00 = (__this->fields).UIPanel;
  iVar1 = (__this->fields).m_sub + 1;
  (__this->fields).m_sub = iVar1;
  if (__this_00 == (RZElectricWeldingUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  addmoney = (__this->fields).subMoney;
  RZElectricWeldingUIPanel__ShowAddKPIAnima
            (__this_00,
             (float)(__this->fields).m_add * (__this->fields).addMoney + (float)iVar1 * addmoney,
             addmoney,(MethodInfo *)0x0);
  return;
}


// ==== ElectricWeldingGameManager$$get_NowTime @ 181d89880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ElectricWeldingGameManager__get_NowTime
                (ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).gameTime - (__this->fields).startTime;
}


// ==== ElectricWeldingGameManager$$AddGameUI @ 181d898a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__AddGameUI(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *act;
  System_Object_array *objs;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5986 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ccf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ccf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5986 = '\x01';
  }
  (__this->fields).super.workID = 0xd;
  (__this->fields).super.CurUIPanelName = 0x61;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_ElectricWeldingGameManager_<AddGameUI>b__51_0__;
    (act->fields).super.super.method_ptr = *Method_ElectricWeldingGameManager_<AddGameUI>b__51_0__;
    (act->fields).super.super.method = (intptr_t)piVar2;
    (act->fields).super.super.m_target = (Il2CppObject *)__this;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x61,act,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ElectricWeldingGameManager$$WeldInit @ 181d899a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__WeldInit(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  RZWeldCom_array *pRVar3;
  longlong lVar4;
  RZWeldCom_o *pRVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  longlong local_28;
  longlong local_20;
  undefined8 local_18;
  
  if (DAT_1826d59b5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59b5 = '\x01';
  }
  local_28 = (longlong)(__this->fields).x;
  local_20 = (longlong)(__this->fields).y;
  pRVar3 = (RZWeldCom_array *)FUN_18010dde0(RZWeldCom____TypeInfo,&local_28,0);
  (__this->fields).arrWelds = pRVar3;
  uVar9 = 0;
  if (0 < (__this->fields).x) {
    do {
      uVar8 = 0;
      if (0 < (__this->fields).y) {
        do {
          pUVar1 = (__this->fields).Arr00;
          if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
LAB_181d89ba7:
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar2 = UnityEngine_Transform__get_childCount(pUVar1,0);
          iVar7 = uVar9 * (__this->fields).y + uVar8;
          if (iVar2 <= iVar7) {
            (__this->fields).reseti = uVar9;
            (__this->fields).resetj = uVar8;
            return;
          }
          pUVar1 = (__this->fields).Arr00;
          if ((pUVar1 == (UnityEngine_Transform_o *)0x0) ||
             (lVar4 = UnityEngine_Transform__GetChild(pUVar1,iVar7,0), lVar4 == 0))
          goto LAB_181d89ba7;
          pRVar5 = (RZWeldCom_o *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar4,Method_UnityEngine_Component_GetComponent<RZWeldCom>__);
          pRVar3 = (__this->fields).arrWelds;
          if (pRVar3 == (RZWeldCom_array *)0x0) goto LAB_181d89ba7;
          if ((uint)pRVar3->bounds->length <= uVar9) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          lVar4 = pRVar3->bounds[1].length;
          if ((uint)lVar4 <= uVar8) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pRVar3->m_Items[(int)uVar9 * lVar4 + (longlong)(int)uVar8] = pRVar5;
          pRVar3 = (__this->fields).arrWelds;
          if ((((pRVar3 == (RZWeldCom_array *)0x0) ||
               (lVar4 = FUN_180003be0(pRVar3,(longlong)(int)uVar9,(longlong)(int)uVar8), lVar4 == 0)
               ) || (*(longlong *)(lVar4 + 0x30) == 0)) ||
             ((UnityEngine_Renderer__set_enabled(*(longlong *)(lVar4 + 0x30),0,0),
              (__this->fields).arrWelds == (RZWeldCom_array *)0x0 ||
              (pRVar5 = (RZWeldCom_o *)FUN_180003be0(), pRVar5 == (RZWeldCom_o *)0x0))))
          goto LAB_181d89ba7;
          RZWeldCom__Init(pRVar5,(MethodInfo *)0x0);
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < (__this->fields).y);
      }
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < (__this->fields).x);
  }
  return;
}


// ==== ElectricWeldingGameManager$$GapsInit @ 181d89bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__GapsInit(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  UnityEngine_GameObject_o *pUVar3;
  uint uVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  UnityEngine_Transform_o *pUVar9;
  uint local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826d59f3 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd3c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59f3 = '\x01';
  }
  pSVar2 = (__this->fields).Gaps;
  if (pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    if (iVar1 < 1) {
      return;
    }
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cef00 = pcVar5;
    }
    uVar4 = (*DAT_1826cef00)(0,iVar1);
    local_res8[0] = uVar4;
    uVar6 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar7 = STR___0____271a7b0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    FUN_181694ea0(&local_48,uVar6);
    local_28 = local_48;
    uStack_20 = uStack_40;
    local_18 = (undefined4)local_38;
    uStack_14 = local_38._4_4_;
    uStack_10 = (undefined4)uStack_30;
    uStack_c = uStack_30._4_4_;
    uVar7 = System_String__FormatHelper(0,uVar7,&local_28,0);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(uVar7,0);
    pSVar2 = (__this->fields).Gaps;
    if (pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      if ((uint)(pSVar2->fields)._size <= uVar4) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar3 = ((pSVar2->fields)._items)->m_Items[(int)uVar4];
      pUVar9 = (__this->fields).GapTrans;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar8 = UnityEngine_Object__Instantiate<object>
                        (pUVar3,pUVar9,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (lVar8 != 0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cbf40 = pcVar5;
        }
        pUVar9 = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(lVar8);
        (__this->fields).SteelPlate = pUVar9;
        (__this->fields).sumcrack = 0;
        ElectricWeldingGameManager__RayWeld(__this,(MethodInfo *)0x0);
        iVar1 = (__this->fields).sumcrack;
        (__this->fields).m_sum = iVar1;
        (__this->fields).achieveNumber = (int)((float)iVar1 * DAT_182365e44);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ElectricWeldingGameManager$$RayWeld @ 181d89e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__RayWeld(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Transform_o *pUVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_BoxCollider_o *m_collider;
  UnityEngine_Vector3_array *pUVar6;
  undefined8 uVar7;
  int iVar8;
  UnityEngine_Vector3_Fields local_38;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  iVar8 = 0;
  if (DAT_1826d5985 == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5985 = '\x01';
  }
  while (pUVar2 = (__this->fields).SteelPlate, pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar3 = (*DAT_1826ca918)(pUVar2);
    if (iVar3 <= iVar8) {
      return;
    }
    pUVar2 = (__this->fields).SteelPlate;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cac48 = pcVar4;
    }
    lVar5 = (*DAT_1826cac48)(pUVar2,iVar8);
    if (lVar5 == 0) break;
    m_collider = (UnityEngine_BoxCollider_o *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar5,Method_UnityEngine_Component_GetComponent<BoxCollider>__);
    pUVar6 = ElectricWeldingGameManager__colliderVertexPositions
                       (__this,m_collider,(MethodInfo *)0x0);
    if (pUVar6 == (UnityEngine_Vector3_array *)0x0) break;
    uVar1 = (uint)pUVar6->max_length;
    if (uVar1 == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if (uVar1 < 2) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    local_38.x = pUVar6->m_Items[1].fields.x;
    local_38.y = pUVar6->m_Items[1].fields.y;
    local_38.z = pUVar6->m_Items[1].fields.z;
    local_28._0_4_ = pUVar6->m_Items[0].fields.x;
    local_28._4_4_ = pUVar6->m_Items[0].fields.y;
    local_28._8_4_ = pUVar6->m_Items[0].fields.z;
    ElectricWeldingGameManager__SteekPlateRayToWeld
              (__this,(UnityEngine_Vector3_o *)local_28,(UnityEngine_Vector3_o *)&local_38,
               (MethodInfo *)0x0);
    iVar8 = iVar8 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ElectricWeldingGameManager$$SteekPlateRayToWeld @ 181d8a000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__SteekPlateRayToWeld
               (ElectricWeldingGameManager_o *__this,UnityEngine_Vector3_o *Start,
               UnityEngine_Vector3_o *End,MethodInfo *method)

{
  int32_t *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  undefined8 uVar8;
  longlong lVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 local_148;
  float local_140;
  undefined8 local_138;
  float local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_108;
  float local_f0;
  undefined8 local_e8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  
  iVar10 = 0;
  if (DAT_1826d59f8 == '\0') {
    local_128 = 0;
    local_120 = 0;
    local_118 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd84 + DAT_1826bf490),&local_128);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59f8 = '\x01';
  }
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar6 = DAT_182365f50;
  uVar3._0_4_ = (End->fields).x;
  uVar3._4_4_ = (End->fields).y;
  uVar2 = (Start->fields).x;
  uVar4 = (Start->fields).y;
  fVar5 = (End->fields).z;
  fVar15 = ((float)uVar2 - (float)(undefined4)uVar3) / DAT_182366690;
  fVar14 = ((float)uVar4 - (float)uVar3._4_4_) / DAT_182366690;
  fVar16 = ((Start->fields).z - fVar5) / DAT_182366690;
  local_120 = CONCAT44((int)((ulonglong)local_120 >> 0x20),fVar5);
  local_148 = uVar3;
  local_140 = fVar5;
  local_138 = uVar3;
  local_130 = fVar5;
  local_108 = uVar3;
  local_f0 = fVar5;
  local_e8 = uVar3;
  do {
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar11 = (float)iVar10;
    fVar12 = fVar15 * fVar11;
    fVar13 = fVar14 * fVar11;
    fVar11 = fVar16 * fVar11;
    local_148 = CONCAT44(fVar13 + (float)uVar3._4_4_ + fVar6,fVar12 + (float)(undefined4)uVar3 + 0.0
                        );
    local_140 = fVar11 + (float)local_120 + 0.0;
    local_138 = CONCAT44((fVar13 + (float)uVar3._4_4_) - fVar6,
                         fVar12 + (float)(undefined4)uVar3 + 0.0);
    local_130 = fVar11 + fVar5 + 0.0;
    cVar7 = UnityEngine_Physics__Linecast(&local_138,&local_148,&local_d8,0);
    if (cVar7 != '\0') {
      uVar8 = FUN_181c55cd0(&local_d8);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar7 = UnityEngine_Object__op_Inequality(uVar8,0,0);
      if (cVar7 != '\0') {
        lVar9 = FUN_181c55cd0(&local_d8);
        if (lVar9 == 0) {
LAB_181d8a396:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar9 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar9,Method_UnityEngine_Component_GetComponent<RZWeldCom>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar7 = UnityEngine_Object__op_Inequality(lVar9,0,0);
        if (cVar7 != '\0') {
          if (lVar9 == 0) goto LAB_181d8a396;
          if (*(int *)(lVar9 + 0x1c) == -1) {
            *(undefined4 *)(lVar9 + 0x1c) = 1;
            piVar1 = &(__this->fields).sumcrack;
            *piVar1 = *piVar1 + 1;
          }
        }
      }
    }
    iVar10 = iVar10 + 1;
    if (0x32 < iVar10) {
      return;
    }
  } while( true );
}


// ==== ElectricWeldingGameManager$$colliderVertexPositions @ 181d8a3a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_array *
ElectricWeldingGameManager__colliderVertexPositions
          (ElectricWeldingGameManager_o *__this,UnityEngine_BoxCollider_o *m_collider,
          MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Vector3_array *pUVar2;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_Vector3_array *pUVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826d596d == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cda0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cda4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d596d = '\x01';
  }
  FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,2);
  pUVar2 = (UnityEngine_Vector3_array *)FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,2);
  if (m_collider != (UnityEngine_BoxCollider_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(m_collider);
    local_68 = 0;
    local_60 = 0.0;
    if (DAT_1826d2de8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d2de8 = pcVar3;
    }
    (*DAT_1826d2de8)(m_collider,&local_68);
    local_58 = 0;
    local_50 = 0.0;
    if (DAT_1826d2e68 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d2e68 = pcVar3;
    }
    (*DAT_1826d2e68)(m_collider,&local_58);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar7 = DAT_182365e44;
    if (lVar4 != 0) {
      local_48 = CONCAT44(local_58._4_4_ * DAT_182365e44 + local_68._4_4_,(float)local_68 + 0.0);
      local_40 = CONCAT44(local_40._4_4_,local_60 + 0.0);
      local_68 = 0;
      local_60 = 0.0;
      if (DAT_1826cac28 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cac28 = pcVar3;
      }
      (*DAT_1826cac28)(lVar4,&local_48,&local_68);
      if (pUVar2 != (UnityEngine_Vector3_array *)0x0) {
        if ((int)pUVar2->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pUVar2->m_Items[0].fields.x = (float)local_68;
        pUVar2->m_Items[0].fields.y = local_68._4_4_;
        pUVar2->m_Items[0].fields.z = local_60;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdc30 = pcVar3;
        }
        lVar4 = (*DAT_1826cdc30)(m_collider);
        local_68 = 0;
        local_60 = 0.0;
        if (DAT_1826d2de8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826d2de8 = pcVar3;
        }
        (*DAT_1826d2de8)(m_collider,&local_68);
        local_48 = 0;
        local_40 = local_40 & 0xffffffff00000000;
        if (DAT_1826d2e68 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826d2e68 = pcVar3;
        }
        (*DAT_1826d2e68)(m_collider,&local_48);
        fVar8 = local_60 + 0.0;
        if (lVar4 != 0) {
          local_58 = CONCAT44((float)(local_48._4_4_ ^ DAT_182367740) * fVar7 + local_68._4_4_,
                              (float)local_68 + 0.0);
          local_68 = 0;
          local_60 = 0.0;
          local_50 = fVar8;
          if (DAT_1826cac28 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cac28 = pcVar3;
          }
          (*DAT_1826cac28)(lVar4,&local_58,&local_68);
          if ((uint)pUVar2->max_length < 2) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pUVar2->m_Items[1].fields.x = (float)local_68;
          pUVar2->m_Items[1].fields.y = local_68._4_4_;
          pUVar2->m_Items[1].fields.z = local_60;
          pUVar5 = (UnityEngine_Vector3_array *)FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,2);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar3 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdc30 = pcVar3;
          }
          lVar4 = (*DAT_1826cdc30)(m_collider);
          local_68 = 0;
          local_60 = 0.0;
          if (DAT_1826d2de8 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826d2de8 = pcVar3;
          }
          (*DAT_1826d2de8)(m_collider,&local_68);
          local_48 = 0;
          local_40 = local_40 & 0xffffffff00000000;
          if (DAT_1826d2e68 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826d2e68 = pcVar3;
          }
          (*DAT_1826d2e68)(m_collider,&local_48);
          fVar8 = local_60 + 0.0;
          if (lVar4 != 0) {
            local_58 = CONCAT44(local_68._4_4_ + 0.0,
                                (float)((uint)(float)local_48 ^ DAT_182367740) * fVar7 +
                                (float)local_68);
            local_68 = 0;
            local_60 = 0.0;
            local_50 = fVar8;
            if (DAT_1826cac28 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar6 = FUN_180116240(
                                     "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cac28 = pcVar3;
            }
            (*DAT_1826cac28)(lVar4,&local_58,&local_68);
            if (pUVar5 != (UnityEngine_Vector3_array *)0x0) {
              if ((int)pUVar5->max_length == 0) {
                uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar6,0);
              }
              pUVar5->m_Items[0].fields.x = (float)local_68;
              pUVar5->m_Items[0].fields.y = local_68._4_4_;
              pUVar5->m_Items[0].fields.z = local_60;
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar3 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cdc30 = pcVar3;
              }
              lVar4 = (*DAT_1826cdc30)(m_collider);
              local_68 = 0;
              local_60 = 0.0;
              if (DAT_1826d2de8 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar3 == (code *)0x0) {
                  uVar6 = FUN_180116240(
                                       "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826d2de8 = pcVar3;
              }
              (*DAT_1826d2de8)(m_collider,&local_68);
              local_48 = 0;
              local_40 = local_40 & 0xffffffff00000000;
              if (DAT_1826d2e68 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar3 == (code *)0x0) {
                  uVar6 = FUN_180116240(
                                       "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826d2e68 = pcVar3;
              }
              (*DAT_1826d2e68)(m_collider,&local_48);
              fVar8 = local_60 + 0.0;
              if (lVar4 != 0) {
                local_58 = CONCAT44(local_68._4_4_ + 0.0,(float)local_48 * fVar7 + (float)local_68);
                local_68 = 0;
                local_60 = 0.0;
                local_50 = fVar8;
                if (DAT_1826cac28 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                );
                  if (pcVar3 == (code *)0x0) {
                    uVar6 = FUN_180116240(
                                         "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cac28 = pcVar3;
                }
                (*DAT_1826cac28)(lVar4,&local_58,&local_68);
                if ((uint)pUVar5->max_length < 2) {
                  uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar6,0);
                }
                pUVar5->m_Items[1].fields.x = (float)local_68;
                pUVar5->m_Items[1].fields.y = local_68._4_4_;
                pUVar5->m_Items[1].fields.z = local_60;
                uVar1 = (uint)pUVar2->max_length;
                if (uVar1 == 0) {
                  uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar6,0);
                }
                if (uVar1 < 2) {
                  uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar6,0);
                }
                local_48._0_4_ = pUVar2->m_Items[1].fields.x;
                local_48._4_4_ = (uint)pUVar2->m_Items[1].fields.y;
                local_58._0_4_ = pUVar2->m_Items[0].fields.x;
                local_58._4_4_ = pUVar2->m_Items[0].fields.y;
                local_50 = pUVar2->m_Items[0].fields.z;
                local_40._0_4_ = pUVar2->m_Items[1].fields.z;
                fVar7 = (float)UnityEngine_Vector3__Distance(&local_58,&local_48,0);
                uVar1 = (uint)pUVar5->max_length;
                if (uVar1 == 0) {
                  uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar6,0);
                }
                if (uVar1 < 2) {
                  uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar6,0);
                }
                local_48._0_4_ = pUVar5->m_Items[1].fields.x;
                local_48._4_4_ = (uint)pUVar5->m_Items[1].fields.y;
                local_40 = CONCAT44(local_40._4_4_,pUVar5->m_Items[1].fields.z);
                local_58._0_4_ = pUVar5->m_Items[0].fields.x;
                local_58._4_4_ = pUVar5->m_Items[0].fields.y;
                local_50 = pUVar5->m_Items[0].fields.z;
                fVar8 = (float)UnityEngine_Vector3__Distance(&local_58,&local_48,0);
                if (fVar7 <= fVar8) {
                  pUVar2 = pUVar5;
                }
                return pUVar2;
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


// ==== ElectricWeldingGameManager$$DelayStart @ 181d8ac40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__DelayStart(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_AudioSource_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  FMColor_o *pFVar7;
  FrameWork_UIManager_o *__this_00;
  GeneralUIFollow_o *__this_01;
  UnityEngine_UI_Text_array *pUVar8;
  UnityEngine_UI_Text_o *pUVar9;
  UnityEngine_UI_Button_o *pUVar10;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar11;
  undefined8 *puVar12;
  int32_t iVar13;
  code *pcVar14;
  longlong lVar15;
  longlong *plVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  Il2CppObject *pIVar19;
  System_String_o *pSVar20;
  undefined8 uVar21;
  RZElectricWeldingUIPanel_o *pRVar22;
  UnityEngine_Transform_o *_canvas;
  undefined8 uVar23;
  float fVar24;
  
  if (DAT_1826d59be == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59be = '\x01';
  }
  pUVar1 = (__this->fields).GunEff;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar14 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cda70 = pcVar14;
    }
    lVar15 = (*DAT_1826cda70)(pUVar1);
    if (lVar15 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar14 == (code *)0x0) {
          uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar23,0);
        }
        DAT_1826ccce0 = pcVar14;
      }
      (*DAT_1826ccce0)(lVar15,0);
      pUVar2 = (__this->fields).audio1Ctrl;
      if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar14 == (code *)0x0) {
            uVar23 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar23,0);
          }
          DAT_1826cdea0 = pcVar14;
        }
        (*DAT_1826cdea0)(pUVar2);
        pUVar2 = (__this->fields).audio1Ctrl;
        if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
          if (DAT_1826d42f8 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
            if (pcVar14 == (code *)0x0) {
              uVar23 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar23,0);
            }
            DAT_1826d42f8 = pcVar14;
          }
          (*DAT_1826d42f8)(pUVar2);
          ElectricWeldingGameManager__WeldInit(__this,(MethodInfo *)0x0);
          ElectricWeldingGameManager__GapsInit(__this,(MethodInfo *)0x0);
          if (DAT_1826cb258 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
            if (pcVar14 == (code *)0x0) {
              uVar23 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar23,0);
            }
            DAT_1826cb258 = pcVar14;
          }
          fVar24 = (float)(*DAT_1826cb258)();
          (__this->fields).resetWeldTime = fVar24;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar4 = (pFVar3->fields).m_PlayerManager,
               pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
              (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0))
             && (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)) {
            pUVar1 = (__this->fields).GogglesTrans;
            if ((pPVar6->fields)._toolid == 0x138e) {
              if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_181d8bcff;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar14 == (code *)0x0) {
                  uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar23,0);
                }
                DAT_1826cda70 = pcVar14;
              }
              lVar15 = (*DAT_1826cda70)(pUVar1);
              if (lVar15 == 0) goto LAB_181d8bcff;
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar14 == (code *)0x0) {
                  uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar23,0);
                }
                DAT_1826ccce0 = pcVar14;
              }
              uVar23 = 1;
            }
            else {
              if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_181d8bcff;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar14 == (code *)0x0) {
                  uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar23,0);
                }
                DAT_1826cda70 = pcVar14;
              }
              lVar15 = (*DAT_1826cda70)(pUVar1);
              if (lVar15 == 0) goto LAB_181d8bcff;
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar14 == (code *)0x0) {
                  uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar23,0);
                }
                DAT_1826ccce0 = pcVar14;
              }
              uVar23 = 0;
            }
            (*DAT_1826ccce0)(lVar15,uVar23);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
               ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0
                && (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)))) {
              if ((pPVar6->fields).isisAssessmentMode == false) {
                fVar24 = DAT_1823666ec;
              }
              else {
                fVar24 = DAT_18236670c;
              }
              (__this->fields).gameTime = fVar24;
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                  pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0
                 )) {
                iVar13 = PlayerDataSystem__GetAbilityValue(pPVar5,0x40c,(MethodInfo *)0x0);
                (__this->fields).abilityValue = iVar13;
                plVar16 = (longlong *)FUN_18010dcc0(string___TypeInfo,2);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar4 = (pFVar3->fields).m_PlayerManager,
                   pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
                  iVar13 = FrameWork_PlayerManager__get_agilityLevel(pFVar4,(MethodInfo *)0x0);
                  fVar24 = DAT_182365d18;
                  (__this->fields).addMoney =
                       (float)(__this->fields).abilityValue * DAT_182365d18 +
                       (float)iVar13 * DAT_182365cd4 + DAT_182365d78;
                  if (iVar13 < 10) {
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                    if (pSVar18 == (System_Object_array *)0x0) goto LAB_181d8bcff;
                    if ((STR_________________0_______1___26dc4d0 != (Il2CppObject *)0x0) &&
                       (lVar15 = FUN_18011e180(STR_________________0_______1___26dc4d0,
                                               (((pSVar18->obj).klass)->_1).element_class),
                       lVar15 == 0)) {
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if ((int)pSVar18->max_length == 0) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    pSVar18->m_Items[0] = STR_________________0_______1___26dc4d0;
                    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    pIVar19 = (Il2CppObject *)System_Number__FormatSingle();
                    if ((pIVar19 != (Il2CppObject *)0x0) &&
                       (lVar15 = FUN_18011e180(pIVar19,(((pSVar18->obj).klass)->_1).element_class),
                       lVar15 == 0)) {
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if ((uint)pSVar18->max_length < 2) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    pSVar18->m_Items[1] = pIVar19;
                    uVar23 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    pIVar19 = (Il2CppObject *)
                              System_Number__FormatSingle
                                        ((float)(iVar13 + 1) * DAT_182365cd4,0,uVar23,0);
                    if ((pIVar19 != (Il2CppObject *)0x0) &&
                       (lVar15 = FUN_18011e180(pIVar19,(((pSVar18->obj).klass)->_1).element_class),
                       lVar15 == 0)) {
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if ((uint)pSVar18->max_length < 3) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    pSVar18->m_Items[2] = pIVar19;
                    if ((pLVar17 == (LanguageTools_o *)0x0) ||
                       (pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
                       plVar16 == (longlong *)0x0)) goto LAB_181d8bcff;
                    if ((pSVar20 != (System_String_o *)0x0) &&
                       (lVar15 = FUN_18011e180(pSVar20), lVar15 == 0)) {
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if ((int)plVar16[3] == 0) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                  }
                  else {
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                    if (pSVar18 == (System_Object_array *)0x0) goto LAB_181d8bcff;
                    if ((STR_________________0___2735840 != (Il2CppObject *)0x0) &&
                       (lVar15 = FUN_18011e180(STR_________________0___2735840,
                                               (((pSVar18->obj).klass)->_1).element_class),
                       lVar15 == 0)) {
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if ((int)pSVar18->max_length == 0) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    pSVar18->m_Items[0] = STR_________________0___2735840;
                    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    pIVar19 = (Il2CppObject *)System_Number__FormatSingle();
                    if ((pIVar19 != (Il2CppObject *)0x0) &&
                       (lVar15 = FUN_18011e180(pIVar19,(((pSVar18->obj).klass)->_1).element_class),
                       lVar15 == 0)) {
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if ((uint)pSVar18->max_length < 2) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    pSVar18->m_Items[1] = pIVar19;
                    if ((pLVar17 == (LanguageTools_o *)0x0) ||
                       (pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
                       plVar16 == (longlong *)0x0)) goto LAB_181d8bcff;
                    if ((pSVar20 != (System_String_o *)0x0) &&
                       (lVar15 = FUN_18011e180(pSVar20), lVar15 == 0)) {
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if ((int)plVar16[3] == 0) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                  }
                  plVar16[4] = (longlong)pSVar20;
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar4 = (pFVar3->fields).m_PlayerManager,
                     pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
                    iVar13 = FrameWork_PlayerManager__get_mentalityLevel(pFVar4,(MethodInfo *)0x0);
                    (__this->fields).subMoney = (float)(iVar13 + -1) * fVar24 - DAT_182365f50;
                    if (iVar13 + -1 < 9) {
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                      if (pSVar18 == (System_Object_array *)0x0) goto LAB_181d8bcff;
                      if ((STR_______________0_______1___2717d20 != (Il2CppObject *)0x0) &&
                         (lVar15 = FUN_18011e180(STR_______________0_______1___2717d20,
                                                 (((pSVar18->obj).klass)->_1).element_class),
                         lVar15 == 0)) {
                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      if ((int)pSVar18->max_length == 0) {
                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      pSVar18->m_Items[0] = STR_______________0_______1___2717d20;
                      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                      pIVar19 = (Il2CppObject *)System_Number__FormatSingle();
                      if ((pIVar19 != (Il2CppObject *)0x0) &&
                         (lVar15 = FUN_18011e180(pIVar19,(((pSVar18->obj).klass)->_1).element_class)
                         , lVar15 == 0)) {
                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      if ((uint)pSVar18->max_length < 2) {
                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      pSVar18->m_Items[1] = pIVar19;
                      uVar23 = STR_F1_2722f90;
                      uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                      pIVar19 = (Il2CppObject *)
                                System_Number__FormatSingle
                                          ((float)iVar13 * fVar24 - DAT_182365f50,uVar23,uVar21,0);
                      if ((pIVar19 != (Il2CppObject *)0x0) &&
                         (lVar15 = FUN_18011e180(pIVar19,(((pSVar18->obj).klass)->_1).element_class)
                         , lVar15 == 0)) {
                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      if ((uint)pSVar18->max_length < 3) {
                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      pSVar18->m_Items[2] = pIVar19;
                      if (pLVar17 == (LanguageTools_o *)0x0) goto LAB_181d8bcff;
                      pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
                      if ((pSVar20 != (System_String_o *)0x0) &&
                         (lVar15 = FUN_18011e180(pSVar20,*(undefined8 *)(*plVar16 + 0x40)),
                         lVar15 == 0)) {
                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      if (*(uint *)(plVar16 + 3) < 2) {
                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                    }
                    else {
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                      if (pSVar18 == (System_Object_array *)0x0) goto LAB_181d8bcff;
                      if ((STR_______________0___27348f8 != (Il2CppObject *)0x0) &&
                         (lVar15 = FUN_18011e180(STR_______________0___27348f8,
                                                 (((pSVar18->obj).klass)->_1).element_class),
                         lVar15 == 0)) {
                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      if ((int)pSVar18->max_length == 0) {
                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      pSVar18->m_Items[0] = STR_______________0___27348f8;
                      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                      pIVar19 = (Il2CppObject *)System_Number__FormatSingle();
                      if ((pIVar19 != (Il2CppObject *)0x0) &&
                         (lVar15 = FUN_18011e180(pIVar19,(((pSVar18->obj).klass)->_1).element_class)
                         , lVar15 == 0)) {
                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      if ((uint)pSVar18->max_length < 2) {
                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      pSVar18->m_Items[1] = pIVar19;
                      if (pLVar17 == (LanguageTools_o *)0x0) goto LAB_181d8bcff;
                      pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
                      if ((pSVar20 != (System_String_o *)0x0) &&
                         (lVar15 = FUN_18011e180(pSVar20,*(undefined8 *)(*plVar16 + 0x40)),
                         lVar15 == 0)) {
                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      if (*(uint *)(plVar16 + 3) < 2) {
                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                    }
                    plVar16[5] = (longlong)pSVar20;
                    (__this->fields).angle = 0.0;
                    (__this->fields).isLoading = false;
                    (__this->fields).isMove = false;
                    (__this->fields).m_add = 0;
                    (__this->fields).m_sub = 0;
                    (__this->fields).resetWeldTime = 0.0;
                    (__this->fields).m_moveDir = 0;
                    pFVar7 = (__this->fields).super.fM;
                    if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050(RZInsert_TypeInfo);
                    }
                    if (pFVar7 != (FMColor_o *)0x0) {
                      (pFVar7->fields).PaintRadius = RZInsert_TypeInfo->static_fields->PaintRadius;
                      pFVar7 = (__this->fields).super.fM;
                      if (pFVar7 != (FMColor_o *)0x0) {
                        (pFVar7->fields).PaintBlurLevel =
                             RZInsert_TypeInfo->static_fields->PaintBlurLevel;
                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                           (__this_00 = (pFVar3->fields).m_UIManager,
                           __this_00 != (FrameWork_UIManager_o *)0x0)) {
                          pRVar22 = (RZElectricWeldingUIPanel_o *)
                                    FrameWork_UIManager__GetPanel<TransitionPanel>
                                              (__this_00,0x61,
                                               Method_FrameWork_UIManager_GetPanel<RZElectricWeldingUIPanel>__
                                              );
                          (__this->fields).UIPanel = pRVar22;
                          if (pRVar22 != (RZElectricWeldingUIPanel_o *)0x0) {
                            SmallBaseManager__ShowSmallWorkTool
                                      ((pRVar22->fields).tooltipsObj,(__this->fields).super.workID,
                                       (MethodInfo *)0x0);
                            pRVar22 = (__this->fields).UIPanel;
                            if (pRVar22 != (RZElectricWeldingUIPanel_o *)0x0) {
                              __this_01 = (pRVar22->fields).mouseFollow;
                              pUVar1 = (__this->fields).followTrans;
                              if (DAT_1826cdc30 == (code *)0x0) {
                                pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                if (pcVar14 == (code *)0x0) {
                                  uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar23,0);
                                }
                                DAT_1826cdc30 = pcVar14;
                              }
                              lVar15 = (*DAT_1826cdc30)(pRVar22);
                              if (lVar15 != 0) {
                                if (DAT_1826cabe8 == (code *)0x0) {
                                  pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                  if (pcVar14 == (code *)0x0) {
                                    uVar23 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar23,0);
                                  }
                                  DAT_1826cabe8 = pcVar14;
                                }
                                _canvas = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar15);
                                if (__this_01 != (GeneralUIFollow_o *)0x0) {
                                  GeneralUIFollow__Init
                                            (__this_01,pUVar1,_canvas,(__this->fields).m_camera,
                                             (MethodInfo *)0x0);
                                  pRVar22 = (__this->fields).UIPanel;
                                  if (pRVar22 != (RZElectricWeldingUIPanel_o *)0x0) {
                                    RZElectricWeldingUIPanel__SetTrans
                                              (pRVar22,false,(MethodInfo *)0x0);
                                    pRVar22 = (__this->fields).UIPanel;
                                    if (*(uint *)(plVar16 + 3) == 0) {
                                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar23,0);
                                    }
                                    if (*(uint *)(plVar16 + 3) < 2) {
                                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar23,0);
                                    }
                                    lVar15 = plVar16[5];
                                    if ((pRVar22 != (RZElectricWeldingUIPanel_o *)0x0) &&
                                       (pUVar8 = (pRVar22->fields).ExplainTexts,
                                       pUVar8 != (UnityEngine_UI_Text_array *)0x0)) {
                                      if ((int)pUVar8->max_length == 0) {
                                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar23,0);
                                      }
                                      pUVar9 = pUVar8->m_Items[0];
                                      if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                                        (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                                                  (pUVar9,plVar16[4],
                                                   (pUVar9->klass->vtable)._75_set_text.method);
                                        pUVar8 = (pRVar22->fields).ExplainTexts;
                                        if (pUVar8 != (UnityEngine_UI_Text_array *)0x0) {
                                          if ((uint)pUVar8->max_length < 2) {
                                            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar23,0);
                                          }
                                          pUVar9 = pUVar8->m_Items[1];
                                          if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                                            (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                                                      (pUVar9,lVar15,
                                                       (pUVar9->klass->vtable)._75_set_text.method);
                                            pRVar22 = (__this->fields).UIPanel;
                                            if (((pRVar22 != (RZElectricWeldingUIPanel_o *)0x0) &&
                                                (pUVar10 = (pRVar22->fields).GuideCloseBtn,
                                                pUVar10 != (UnityEngine_UI_Button_o *)0x0)) &&
                                               (pUVar11 = (pUVar10->fields).m_OnClick,
                                               pUVar11 !=
                                               (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                              UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                        (pUVar11,0);
                                              pRVar22 = (__this->fields).UIPanel;
                                              if ((pRVar22 != (RZElectricWeldingUIPanel_o *)0x0) &&
                                                 (pUVar10 = (pRVar22->fields).GuideCloseBtn,
                                                 pUVar10 != (UnityEngine_UI_Button_o *)0x0)) {
                                                pUVar11 = (pUVar10->fields).m_OnClick;
                                                lVar15 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                puVar12 = 
                                                Method_ElectricWeldingGameManager_ClickGuideCloseButton__
                                                ;
                                                *(undefined8 *)(lVar15 + 0x10) =
                                                     *
                                                  Method_ElectricWeldingGameManager_ClickGuideCloseButton__
                                                ;
                                                *(undefined8 **)(lVar15 + 0x28) = puVar12;
                                                *(ElectricWeldingGameManager_o **)(lVar15 + 0x20) =
                                                     __this;
                                                if (pUVar11 !=
                                                    (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                    0x0) {
                                                  UnityEngine_Events_UnityEvent__AddListener
                                                            (pUVar11,lVar15);
                                                  pRVar22 = (__this->fields).UIPanel;
                                                  if ((pRVar22 != (RZElectricWeldingUIPanel_o *)0x0)
                                                     && (pUVar10 = (pRVar22->fields).GuideCloseBtn,
                                                        pUVar10 != (UnityEngine_UI_Button_o *)0x0))
                                                  {
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar14 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar14;
                                                  }
                                                  lVar15 = (*DAT_1826cdc30)(pUVar10);
                                                  if (lVar15 != 0) {
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar14 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cac48 = pcVar14;
                                                  }
                                                  lVar15 = (*DAT_1826cac48)(lVar15,0);
                                                  if (lVar15 != 0) {
                                                    plVar16 = (longlong *)
                                                                                                                            
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar15,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar17 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar18 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar18 != (System_Object_array *)0x0) {
                                                    if ((STR______2711210 != (Il2CppObject *)0x0) &&
                                                       (lVar15 = FUN_18011e180(STR______2711210,
                                                                               (((pSVar18->obj).
                                                                                klass)->_1).
                                                                               element_class),
                                                       lVar15 == 0)) {
                                                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar23,0);
                                                    }
                                                    if ((int)pSVar18->max_length == 0) {
                                                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar23,0);
                                                    }
                                                    pSVar18->m_Items[0] = STR______2711210;
                                                    if ((pLVar17 != (LanguageTools_o *)0x0) &&
                                                       (pSVar20 = LanguageTools__GetLanguage
                                                                            (pLVar17,pSVar18,
                                                                             (MethodInfo *)0x0),
                                                       plVar16 != (longlong *)0x0)) {
                                                      (**(code **)(*plVar16 + 0x5e0))
                                                                (plVar16,pSVar20,
                                                                 *(undefined8 *)(*plVar16 + 0x5e8));
                                                      pRVar22 = (__this->fields).UIPanel;
                                                      if ((pRVar22 !=
                                                           (RZElectricWeldingUIPanel_o *)0x0) &&
                                                         ((pUVar10 = (pRVar22->fields).HelpBtn,
                                                          pUVar10 != (UnityEngine_UI_Button_o *)0x0
                                                          && (pUVar11 = (pUVar10->fields).m_OnClick,
                                                             pUVar11 !=
                                                             (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  )) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar11,0);
                                                  pRVar22 = (__this->fields).UIPanel;
                                                  if ((pRVar22 != (RZElectricWeldingUIPanel_o *)0x0)
                                                     && (pUVar10 = (pRVar22->fields).HelpBtn,
                                                        pUVar10 != (UnityEngine_UI_Button_o *)0x0))
                                                  {
                                                    pUVar11 = (pUVar10->fields).m_OnClick;
                                                    lVar15 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar12 = 
                                                  Method_ElectricWeldingGameManager_ClickHelpButton__
                                                  ;
                                                  *(undefined8 *)(lVar15 + 0x10) =
                                                       *
                                                  Method_ElectricWeldingGameManager_ClickHelpButton__
                                                  ;
                                                  *(undefined8 **)(lVar15 + 0x28) = puVar12;
                                                  *(ElectricWeldingGameManager_o **)(lVar15 + 0x20)
                                                       = __this;
                                                  if (pUVar11 !=
                                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar11,lVar15,0);
                                                    pRVar22 = (__this->fields).UIPanel;
                                                    if ((pRVar22 !=
                                                         (RZElectricWeldingUIPanel_o *)0x0) &&
                                                       (pUVar10 = (pRVar22->fields).HelpBtn,
                                                       pUVar10 != (UnityEngine_UI_Button_o *)0x0)) {
                                                      if (DAT_1826cdc30 == (code *)0x0) {
                                                        pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar14 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar14;
                                                  }
                                                  lVar15 = (*DAT_1826cdc30)(pUVar10);
                                                  if (lVar15 != 0) {
                                                    if (DAT_1826cabe8 == (code *)0x0) {
                                                      pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                                  if (pcVar14 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cabe8 = pcVar14;
                                                  }
                                                  lVar15 = (*DAT_1826cabe8)(lVar15);
                                                  if (lVar15 != 0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar14 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cda70 = pcVar14;
                                                  }
                                                  lVar15 = (*DAT_1826cda70)(lVar15);
                                                  if (lVar15 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar14 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar14;
                                                  }
                                                  (*DAT_1826ccce0)(lVar15,0);
                                                  pRVar22 = (__this->fields).UIPanel;
                                                  if (((pRVar22 != (RZElectricWeldingUIPanel_o *)0x0
                                                       ) && (pUVar10 = (pRVar22->fields).CloseBtn,
                                                            pUVar10 !=
                                                            (UnityEngine_UI_Button_o *)0x0)) &&
                                                     (pUVar11 = (pUVar10->fields).m_OnClick,
                                                     pUVar11 !=
                                                     (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                     0x0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar11,0);
                                                  pRVar22 = (__this->fields).UIPanel;
                                                  if ((pRVar22 != (RZElectricWeldingUIPanel_o *)0x0)
                                                     && (pUVar10 = (pRVar22->fields).CloseBtn,
                                                        pUVar10 != (UnityEngine_UI_Button_o *)0x0))
                                                  {
                                                    pUVar11 = (pUVar10->fields).m_OnClick;
                                                    lVar15 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar12 = 
                                                  Method_ElectricWeldingGameManager_ClickQuitButton__
                                                  ;
                                                  *(undefined8 *)(lVar15 + 0x10) =
                                                       *
                                                  Method_ElectricWeldingGameManager_ClickQuitButton__
                                                  ;
                                                  *(undefined8 **)(lVar15 + 0x28) = puVar12;
                                                  *(ElectricWeldingGameManager_o **)(lVar15 + 0x20)
                                                       = __this;
                                                  if (pUVar11 !=
                                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar11,lVar15,0);
                                                    pRVar22 = (__this->fields).UIPanel;
                                                    if ((pRVar22 !=
                                                         (RZElectricWeldingUIPanel_o *)0x0) &&
                                                       (pUVar10 = (pRVar22->fields).CloseBtn,
                                                       pUVar10 != (UnityEngine_UI_Button_o *)0x0)) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar14 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cda70 = pcVar14;
                                                  }
                                                  lVar15 = (*DAT_1826cda70)(pUVar10);
                                                  if (lVar15 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar14 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar14;
                                                  }
                                                  (*DAT_1826ccce0)(lVar15,0);
                                                  pRVar22 = (__this->fields).UIPanel;
                                                  if (pRVar22 != (RZElectricWeldingUIPanel_o *)0x0)
                                                  {
                                                    RZElectricWeldingUIPanel__ShowTask
                                                              (pRVar22,(__this->fields).m_add,
                                                               (__this->fields).achieveNumber,
                                                               (__this->fields).m_sum,
                                                               (MethodInfo *)0x0);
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
      }
    }
  }
LAB_181d8bcff:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ElectricWeldingGameManager$$ClickGuideCloseButton @ 181d8c0b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__ClickGuideCloseButton
               (ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  FMColor_o *pFVar1;
  RZElectricWeldingUIPanel_o *pRVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar4;
  undefined8 *puVar5;
  System_Object_array *objs;
  Il2CppObject *pIVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  
  if (DAT_1826d59aa == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59aa = '\x01';
  }
  pFVar1 = (__this->fields).super.fM;
  if (pFVar1 != (FMColor_o *)0x0) {
    (pFVar1->fields).PaintRadius = 0;
    pFVar1 = (__this->fields).super.fM;
    if (pFVar1 != (FMColor_o *)0x0) {
      (pFVar1->fields).PaintBlurLevel = 0;
      pRVar2 = (__this->fields).UIPanel;
      if (pRVar2 != (RZElectricWeldingUIPanel_o *)0x0) {
        RZElectricWeldingUIPanel__SetTrans(pRVar2,true,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar3->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar5 = Method_ElectricWeldingGameManager_GameStart__;
          pIVar6[1].klass = (Il2CppClass *)*Method_ElectricWeldingGameManager_GameStart__;
          pIVar6[2].monitor = puVar5;
          pIVar6[2].klass = (Il2CppClass *)__this;
          if (objs != (System_Object_array *)0x0) {
            lVar7 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
            if (lVar7 == 0) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((int)objs->max_length == 0) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            objs->m_Items[0] = pIVar6;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowTopUI(__this_00,0x50,true,objs,(MethodInfo *)0x0);
              pRVar2 = (__this->fields).UIPanel;
              if ((pRVar2 != (RZElectricWeldingUIPanel_o *)0x0) &&
                 (pUVar4 = (pRVar2->fields).GuideCloseBtn, pUVar4 != (UnityEngine_UI_Button_o *)0x0)
                 ) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cdc30 = pcVar8;
                }
                lVar7 = (*DAT_1826cdc30)(pUVar4);
                if (lVar7 != 0) {
                  if (DAT_1826cabe8 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                    if (pcVar8 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cabe8 = pcVar8;
                  }
                  lVar7 = (*DAT_1826cabe8)(lVar7);
                  if (lVar7 != 0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar8 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cda70 = pcVar8;
                    }
                    lVar7 = (*DAT_1826cda70)(lVar7);
                    if (lVar7 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar8 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)")
                          ;
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826ccce0 = pcVar8;
                      }
                    /* WARNING: Could not recover jumptable at 0x000181d8c30e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ElectricWeldingGameManager$$ClickHelpButton @ 181d8c3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__ClickHelpButton
               (ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  RZElectricWeldingUIPanel_o *pRVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar8;
  undefined8 uVar9;
  
  if (DAT_1826d5992 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5992 = '\x01';
  }
  pRVar1 = (__this->fields).UIPanel;
  if ((pRVar1 != (RZElectricWeldingUIPanel_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(pUVar2);
    if (lVar6 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cac48 = pcVar5;
      }
      lVar6 = (*DAT_1826cac48)(lVar6,0);
      if (lVar6 != 0) {
        plVar7 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR______2711000 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR______2711000,(((pars->obj).klass)->_1).element_class),
             lVar6 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pars->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pars->m_Items[0] = STR______2711000;
          if ((__this_00 != (LanguageTools_o *)0x0) &&
             (pSVar8 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
             plVar7 != (longlong *)0x0)) {
            (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar8,*(undefined8 *)(*plVar7 + 0x5e8));
            pRVar1 = (__this->fields).UIPanel;
            if ((pRVar1 != (RZElectricWeldingUIPanel_o *)0x0) &&
               (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0))
            {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdc30 = pcVar5;
              }
              lVar6 = (*DAT_1826cdc30)(pUVar2);
              if (lVar6 != 0) {
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar5 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cabe8 = pcVar5;
                }
                lVar6 = (*DAT_1826cabe8)(lVar6);
                if (lVar6 != 0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar5 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cda70 = pcVar5;
                  }
                  lVar6 = (*DAT_1826cda70)(lVar6);
                  if (lVar6 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826ccce0 = pcVar5;
                    }
                    (*DAT_1826ccce0)(lVar6);
                    ElectricWeldingGameManager__OnStop(__this,(MethodInfo *)0x0);
                    pRVar1 = (__this->fields).UIPanel;
                    if (((pRVar1 != (RZElectricWeldingUIPanel_o *)0x0) &&
                        (pUVar2 = (pRVar1->fields).GuideCloseBtn,
                        pUVar2 != (UnityEngine_UI_Button_o *)0x0)) &&
                       (pUVar3 = (pUVar2->fields).m_OnClick,
                       pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                      pRVar1 = (__this->fields).UIPanel;
                      if ((pRVar1 != (RZElectricWeldingUIPanel_o *)0x0) &&
                         (pUVar2 = (pRVar1->fields).GuideCloseBtn,
                         pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
                        pUVar3 = (pUVar2->fields).m_OnClick;
                        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar4 = Method_ElectricWeldingGameManager_ClickHelpGuideCloseButtn__;
                        *(undefined8 *)(lVar6 + 0x10) =
                             *Method_ElectricWeldingGameManager_ClickHelpGuideCloseButtn__;
                        *(undefined8 **)(lVar6 + 0x28) = puVar4;
                        *(ElectricWeldingGameManager_o **)(lVar6 + 0x20) = __this;
                        if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar6,0);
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


// ==== ElectricWeldingGameManager$$ClickHelpGuideCloseButtn @ 181d8c7b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__ClickHelpGuideCloseButtn
               (ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  RZElectricWeldingUIPanel_o *pRVar1;
  UnityEngine_UI_Button_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  NetBarGameUIPanel_o *__this_01;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  pRVar1 = (__this->fields).UIPanel;
  if ((pRVar1 != (RZElectricWeldingUIPanel_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(pUVar2);
    if (lVar5 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cabe8 = pcVar4;
      }
      lVar5 = (*DAT_1826cabe8)(lVar5);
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
          (*DAT_1826ccce0)(lVar5);
          (__this->fields).enable = true;
          if (DAT_1826d59ba == '\0') {
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ccf8 + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d59ba = '\x01';
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar3->fields).m_AudioManager,
             __this_00 != (FrameWork_AudioManager_o *)0x0)) {
            FrameWork_AudioManager__ToResume(__this_00,(MethodInfo *)0x0);
            if ((__this->fields).gameTime - (__this->fields).startTime < DAT_182366598) {
              __this_01 = (NetBarGameUIPanel_o *)(__this->fields).UIPanel;
              if (__this_01 == (NetBarGameUIPanel_o *)0x0) goto LAB_181d8c992;
              NetBarGameUIPanel__StopCountdownAnimator(__this_01,true,(MethodInfo *)0x0);
            }
            return;
          }
        }
      }
    }
  }
LAB_181d8c992:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ElectricWeldingGameManager$$ClickQuitButton @ 181d8c9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__ClickQuitButton
               (ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  
  if (DAT_1826d59ff == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd20 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59ff = '\x01';
  }
  ElectricWeldingGameManager__OnStop(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR__________________270fa80 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR__________________270fa80,(((pars->obj).klass)->_1).element_class
                               ), lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR__________________270fa80;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar4 != (System_String_o *)0x0) &&
           (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)objs->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar4;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_ElectricWeldingGameManager_ClickQuitBtn__;
        pIVar5[1].klass = (Il2CppClass *)*Method_ElectricWeldingGameManager_ClickQuitBtn__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[1] = pIVar5;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_ElectricWeldingGameManager_OnContinue__;
        pIVar5[1].klass = (Il2CppClass *)*Method_ElectricWeldingGameManager_OnContinue__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 3) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[2] = pIVar5;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ElectricWeldingGameManager$$GameStart @ 181d8ccb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__GameStart(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  RZElectricWeldingUIPanel_o *pRVar2;
  UnityEngine_UI_Button_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  pUVar1 = (__this->fields).bgm;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdea0 = pcVar4;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    pUVar1 = (__this->fields).bgm;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d4260 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d4260 = pcVar4;
      }
      (*DAT_1826d4260)(pUVar1,0);
      pRVar2 = (__this->fields).UIPanel;
      if ((pRVar2 != (RZElectricWeldingUIPanel_o *)0x0) &&
         (pUVar3 = (pRVar2->fields).CloseBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pUVar3);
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
          pRVar2 = (__this->fields).UIPanel;
          if ((pRVar2 != (RZElectricWeldingUIPanel_o *)0x0) &&
             (pUVar3 = (pRVar2->fields).HelpBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cdc30 = pcVar4;
            }
            lVar5 = (*DAT_1826cdc30)(pUVar3);
            if (lVar5 != 0) {
              if (DAT_1826cabe8 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cabe8 = pcVar4;
              }
              lVar5 = (*DAT_1826cabe8)(lVar5);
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
                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar4 == (code *)0x0) {
                      uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826ccce0 = pcVar4;
                  }
                  (*DAT_1826ccce0)(lVar5,1);
                  (__this->fields).startTime = 0.0;
                  (__this->fields).enable = true;
                  return;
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


// ==== ElectricWeldingGameManager$$AudioOver @ 181d8cf90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__AudioOver(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).audio1Ctrl;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdea0 = pcVar2;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    pUVar1 = (__this->fields).bgm;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cdea0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000181d8d013. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826cdea0)(pUVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ElectricWeldingGameManager$$ShowTopUISmallGameSettlementTip @ 181d8d050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__ShowTopUISmallGameSettlementTip
               (ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_AudioSource_o *pUVar2;
  RZElectricWeldingUIPanel_o *__this_00;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_01;
  undefined8 *puVar4;
  code *pcVar5;
  Il2CppObject *pIVar6;
  LanguageTools_o *__this_02;
  System_Object_array *pSVar7;
  longlong lVar8;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  float fVar12;
  int local_res8 [2];
  
  if (DAT_1826d59f4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd70 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59f4 = '\x01';
  }
  pUVar2 = (__this->fields).audio1Ctrl;
  if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cdea0 = pcVar5;
    }
    (*DAT_1826cdea0)(pUVar2);
    pUVar2 = (__this->fields).bgm;
    if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cdea0 = pcVar5;
      }
      (*DAT_1826cdea0)(pUVar2);
      __this_00 = (__this->fields).UIPanel;
      if (__this_00 != (RZElectricWeldingUIPanel_o *)0x0) {
        RZElectricWeldingUIPanel__HideMouseImg(__this_00,(MethodInfo *)0x0);
        ElectricWeldingGameManager__OnStop(__this,(MethodInfo *)0x0);
        pIVar6 = (Il2CppObject *)FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
        System_Collections_Generic_List<npcBriefConfig>___ctor
                  (pIVar6,Method_System_Collections_Generic_List<string>__ctor__);
        fVar12 = (float)(__this->fields).m_add * DAT_1823666f8;
        iVar1 = (__this->fields).m_sum;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar7 != (System_Object_array *)0x0) {
          if ((STR_______0___2736e60 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(STR_______0___2736e60,(((pSVar7->obj).klass)->_1).element_class)
             , lVar8 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((int)pSVar7->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pSVar7->m_Items[0] = STR_______0___2736e60;
          local_res8[0] = (int)(fVar12 / (float)iVar1);
          pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
          if ((pIVar9 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(pIVar9,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0))
          {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((uint)pSVar7->max_length < 2) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pSVar7->m_Items[1] = pIVar9;
          if ((__this_02 != (LanguageTools_o *)0x0) &&
             (pSVar10 = LanguageTools__GetLanguage(__this_02,pSVar7,(MethodInfo *)0x0),
             pIVar6 != (Il2CppObject *)0x0)) {
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pIVar6,pSVar10,Method_System_Collections_Generic_List<string>_Add__);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
              __this_01 = (pFVar3->fields).m_UIManager;
              pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
              if (pSVar7 != (System_Object_array *)0x0) {
                lVar8 = FUN_18011e180(pIVar6,(((pSVar7->obj).klass)->_1).element_class);
                if (lVar8 == 0) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if ((int)pSVar7->max_length == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                pSVar7->m_Items[0] = pIVar6;
                pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar4 = Method_ElectricWeldingGameManager_End__;
                pIVar6[1].klass = (Il2CppClass *)*Method_ElectricWeldingGameManager_End__;
                pIVar6[2].monitor = puVar4;
                pIVar6[2].klass = (Il2CppClass *)__this;
                lVar8 = FUN_18011e180(pIVar6,(((pSVar7->obj).klass)->_1).element_class);
                if (lVar8 == 0) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if ((uint)pSVar7->max_length < 2) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                pSVar7->m_Items[1] = pIVar6;
                if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowTopUI(__this_01,0x49,true,pSVar7,(MethodInfo *)0x0);
                  return;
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


// ==== ElectricWeldingGameManager$$OnStop @ 181d8d430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__OnStop(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  NetBarGameUIPanel_o *__this_01;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  (__this->fields).isMove = false;
  (__this->fields).enable = false;
  pUVar1 = (__this->fields).audio1Ctrl;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826d42f8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d42f8 = pcVar4;
    }
    (*DAT_1826d42f8)(pUVar1);
    pUVar2 = (__this->fields).GunEff;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(pUVar2);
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
        (*DAT_1826ccce0)(lVar5);
        if (DAT_1826d59ad == '\0') {
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd00 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826d59ad = '\x01';
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar3->fields).m_AudioManager,
           __this_00 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__ToPause(__this_00,(MethodInfo *)0x0);
          if ((__this->fields).gameTime - (__this->fields).startTime < DAT_182366598) {
            __this_01 = (NetBarGameUIPanel_o *)(__this->fields).UIPanel;
            if (__this_01 == (NetBarGameUIPanel_o *)0x0) goto LAB_181d8d5d4;
            NetBarGameUIPanel__StopCountdownAnimator(__this_01,false,(MethodInfo *)0x0);
          }
          return;
        }
      }
    }
  }
LAB_181d8d5d4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ElectricWeldingGameManager$$OnContinue @ 181d8d610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__OnContinue(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  NetBarGameUIPanel_o *__this_01;
  
  (__this->fields).enable = true;
  if (DAT_1826d59ba == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ccf8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59ba = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__ToResume(__this_00,(MethodInfo *)0x0);
    if (DAT_182366598 <= (__this->fields).gameTime - (__this->fields).startTime) {
      return;
    }
    __this_01 = (NetBarGameUIPanel_o *)(__this->fields).UIPanel;
    if (__this_01 != (NetBarGameUIPanel_o *)0x0) {
      NetBarGameUIPanel__StopCountdownAnimator(__this_01,true,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ElectricWeldingGameManager$$Update @ 181d8d6f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__Update(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  if ((__this->fields).enable != false) {
    fVar1 = (__this->fields).startTime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cb4a8 = pcVar2;
    }
    fVar4 = (float)(*DAT_1826cb4a8)();
    (__this->fields).startTime = fVar4 + fVar1;
    ElectricWeldingGameManager__OnMouseMove(__this,(MethodInfo *)0x0);
    ElectricWeldingGameManager__OnCtrl(__this,(MethodInfo *)0x0);
    ElectricWeldingGameManager__IsTrigger(__this,(MethodInfo *)0x0);
    if (((__this->fields).gameTime - (__this->fields).startTime <= 0.0) ||
       ((__this->fields).m_sum <= (__this->fields).m_add)) {
      ElectricWeldingGameManager__ShowTopUISmallGameSettlementTip(__this,(MethodInfo *)0x0);
    }
    if ((__this->fields).isMove != false) {
      ElectricWeldingGameManager__OnMove(__this,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== ElectricWeldingGameManager$$Loading @ 181d8d7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__Loading(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  fVar1 = (__this->fields).startTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb4a8 = pcVar2;
  }
  fVar4 = (float)(*DAT_1826cb4a8)();
  (__this->fields).startTime = fVar4 + fVar1;
  ElectricWeldingGameManager__OnMouseMove(__this,(MethodInfo *)0x0);
  ElectricWeldingGameManager__OnCtrl(__this,(MethodInfo *)0x0);
  ElectricWeldingGameManager__IsTrigger(__this,(MethodInfo *)0x0);
  if (((__this->fields).gameTime - (__this->fields).startTime <= 0.0) ||
     ((__this->fields).m_sum <= (__this->fields).m_add)) {
    ElectricWeldingGameManager__ShowTopUISmallGameSettlementTip(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== ElectricWeldingGameManager$$AudioStop @ 181d8d890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__AudioStop(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59ad == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59ad = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__ToPause(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== ElectricWeldingGameManager$$AudioContinue @ 181d8d920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__AudioContinue
               (ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59ba == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ccf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ccfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59ba = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__ToResume(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== ElectricWeldingGameManager$$OnMouseMove @ 181d8d9b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__OnMouseMove
               (ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *pUVar2;
  RZElectricWeldingUIPanel_o *pRVar3;
  UnityEngine_UI_Image_o *pUVar4;
  char cVar5;
  code *pcVar6;
  UnityEngine_Vector3_o *pUVar7;
  undefined8 uVar8;
  float fVar9;
  UnityEngine_Vector3_Fields local_68;
  undefined8 local_58;
  float local_50;
  UnityEngine_Vector3_Fields local_48;
  undefined1 local_38 [16];
  undefined8 local_28;
  
  if (DAT_1826d5983 == '\0') {
    local_38._0_4_ = 0.0;
    local_38._4_4_ = 0.0;
    local_38._8_8_ = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5983 = '\x01';
  }
  pUVar2 = (__this->fields).followTrans;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    local_68.x = 0.0;
    local_68.y = 0.0;
    local_68.z = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cade8 = pcVar6;
    }
    (*DAT_1826cade8)(pUVar2,&local_68);
    if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_48.x = local_68.x;
    local_48.y = local_68.y;
    local_48.z = local_68.z;
    pUVar7 = RZInsert__MouseFollow
                       ((UnityEngine_Vector3_o *)local_38,(UnityEngine_Vector3_o *)&local_48,
                        (MethodInfo *)0x0);
    local_58._0_4_ = (pUVar7->fields).x;
    local_58._4_4_ = (pUVar7->fields).y;
    local_50 = (pUVar7->fields).z;
    pUVar2 = (__this->fields).followTrans;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      local_68.x = 0.0;
      local_68.y = 0.0;
      local_68.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cade8 = pcVar6;
      }
      (*DAT_1826cade8)(pUVar2,&local_68);
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar9 = (float)((uint)((float)local_58 - local_68.x) & DAT_1823676f0);
      pUVar2 = (__this->fields).followTrans;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        local_48.x = 0.0;
        local_48.y = 0.0;
        local_48.z = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cade8 = pcVar6;
        }
        (*DAT_1826cade8)(pUVar2);
        fVar1 = (__this->fields).distanceMouse;
        if ((fVar1 <= fVar9) || (fVar1 <= (float)((uint)(local_50 - local_48.z) & DAT_1823676f0))) {
          pRVar3 = (__this->fields).UIPanel;
          if (pRVar3 != (RZElectricWeldingUIPanel_o *)0x0) {
            RZElectricWeldingUIPanel__HideMouseImg(pRVar3,(MethodInfo *)0x0);
            return;
          }
        }
        else {
          pRVar3 = (__this->fields).UIPanel;
          if ((pRVar3 != (RZElectricWeldingUIPanel_o *)0x0) &&
             (pUVar4 = (pRVar3->fields).mouseCir, pUVar4 != (UnityEngine_UI_Image_o *)0x0)) {
            if (DAT_1826cde70 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cde70 = pcVar6;
            }
            cVar5 = (*DAT_1826cde70)(pUVar4);
            if (cVar5 == '\0') {
              if (DAT_1826cde10 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
                if (pcVar6 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cde10 = pcVar6;
              }
              (*DAT_1826cde10)(0);
              pUVar4 = (pRVar3->fields).mouseCir;
              if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d8dca1;
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar6 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cdea0 = pcVar6;
              }
              (*DAT_1826cdea0)(pUVar4,1);
            }
            return;
          }
        }
      }
    }
  }
LAB_181d8dca1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ElectricWeldingGameManager$$Inertance @ 181d8dd20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__Inertance
               (ElectricWeldingGameManager_o *__this,bool isCon,MethodInfo *method)

{
  (__this->fields).isLoading = false;
  (__this->fields).isInertance = false;
  if (isCon) {
    (__this->fields).isMove = (__this->fields).nowMove;
    (__this->fields).m_moveDir = (__this->fields).nowDir;
    return;
  }
  (__this->fields).m_moveDir = 0;
  return;
}


// ==== ElectricWeldingGameManager$$OnMove @ 181d8dd60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__OnMove(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  UnityEngine_Transform_o *pUVar3;
  uint uVar4;
  code *pcVar5;
  UnityEngine_Vector3_o *pUVar6;
  undefined8 uVar7;
  RZElectricWeldingUIPanel_o *pRVar8;
  int32_t cnt;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  ulonglong local_b8;
  float local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  float local_90;
  UnityEngine_Vector3_Fields local_88;
  undefined1 local_78 [16];
  undefined8 local_68;
  
  cnt = 0;
  if (DAT_1826d59fc == '\0') {
    local_78._0_8_ = 0;
    local_78._8_8_ = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd64 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59fc = '\x01';
  }
  pUVar3 = (__this->fields).followTrans;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    local_b8 = 0;
    local_b0 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cade8 = pcVar5;
    }
    (*DAT_1826cade8)(pUVar3,&local_b8);
    if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_78._0_8_ = local_b8;
    local_78._8_4_ = local_b0;
    pUVar6 = RZInsert__MouseFollow
                       ((UnityEngine_Vector3_o *)&local_88,(UnityEngine_Vector3_o *)local_78,
                        (MethodInfo *)0x0);
    local_98._0_4_ = (pUVar6->fields).x;
    local_98._4_4_ = (pUVar6->fields).y;
    local_90 = (pUVar6->fields).z;
    pUVar3 = (__this->fields).GunTrans;
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      local_b8 = 0;
      local_b0 = 0.0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cb250 = pcVar5;
      }
      (*DAT_1826cb250)(pUVar3,&local_b8);
      local_78._0_8_ = local_b8;
      local_78._8_4_ = local_b0;
      pUVar3 = (__this->fields).followTrans;
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        local_a8 = 0;
        local_a0 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cade8 = pcVar5;
        }
        (*DAT_1826cade8)(pUVar3,&local_a8);
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar4 = DAT_1823676f0;
        fVar10 = (float)local_98;
        fVar12 = (float)((uint)((float)local_98 - (float)local_a8) & DAT_1823676f0);
        pUVar3 = (__this->fields).followTrans;
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          local_88.x = 0.0;
          local_88.y = 0.0;
          local_88.z = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cade8 = pcVar5;
          }
          (*DAT_1826cade8)(pUVar3,&local_88);
          fVar11 = local_90;
          fVar13 = (float)((uint)(local_90 - local_88.z) & uVar4);
          if (DAT_1826cb4a8 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cb4a8 = pcVar5;
          }
          fVar9 = (float)(*DAT_1826cb4a8)();
          if (DAT_182365d78 < fVar9) {
            fVar9 = DAT_182365c94;
          }
          fVar9 = (__this->fields).m_val * (__this->fields).m_gunPosSpeed * fVar9;
          fVar2 = (__this->fields).distanceMouse;
          if ((fVar2 <= fVar12) || (fVar2 <= fVar13)) {
            pRVar8 = (__this->fields).UIPanel;
            if (pRVar8 != (RZElectricWeldingUIPanel_o *)0x0) {
              RZElectricWeldingUIPanel__ShowMouseCentre(pRVar8,true,(MethodInfo *)0x0);
              return;
            }
          }
          else {
            pUVar3 = (__this->fields).followTrans;
            if (fVar12 < fVar13) {
              if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_181d8e286;
              local_88.x = 0.0;
              local_88.y = 0.0;
              local_88.z = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cade8 = pcVar5;
              }
              (*DAT_1826cade8)(pUVar3,&local_88);
              piVar1 = &(__this->fields).nowDir;
              pRVar8 = (__this->fields).UIPanel;
              if (local_88.z < fVar11) {
                *piVar1 = 2;
                if (pRVar8 == (RZElectricWeldingUIPanel_o *)0x0) goto LAB_181d8e286;
                cnt = 1;
              }
              else {
                fVar9 = fVar9 * DAT_182366964;
                *piVar1 = 1;
                if (pRVar8 == (RZElectricWeldingUIPanel_o *)0x0) goto LAB_181d8e286;
              }
              fVar10 = (float)local_78._0_4_;
              fVar12 = fVar9 + local_b0;
            }
            else {
              if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_181d8e286;
              local_88.x = 0.0;
              local_88.y = 0.0;
              local_88.z = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cade8 = pcVar5;
              }
              (*DAT_1826cade8)(pUVar3,&local_88);
              piVar1 = &(__this->fields).nowDir;
              pRVar8 = (__this->fields).UIPanel;
              fVar12 = local_b0;
              if (local_88.x < fVar10) {
                fVar10 = (float)local_b8 + fVar9;
                cnt = 3;
                *piVar1 = 3;
                if (pRVar8 == (RZElectricWeldingUIPanel_o *)0x0) goto LAB_181d8e286;
              }
              else {
                fVar9 = fVar9 * DAT_182366964;
                *piVar1 = 4;
                if (pRVar8 == (RZElectricWeldingUIPanel_o *)0x0) goto LAB_181d8e286;
                cnt = 2;
                fVar10 = fVar9 + (float)local_b8;
              }
            }
            RZElectricWeldingUIPanel__ShowMouseUI(pRVar8,cnt,(MethodInfo *)0x0);
            (__this->fields).m_moveDir = (__this->fields).nowDir;
            fVar11 = (__this->fields).____;
            if ((fVar12 < fVar11) || (fVar11 = (__this->fields).Zmax, fVar11 < fVar12)) {
              fVar12 = fVar11;
            }
            fVar11 = (__this->fields)._21_____;
            if (fVar11 <= fVar10) {
              fVar13 = (__this->fields).Xmax;
              fVar11 = fVar10;
              if (fVar13 < fVar10) {
                fVar11 = fVar13;
              }
            }
            pUVar3 = (__this->fields).GunTrans;
            local_b8 = (ulonglong)(uint)fVar11;
            local_b0 = fVar12;
            if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
              local_78._0_8_ = local_b8;
              local_78._8_4_ = fVar12;
              if (DAT_1826ca9c0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826ca9c0 = pcVar5;
              }
              (*DAT_1826ca9c0)(pUVar3,local_78);
              return;
            }
          }
        }
      }
    }
  }
LAB_181d8e286:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ElectricWeldingGameManager$$OnCtrl @ 181d8e330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__OnCtrl(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_AudioSource_o *pUVar3;
  RZElectricWeldingUIPanel_o *pRVar4;
  RZWeldCom_o *pRVar5;
  char cVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_Vector3_o *pUVar9;
  undefined8 uVar10;
  float fVar11;
  UnityEngine_Vector3_Fields local_68;
  undefined8 local_58;
  float local_50;
  UnityEngine_Vector3_Fields local_48;
  undefined1 local_38 [16];
  undefined8 local_28;
  
  if (DAT_1826d5977 == '\0') {
    local_38._0_4_ = 0.0;
    local_38._4_4_ = 0.0;
    local_38._8_8_ = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5977 = '\x01';
  }
  if ((__this->fields).isClick == false) {
    if (DAT_1826d4b38 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButton(System.Int32)");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Input::GetMouseButton(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826d4b38 = pcVar7;
    }
    cVar6 = (*DAT_1826d4b38)(0);
    if (cVar6 == '\0') {
      if (DAT_1826d4af0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826d4af0 = pcVar7;
      }
      cVar6 = (*DAT_1826d4af0)(0);
      if (cVar6 != '\0') {
        (__this->fields).isMouseDown = false;
        pUVar2 = (__this->fields).GunEff;
        if ((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
           (lVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (pUVar2,0), lVar8 == 0)) goto LAB_181d8e894;
        UnityEngine_GameObject__SetActive(lVar8,0);
        pUVar3 = (__this->fields).audio1Ctrl;
        if (pUVar3 == (UnityEngine_AudioSource_o *)0x0) goto LAB_181d8e894;
        UnityEngine_AudioSource__Pause(pUVar3,0);
        (__this->fields).isMove = false;
        (__this->fields).nowMove = false;
        pRVar4 = (__this->fields).UIPanel;
        if (pRVar4 == (RZElectricWeldingUIPanel_o *)0x0) goto LAB_181d8e894;
        RZElectricWeldingUIPanel__ShowMouseUI(pRVar4,-1,(MethodInfo *)0x0);
        pRVar4 = (__this->fields).UIPanel;
        if (pRVar4 == (RZElectricWeldingUIPanel_o *)0x0) goto LAB_181d8e894;
        RZElectricWeldingUIPanel__ShowMouseCentre(pRVar4,false,(MethodInfo *)0x0);
      }
    }
    else {
      (__this->fields).isMouseDown = true;
      pUVar2 = (__this->fields).followTrans;
      if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d8e894;
      local_68.x = 0.0;
      local_68.y = 0.0;
      local_68.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cade8 = pcVar7;
      }
      (*DAT_1826cade8)(pUVar2,&local_68);
      if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_48.x = local_68.x;
      local_48.y = local_68.y;
      local_48.z = local_68.z;
      pUVar9 = RZInsert__MouseFollow
                         ((UnityEngine_Vector3_o *)local_38,(UnityEngine_Vector3_o *)&local_48,
                          (MethodInfo *)0x0);
      local_58._0_4_ = (pUVar9->fields).x;
      local_58._4_4_ = (pUVar9->fields).y;
      local_50 = (pUVar9->fields).z;
      pUVar2 = (__this->fields).followTrans;
      if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d8e894;
      local_68.x = 0.0;
      local_68.y = 0.0;
      local_68.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cade8 = pcVar7;
      }
      (*DAT_1826cade8)(pUVar2,&local_68);
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar11 = (float)((uint)((float)local_58 - local_68.x) & DAT_1823676f0);
      pUVar2 = (__this->fields).followTrans;
      if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d8e894;
      local_48.x = 0.0;
      local_48.y = 0.0;
      local_48.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cade8 = pcVar7;
      }
      (*DAT_1826cade8)(pUVar2,&local_48);
      fVar1 = (__this->fields).distanceMouse;
      if (fVar1 < fVar11) {
        return;
      }
      if (fVar1 < (float)((uint)(local_50 - local_48.z) & DAT_1823676f0)) {
        return;
      }
      if ((__this->fields).isInertance == false) {
        (__this->fields).isMove = true;
        pUVar3 = (__this->fields).audio1Ctrl;
        if (pUVar3 == (UnityEngine_AudioSource_o *)0x0) goto LAB_181d8e894;
        UnityEngine_AudioSource__UnPause(pUVar3,0);
        pUVar2 = (__this->fields).GunEff;
        if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d8e894;
        lVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar2,0);
        if (lVar8 == 0) goto LAB_181d8e894;
        UnityEngine_GameObject__SetActive(lVar8,1,0);
      }
    }
    if ((__this->fields).isMouseDown == false) {
      return;
    }
    pRVar5 = (__this->fields).nowWeld;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Inequality(pRVar5,0,0);
    if (cVar6 != '\0') {
      pRVar5 = (__this->fields).nowWeld;
      if (pRVar5 == (RZWeldCom_o *)0x0) goto LAB_181d8e894;
      if (((pRVar5->fields).isShow != false) && ((pRVar5->fields).isActive == false)) {
        return;
      }
    }
    pRVar5 = (__this->fields).nowWeld;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Inequality(pRVar5,0,0);
    if (cVar6 != '\0') {
      pRVar5 = (__this->fields).nowWeld;
      if (pRVar5 == (RZWeldCom_o *)0x0) {
LAB_181d8e894:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (((pRVar5->fields).isShow == false) && ((pRVar5->fields).isActive == false)) {
        fVar11 = (float)UnityEngine_Random__Range(DAT_182365f50,(__this->fields).scaleMax,0);
        pRVar5 = (__this->fields).nowWeld;
        if (pRVar5 == (RZWeldCom_o *)0x0) goto LAB_181d8e894;
        RZWeldCom__OnActive(pRVar5,(__this->fields).weldTime,fVar11,(MethodInfo *)0x0);
      }
    }
  }
  else if ((__this->fields).isMouseDown != false) {
    (__this->fields).isMouseDown = false;
    pUVar2 = (__this->fields).GunEff;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cda70 = pcVar7;
      }
      lVar8 = (*DAT_1826cda70)(pUVar2);
      if (lVar8 != 0) {
        UnityEngine_GameObject__SetActive(lVar8,0);
        pUVar3 = (__this->fields).audio1Ctrl;
        if (pUVar3 != (UnityEngine_AudioSource_o *)0x0) {
          if (DAT_1826d42f8 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826d42f8 = pcVar7;
          }
          (*DAT_1826d42f8)(pUVar3);
          (__this->fields).isMove = false;
          (__this->fields).nowMove = false;
          pRVar4 = (__this->fields).UIPanel;
          if (pRVar4 != (RZElectricWeldingUIPanel_o *)0x0) {
            RZElectricWeldingUIPanel__ShowMouseUI(pRVar4,-1,(MethodInfo *)0x0);
            pRVar4 = (__this->fields).UIPanel;
            if (pRVar4 != (RZElectricWeldingUIPanel_o *)0x0) {
              RZElectricWeldingUIPanel__ShowMouseCentre(pRVar4,false,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
    goto LAB_181d8e894;
  }
  return;
}


// ==== ElectricWeldingGameManager$$IsTrigger @ 181d8e930

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__IsTrigger(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  undefined8 uVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  RZWeldCom_o *pRVar7;
  RZWeldCom_o *pRVar8;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined4 local_20;
  
  pRVar8 = (RZWeldCom_o *)0x0;
  if (DAT_1826d59f5 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd44 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59f5 = '\x01';
  }
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  local_20 = 0;
  pUVar1 = (__this->fields).StartTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    local_88 = 0;
    local_80 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cade8 = pcVar4;
    }
    (*DAT_1826cade8)(pUVar1,&local_88);
    pUVar1 = (__this->fields).EndTrans;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      local_98 = 0;
      local_90 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cade8 = pcVar4;
      }
      (*DAT_1826cade8)(pUVar1,&local_98);
      uVar2 = _UNK_182366fc8;
      uVar5 = _DAT_182366fc0;
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_68 = uVar5;
      uStack_60 = uVar2;
      local_78 = local_98;
      local_70 = local_90;
      local_98 = local_88;
      local_90 = local_80;
      UnityEngine_Debug__DrawLine(&local_98,&local_78,&local_68,DAT_182366598,0);
      pUVar1 = (__this->fields).StartTrans;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        local_98 = 0;
        local_90 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cade8 = pcVar4;
        }
        (*DAT_1826cade8)(pUVar1,&local_98);
        pUVar1 = (__this->fields).EndTrans;
        if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
          local_88 = 0;
          local_80 = 0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cade8 = pcVar4;
          }
          (*DAT_1826cade8)(pUVar1,&local_88);
          local_78 = local_88;
          local_70 = local_80;
          local_88 = local_98;
          local_80 = local_90;
          cVar3 = UnityEngine_Physics__Linecast(&local_88,&local_78,&local_48,0);
          if (cVar3 != '\0') {
            uVar5 = FUN_181c55cd0(&local_48);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar3 = UnityEngine_Object__op_Inequality(uVar5,0,0);
            if (cVar3 != '\0') {
              lVar6 = FUN_181c55cd0(&local_48);
              if (lVar6 == 0) goto LAB_181d8eda6;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar4 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cda70 = pcVar4;
              }
              lVar6 = (*DAT_1826cda70)(lVar6);
              if (lVar6 == 0) goto LAB_181d8eda6;
              pRVar7 = (RZWeldCom_o *)
                       UnityEngine_GameObject__GetComponent<Renderer>
                                 (lVar6,Method_UnityEngine_GameObject_GetComponent<RZWeldCom>__);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar3 = UnityEngine_Object__op_Inequality(pRVar7,0,0);
              if (cVar3 != '\0') {
                pRVar8 = pRVar7;
              }
            }
          }
          pRVar7 = (__this->fields).nowWeld;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar3 = UnityEngine_Object__op_Inequality(pRVar7,0,0);
          if (cVar3 != '\0') {
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar3 = UnityEngine_Object__op_Equality(pRVar8,0,0);
            if ((cVar3 != '\0') && ((__this->fields).nowWeld == (RZWeldCom_o *)0x0))
            goto LAB_181d8eda6;
          }
          pRVar7 = (__this->fields).nowWeld;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar3 = UnityEngine_Object__op_Inequality(pRVar7,0,0);
          if (cVar3 != '\0') {
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar3 = UnityEngine_Object__op_Inequality(pRVar8,0,0);
            if (cVar3 != '\0') {
              pRVar7 = (__this->fields).nowWeld;
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar3 = UnityEngine_Object__op_Inequality(pRVar7,pRVar8,0);
              if ((cVar3 != '\0') && ((__this->fields).nowWeld == (RZWeldCom_o *)0x0))
              goto LAB_181d8eda6;
            }
          }
          (__this->fields).nowWeld = pRVar8;
          return;
        }
      }
    }
  }
LAB_181d8eda6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ElectricWeldingGameManager$$GameOver @ 181d8ee10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__GameOver
               (ElectricWeldingGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  BuffSystem_o *__this_00;
  PlayerDeBuffInfo_o *pPVar3;
  
  if (DAT_1826d599f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd30 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d599f = '\x01';
  }
  if ((isWin) && ((__this->fields).achieveNumber <= (__this->fields).m_add)) {
    if ((__this->fields).super.overState == 0) {
      (__this->fields).super.extrawages =
           (float)(__this->fields).m_sub * (__this->fields).subMoney +
           (float)(__this->fields).m_add * (__this->fields).addMoney;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (__this_00 = (pFVar2->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar3 = BuffSystem__isHoldDebuff(__this_00,0x29,(MethodInfo *)0x0);
      if (pPVar3 != (PlayerDeBuffInfo_o *)0x0) {
        (__this->fields).super.extrawages = (__this->fields).super.extrawages * DAT_182365ee8;
      }
    }
  }
  else {
    (__this->fields).super.overState = 2;
    if (!isWin) {
      (__this->fields).super.overState = 2;
    }
  }
  SmallBaseManager__ProcessMoney((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000181d8ef52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._10_ProcessOverFun.methodPtr)
            (__this,(__this->klass->vtable)._10_ProcessOverFun.method);
  return;
}


// ==== ElectricWeldingGameManager$$SmallOverAction @ 181d8ef60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__SmallOverAction
               (ElectricWeldingGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826d5a09 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a09 = '\x01';
  }
  (*(__this->klass->vtable)._8_ReleaseSmallGame.methodPtr)
            (__this,(__this->klass->vtable)._8_ReleaseSmallGame.method);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ElectricWeldingGameManager$$.ctor @ 181d8f030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager___ctor(ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d597f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d597f = '\x01';
  }
  pSVar1 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,10);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar1,Field_<PrivateImplementationDetails>_A54CDF19994D993425CC162FC48F2BD942309AF3,0)
  ;
  (__this->fields).arrayAngle = pSVar1;
  (__this->fields).m_val = 0.05;
  (__this->fields).Zmax = 1.6;
  (__this->fields).____ = -0.3;
  (__this->fields).Xmax = 0.25;
  (__this->fields)._21_____ = -0.73;
  (__this->fields).resetTime = 0.001;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ElectricWeldingGameManager$$<AddGameUI>b__51_0 @ 181d8f120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElectricWeldingGameManager__<AddGameUI>b__51_0
               (ElectricWeldingGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59fd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cd8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59fd = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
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
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        ElectricWeldingGameManager__DelayStart(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



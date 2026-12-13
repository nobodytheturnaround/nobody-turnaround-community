// ==== RiverRubbish$$Awake @ 180928710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RiverRubbish__Awake(RiverRubbish_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4eed == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3faf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fafc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eed = '\x01';
  }
  RiverRubbish_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== RiverRubbish$$OnDestroy @ 180928790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RiverRubbish__OnDestroy(RiverRubbish_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ecd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ecd = '\x01';
  }
  RiverRubbish_TypeInfo->static_fields->SP = (RiverRubbish_o *)0x0;
  return;
}


// ==== RiverRubbish$$RefrshShow @ 180928810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RiverRubbish__RefrshShow(RiverRubbish_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  UnityEngine_Transform_array *pUVar6;
  undefined8 uVar7;
  FrameWork_GameManager_o *pFVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  longlong lVar13;
  bool bVar14;
  uint local_res18 [2];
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
  
  if (DAT_1826c4f64 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb0c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f64 = '\x01';
  }
  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar8 != (FrameWork_GameManager_o *)0x0) {
    lVar13 = 0x20;
    uVar12 = 0;
    while ((((pFVar2 = (pFVar8->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0
             && (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)
             ) && (pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0)) &&
           (pSVar5 = (pPVar4->fields).riverGarbagePairs,
           pSVar5 != (System_Collections_Generic_List_int__o *)0x0))) {
      if ((pSVar5->fields)._size <= (int)uVar12) {
        return;
      }
      local_res18[0] = uVar12 + 1;
      uVar9 = FUN_18011de60(int_TypeInfo,local_res18);
      pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar8 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar8->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0 ||
             ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
              (pSVar5 = (pPVar4->fields).riverGarbagePairs,
              pSVar5 == (System_Collections_Generic_List_int__o *)0x0)))))) break;
      if ((uint)(pSVar5->fields)._size <= uVar12) {
LAB_180928b83:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      local_res18[0] = *(uint *)((longlong)((pSVar5->fields)._items)->m_Items + lVar13 + -0x20);
      uVar10 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar7 = STR_____0___1__26f6940;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694f60(&local_58,uVar9,uVar10);
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar9 = System_String__FormatHelper(0,uVar7,&local_38,0);
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__Log(uVar9,0);
      pUVar6 = (__this->fields).riverRubbishs;
      if ((int)uVar12 < 5) {
        if (pUVar6 == (UnityEngine_Transform_array *)0x0) break;
        if ((uint)pUVar6->max_length <= uVar12) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if (pUVar6->m_Items[(int)uVar12] == (UnityEngine_Transform_o *)0x0) break;
        lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                           (pUVar6->m_Items[(int)uVar12],0);
        pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar8 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar2 = (pFVar8->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)
             ) || (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                  pPVar3 == (PlayerDataSystem_o *)0x0)) ||
           ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
            (pSVar5 = (pPVar4->fields).riverGarbagePairs,
            pSVar5 == (System_Collections_Generic_List_int__o *)0x0)))) break;
        if ((uint)(pSVar5->fields)._size <= uVar12) goto LAB_180928b83;
        if (lVar11 == 0) break;
        iVar1 = *(int *)((longlong)((pSVar5->fields)._items)->m_Items + lVar13 + -0x20);
        bVar14 = SBORROW4(iVar1,3);
        iVar1 = iVar1 + -3;
      }
      else {
        if (pUVar6 == (UnityEngine_Transform_array *)0x0) break;
        if ((uint)pUVar6->max_length <= uVar12) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if (pUVar6->m_Items[(int)uVar12] == (UnityEngine_Transform_o *)0x0) break;
        lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                           (pUVar6->m_Items[(int)uVar12],0);
        pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar8 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar8->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
           || ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0
               || ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
                   (pSVar5 = (pPVar4->fields).riverGarbagePairs,
                   pSVar5 == (System_Collections_Generic_List_int__o *)0x0)))))) break;
        if ((uint)(pSVar5->fields)._size <= uVar12) goto LAB_180928b83;
        if (lVar11 == 0) break;
        iVar1 = *(int *)((longlong)((pSVar5->fields)._items)->m_Items + lVar13 + -0x20);
        bVar14 = SBORROW4(iVar1,1);
        iVar1 = iVar1 + -1;
      }
      UnityEngine_GameObject__SetActive(lVar11,bVar14 != iVar1 < 0,0);
      lVar13 = lVar13 + 4;
      pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      uVar12 = uVar12 + 1;
      if (pFVar8 == (FrameWork_GameManager_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



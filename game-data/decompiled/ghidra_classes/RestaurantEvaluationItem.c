// ==== RestaurantEvaluationItem$$.ctor @ 1803ee860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEvaluationItem___ctor
               (RestaurantEvaluationItem_o *__this,System_String_o *name,int32_t score,
               int32_t popularilyOff,System_String_o *des,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_CustomerNameConfig__o *pSVar4;
  CustomerNameConfig_o *pCVar5;
  FrameWork_PlayerManager_o *pFVar6;
  RestaurantSystem_o *pRVar7;
  uint uVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  System_String_o *pSVar12;
  undefined8 uVar13;
  int32_t local_res18 [2];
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
  
  if (DAT_1826c3031 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f270 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f274 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3031 = '\x01';
  }
  (__this->fields).name = name;
  (__this->fields).score = score;
  (__this->fields).popularilyOff = popularilyOff;
  (__this->fields).des = des;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) &&
     (pSVar4 = (pFVar3->fields).CustomerNameConfigList,
     pSVar4 != (System_Collections_Generic_List_CustomerNameConfig__o *)0x0)) {
    iVar1 = (pSVar4->fields)._size;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cef00 = pcVar9;
    }
    uVar8 = (*DAT_1826cef00)(0,iVar1);
    if ((uint)(pSVar4->fields)._size <= uVar8) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pCVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar8];
    if (pCVar5 != (CustomerNameConfig_o *)0x0) {
      (__this->fields).name = (pCVar5->fields).name;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar6 = (pFVar2->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0))
         && (pRVar7 = (pFVar6->fields).restaurantSystem, pRVar7 != (RestaurantSystem_o *)0x0)) {
        local_res18[0] = (pRVar7->fields).hour;
        uVar10 = FUN_18011de60(int_TypeInfo,local_res18);
        local_res18[0] = (pRVar7->fields).second;
        uVar11 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar13 = STR__0_D2___1_D2__27360e8;
        local_48 = 0;
        uStack_40 = 0;
        local_38 = 0;
        uStack_30 = 0;
        FUN_181694f60(&local_48,uVar10,uVar11);
        local_28 = (undefined4)local_48;
        uStack_24 = local_48._4_4_;
        uStack_20 = (undefined4)uStack_40;
        uStack_1c = uStack_40._4_4_;
        local_18 = (undefined4)local_38;
        uStack_14 = local_38._4_4_;
        uStack_10 = (undefined4)uStack_30;
        uStack_c = uStack_30._4_4_;
        pSVar12 = (System_String_o *)System_String__FormatHelper(0,uVar13,&local_28,0);
        (__this->fields).time = pSVar12;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



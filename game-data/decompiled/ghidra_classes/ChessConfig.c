// ==== ChessConfig$$GetAll @ 18059f720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Int32_array * ChessConfig__GetAll(ChessConfig_o *__this,MethodInfo *method)

{
  return (__this->fields).All;
}


// ==== ChessConfig$$GetChessBoard @ 181d46df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Int32_array *
ChessConfig__GetChessBoard(ChessConfig_o *__this,int32_t *cnt,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  System_Boolean_array *pSVar5;
  ChessData_o *__this_00;
  longlong lVar6;
  longlong lVar7;
  System_Int32_array *removeArr;
  undefined8 uVar8;
  uint uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826d5836 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ec8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ecc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5836 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0)) {
    (__this->fields).isBool = (pPVar4->fields).ChessState;
    lVar6 = FUN_18011e230(System_Collections_Generic_List<int[,]>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (lVar6,Method_System_Collections_Generic_List<int[,]>__ctor__);
    if (lVar6 != 0) {
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).canju_old0,
                 Method_System_Collections_Generic_List<int[,]>_Add__);
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).canju_old1,
                 Method_System_Collections_Generic_List<int[,]>_Add__);
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).canju_old2,
                 Method_System_Collections_Generic_List<int[,]>_Add__);
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).canju_old3,
                 Method_System_Collections_Generic_List<int[,]>_Add__);
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).canju_old4,
                 Method_System_Collections_Generic_List<int[,]>_Add__);
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).canju_old5,
                 Method_System_Collections_Generic_List<int[,]>_Add__);
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu1,Method_System_Collections_Generic_List<int[,]>_Add__)
      ;
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu2,Method_System_Collections_Generic_List<int[,]>_Add__)
      ;
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu3,Method_System_Collections_Generic_List<int[,]>_Add__)
      ;
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu4,Method_System_Collections_Generic_List<int[,]>_Add__)
      ;
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu5,Method_System_Collections_Generic_List<int[,]>_Add__)
      ;
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu6,Method_System_Collections_Generic_List<int[,]>_Add__)
      ;
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu7,Method_System_Collections_Generic_List<int[,]>_Add__)
      ;
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu8,Method_System_Collections_Generic_List<int[,]>_Add__)
      ;
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu9,Method_System_Collections_Generic_List<int[,]>_Add__)
      ;
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu10,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu11,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu12,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu13,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu14,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu15,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu16,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu17,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu18,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu19,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu20,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu21,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu22,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu23,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu24,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu25,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu26,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu27,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu28,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar6,(__this->fields).CanJu29,Method_System_Collections_Generic_List<int[,]>_Add__
                );
      System_Collections_Generic_List<lossItemInfo>__Add(lVar6,(__this->fields).CanJu30);
      lVar7 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(lVar7);
      pSVar5 = (__this->fields).isBool;
      while (pSVar5 != (System_Boolean_array *)0x0) {
        if ((int)pSVar5->max_length <= (int)uVar9) {
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar2 = (pFVar1->fields).m_PlayerManager,
               pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
              ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0
               && ((pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0 &&
                   (__this_00 = (pPVar4->fields).chessData, lVar7 != 0)))))) &&
             (removeArr = (System_Int32_array *)FUN_180013510(lVar7),
             __this_00 != (ChessData_o *)0x0)) {
            uVar9 = ChessData__GetRollCount(__this_00,removeArr,(MethodInfo *)0x0);
            *cnt = uVar9;
            if (*(uint *)(lVar6 + 0x18) <= uVar9) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            return *(System_Int32_array **)
                    (*(longlong *)(lVar6 + 0x10) + 0x20 + (longlong)(int)uVar9 * 8);
          }
          break;
        }
        if (pSVar5 == (System_Boolean_array *)0x0) break;
        if ((uint)pSVar5->max_length <= uVar9) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if (pSVar5->m_Items[(int)uVar9] != false) {
          if (lVar7 == 0) break;
          FUN_180003cf0(lVar7,uVar9);
        }
        uVar9 = uVar9 + 1;
        pSVar5 = (__this->fields).isBool;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChessConfig$$.ctor @ 181d472f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChessConfig___ctor(ChessConfig_o *__this,MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  System_Int32_array *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5823 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ed0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ed4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5823 = '\x01';
  }
  pSVar1 = (System_Boolean_array *)FUN_18010dcc0(bool___TypeInfo,0x24);
  (__this->fields).isBool = pSVar1;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_C3A755DA2955E80D8EF98B3E8686322CD7AADFC2,0)
  ;
  (__this->fields).canju_old0 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_EC2A082F3617B810BB4CE4C98693EBDB9D710F32,0)
  ;
  (__this->fields).canju_old1 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_19E073265399D9535AA9F7A56F433A9C3020BD68,0)
  ;
  (__this->fields).canju_old2 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_8B3091E64B28766D40CE6C42D4D9340AB952EBC7,0)
  ;
  (__this->fields).canju_old3 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_E34C5548CBC83B08C695CC8A2C40AF3058FBC8E2,0)
  ;
  (__this->fields).canju_old4 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_37732DD3F626D87A4AA65AB7E1666EEA9436E06C,0)
  ;
  (__this->fields).canju_old5 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_906A9826533CF9886EC13830DD7B6E172DF2CF31,0)
  ;
  (__this->fields).CanJu1 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_4856C3526133686BD772A6DED465DDC667A5A2FF,0)
  ;
  (__this->fields).CanJu2 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_613B5468FD86A445E603FA89CABFDBA84AB0E5FB,0)
  ;
  (__this->fields).CanJu3 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_C5A1F8BDF69088113D62F1529F251721DB238D63,0)
  ;
  (__this->fields).CanJu4 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_BB8F6BD5303D51CC0D2A23FFF3F0E9F2780FD35B,0)
  ;
  (__this->fields).CanJu5 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_C8E7CF09A69B98BD09D85964CA5523466D0392FD,0)
  ;
  (__this->fields).CanJu6 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_0D54F52BE4DCBDECB7CB6C16D07D6CEC77492F31,0)
  ;
  (__this->fields).CanJu7 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_3CE2948DD5315430CC889AFAA8748440B3151569,0)
  ;
  (__this->fields).CanJu8 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_8092EF7763EC6CA01FF9F7893F34FDB950FB494C,0)
  ;
  (__this->fields).CanJu9 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_24E57C0297B74A1D31F5BC032993275D96395BD3,0)
  ;
  (__this->fields).CanJu10 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_3170C9003E7A2A6A5DA46E796CFE8E65C5F02CAF,0)
  ;
  (__this->fields).CanJu11 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_1B0123E6823C0551DCA0C1F60A7C7513ACCE3758,0)
  ;
  (__this->fields).CanJu12 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_3BC4A5E06F8826011EF98756DCF5C004B510959E,0)
  ;
  (__this->fields).CanJu13 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_F34B8505FA3AED174CA69E8073536F9DF994E19D,0)
  ;
  (__this->fields).CanJu14 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_DD189C355A805A389F43363C4888DFD755BAE047,0)
  ;
  (__this->fields).CanJu15 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_2BA306D03188AE0DA0C15055C1B5346812799A78,0)
  ;
  (__this->fields).CanJu16 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_D841C9FD5CF02AB23E12312FB12D209C1AACC07B,0)
  ;
  (__this->fields).CanJu17 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_B6FBAEE0FE4765A2533CAB13460A1FF834EDE027,0)
  ;
  (__this->fields).CanJu18 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_55309F739A2390F3D7C411C4F784DE95770E9E69,0)
  ;
  (__this->fields).CanJu19 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_C9E4BE1421016E053F07D61092BCE27A53BFCEFC,0)
  ;
  (__this->fields).CanJu20 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_1A1A07C431339420D7511F1A51DCC03DB0861589,0)
  ;
  (__this->fields).CanJu21 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_F6950BFA5FA7AED1B0F2AC7CF0CB04F47F8B545F,0)
  ;
  (__this->fields).CanJu22 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_E1331A74BBCD84C8A839C9DB7CD521F63AD9993A,0)
  ;
  (__this->fields).CanJu23 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_444AD7C7DF62E5D534FFDA369AC954268B0D37C6,0)
  ;
  (__this->fields).CanJu24 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_AA841B1390ADAADDF2BF951797116C93E0516BA3,0)
  ;
  (__this->fields).CanJu25 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_689261DA153DD0924ABC6719826BA267D8762F5D,0)
  ;
  (__this->fields).CanJu26 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_487F9AD66CB94E0FB5105C00CAA7EA519A5943B2,0)
  ;
  (__this->fields).CanJu27 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_A5D2D3354BB6C2A6B9B2B2CDBD292D98AD2B0D82,0)
  ;
  (__this->fields).CanJu28 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_72359ED816AFD5AADB1E5D39E8C5F7ABC7DE932D,0)
  ;
  (__this->fields).CanJu29 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_56D61F82F1BB22A2B4BA545E131BA9494608565B,0)
  ;
  (__this->fields).CanJu30 = pSVar2;
  local_28 = 10;
  local_20 = 9;
  pSVar2 = (System_Int32_array *)FUN_18010dde0(int____TypeInfo,&local_28,0);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_0F015BBC3597E14D80D5C7FB4614AEB1A479B9B3,0)
  ;
  (__this->fields).All = pSVar2;
  return;
}



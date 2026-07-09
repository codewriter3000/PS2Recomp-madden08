#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0036A8B0
// Address: 0x36a8b0 - 0x36acf8
void sub_0036A8B0_0x36a8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036A8B0_0x36a8b0");
#endif

    switch (ctx->pc) {
        case 0x36a8b0u: goto label_36a8b0;
        case 0x36a8b4u: goto label_36a8b4;
        case 0x36a8b8u: goto label_36a8b8;
        case 0x36a8bcu: goto label_36a8bc;
        case 0x36a8c0u: goto label_36a8c0;
        case 0x36a8c4u: goto label_36a8c4;
        case 0x36a8c8u: goto label_36a8c8;
        case 0x36a8ccu: goto label_36a8cc;
        case 0x36a8d0u: goto label_36a8d0;
        case 0x36a8d4u: goto label_36a8d4;
        case 0x36a8d8u: goto label_36a8d8;
        case 0x36a8dcu: goto label_36a8dc;
        case 0x36a8e0u: goto label_36a8e0;
        case 0x36a8e4u: goto label_36a8e4;
        case 0x36a8e8u: goto label_36a8e8;
        case 0x36a8ecu: goto label_36a8ec;
        case 0x36a8f0u: goto label_36a8f0;
        case 0x36a8f4u: goto label_36a8f4;
        case 0x36a8f8u: goto label_36a8f8;
        case 0x36a8fcu: goto label_36a8fc;
        case 0x36a900u: goto label_36a900;
        case 0x36a904u: goto label_36a904;
        case 0x36a908u: goto label_36a908;
        case 0x36a90cu: goto label_36a90c;
        case 0x36a910u: goto label_36a910;
        case 0x36a914u: goto label_36a914;
        case 0x36a918u: goto label_36a918;
        case 0x36a91cu: goto label_36a91c;
        case 0x36a920u: goto label_36a920;
        case 0x36a924u: goto label_36a924;
        case 0x36a928u: goto label_36a928;
        case 0x36a92cu: goto label_36a92c;
        case 0x36a930u: goto label_36a930;
        case 0x36a934u: goto label_36a934;
        case 0x36a938u: goto label_36a938;
        case 0x36a93cu: goto label_36a93c;
        case 0x36a940u: goto label_36a940;
        case 0x36a944u: goto label_36a944;
        case 0x36a948u: goto label_36a948;
        case 0x36a94cu: goto label_36a94c;
        case 0x36a950u: goto label_36a950;
        case 0x36a954u: goto label_36a954;
        case 0x36a958u: goto label_36a958;
        case 0x36a95cu: goto label_36a95c;
        case 0x36a960u: goto label_36a960;
        case 0x36a964u: goto label_36a964;
        case 0x36a968u: goto label_36a968;
        case 0x36a96cu: goto label_36a96c;
        case 0x36a970u: goto label_36a970;
        case 0x36a974u: goto label_36a974;
        case 0x36a978u: goto label_36a978;
        case 0x36a97cu: goto label_36a97c;
        case 0x36a980u: goto label_36a980;
        case 0x36a984u: goto label_36a984;
        case 0x36a988u: goto label_36a988;
        case 0x36a98cu: goto label_36a98c;
        case 0x36a990u: goto label_36a990;
        case 0x36a994u: goto label_36a994;
        case 0x36a998u: goto label_36a998;
        case 0x36a99cu: goto label_36a99c;
        case 0x36a9a0u: goto label_36a9a0;
        case 0x36a9a4u: goto label_36a9a4;
        case 0x36a9a8u: goto label_36a9a8;
        case 0x36a9acu: goto label_36a9ac;
        case 0x36a9b0u: goto label_36a9b0;
        case 0x36a9b4u: goto label_36a9b4;
        case 0x36a9b8u: goto label_36a9b8;
        case 0x36a9bcu: goto label_36a9bc;
        case 0x36a9c0u: goto label_36a9c0;
        case 0x36a9c4u: goto label_36a9c4;
        case 0x36a9c8u: goto label_36a9c8;
        case 0x36a9ccu: goto label_36a9cc;
        case 0x36a9d0u: goto label_36a9d0;
        case 0x36a9d4u: goto label_36a9d4;
        case 0x36a9d8u: goto label_36a9d8;
        case 0x36a9dcu: goto label_36a9dc;
        case 0x36a9e0u: goto label_36a9e0;
        case 0x36a9e4u: goto label_36a9e4;
        case 0x36a9e8u: goto label_36a9e8;
        case 0x36a9ecu: goto label_36a9ec;
        case 0x36a9f0u: goto label_36a9f0;
        case 0x36a9f4u: goto label_36a9f4;
        case 0x36a9f8u: goto label_36a9f8;
        case 0x36a9fcu: goto label_36a9fc;
        case 0x36aa00u: goto label_36aa00;
        case 0x36aa04u: goto label_36aa04;
        case 0x36aa08u: goto label_36aa08;
        case 0x36aa0cu: goto label_36aa0c;
        case 0x36aa10u: goto label_36aa10;
        case 0x36aa14u: goto label_36aa14;
        case 0x36aa18u: goto label_36aa18;
        case 0x36aa1cu: goto label_36aa1c;
        case 0x36aa20u: goto label_36aa20;
        case 0x36aa24u: goto label_36aa24;
        case 0x36aa28u: goto label_36aa28;
        case 0x36aa2cu: goto label_36aa2c;
        case 0x36aa30u: goto label_36aa30;
        case 0x36aa34u: goto label_36aa34;
        case 0x36aa38u: goto label_36aa38;
        case 0x36aa3cu: goto label_36aa3c;
        case 0x36aa40u: goto label_36aa40;
        case 0x36aa44u: goto label_36aa44;
        case 0x36aa48u: goto label_36aa48;
        case 0x36aa4cu: goto label_36aa4c;
        case 0x36aa50u: goto label_36aa50;
        case 0x36aa54u: goto label_36aa54;
        case 0x36aa58u: goto label_36aa58;
        case 0x36aa5cu: goto label_36aa5c;
        case 0x36aa60u: goto label_36aa60;
        case 0x36aa64u: goto label_36aa64;
        case 0x36aa68u: goto label_36aa68;
        case 0x36aa6cu: goto label_36aa6c;
        case 0x36aa70u: goto label_36aa70;
        case 0x36aa74u: goto label_36aa74;
        case 0x36aa78u: goto label_36aa78;
        case 0x36aa7cu: goto label_36aa7c;
        case 0x36aa80u: goto label_36aa80;
        case 0x36aa84u: goto label_36aa84;
        case 0x36aa88u: goto label_36aa88;
        case 0x36aa8cu: goto label_36aa8c;
        case 0x36aa90u: goto label_36aa90;
        case 0x36aa94u: goto label_36aa94;
        case 0x36aa98u: goto label_36aa98;
        case 0x36aa9cu: goto label_36aa9c;
        case 0x36aaa0u: goto label_36aaa0;
        case 0x36aaa4u: goto label_36aaa4;
        case 0x36aaa8u: goto label_36aaa8;
        case 0x36aaacu: goto label_36aaac;
        case 0x36aab0u: goto label_36aab0;
        case 0x36aab4u: goto label_36aab4;
        case 0x36aab8u: goto label_36aab8;
        case 0x36aabcu: goto label_36aabc;
        case 0x36aac0u: goto label_36aac0;
        case 0x36aac4u: goto label_36aac4;
        case 0x36aac8u: goto label_36aac8;
        case 0x36aaccu: goto label_36aacc;
        case 0x36aad0u: goto label_36aad0;
        case 0x36aad4u: goto label_36aad4;
        case 0x36aad8u: goto label_36aad8;
        case 0x36aadcu: goto label_36aadc;
        case 0x36aae0u: goto label_36aae0;
        case 0x36aae4u: goto label_36aae4;
        case 0x36aae8u: goto label_36aae8;
        case 0x36aaecu: goto label_36aaec;
        case 0x36aaf0u: goto label_36aaf0;
        case 0x36aaf4u: goto label_36aaf4;
        case 0x36aaf8u: goto label_36aaf8;
        case 0x36aafcu: goto label_36aafc;
        case 0x36ab00u: goto label_36ab00;
        case 0x36ab04u: goto label_36ab04;
        case 0x36ab08u: goto label_36ab08;
        case 0x36ab0cu: goto label_36ab0c;
        case 0x36ab10u: goto label_36ab10;
        case 0x36ab14u: goto label_36ab14;
        case 0x36ab18u: goto label_36ab18;
        case 0x36ab1cu: goto label_36ab1c;
        case 0x36ab20u: goto label_36ab20;
        case 0x36ab24u: goto label_36ab24;
        case 0x36ab28u: goto label_36ab28;
        case 0x36ab2cu: goto label_36ab2c;
        case 0x36ab30u: goto label_36ab30;
        case 0x36ab34u: goto label_36ab34;
        case 0x36ab38u: goto label_36ab38;
        case 0x36ab3cu: goto label_36ab3c;
        case 0x36ab40u: goto label_36ab40;
        case 0x36ab44u: goto label_36ab44;
        case 0x36ab48u: goto label_36ab48;
        case 0x36ab4cu: goto label_36ab4c;
        case 0x36ab50u: goto label_36ab50;
        case 0x36ab54u: goto label_36ab54;
        case 0x36ab58u: goto label_36ab58;
        case 0x36ab5cu: goto label_36ab5c;
        case 0x36ab60u: goto label_36ab60;
        case 0x36ab64u: goto label_36ab64;
        case 0x36ab68u: goto label_36ab68;
        case 0x36ab6cu: goto label_36ab6c;
        case 0x36ab70u: goto label_36ab70;
        case 0x36ab74u: goto label_36ab74;
        case 0x36ab78u: goto label_36ab78;
        case 0x36ab7cu: goto label_36ab7c;
        case 0x36ab80u: goto label_36ab80;
        case 0x36ab84u: goto label_36ab84;
        case 0x36ab88u: goto label_36ab88;
        case 0x36ab8cu: goto label_36ab8c;
        case 0x36ab90u: goto label_36ab90;
        case 0x36ab94u: goto label_36ab94;
        case 0x36ab98u: goto label_36ab98;
        case 0x36ab9cu: goto label_36ab9c;
        case 0x36aba0u: goto label_36aba0;
        case 0x36aba4u: goto label_36aba4;
        case 0x36aba8u: goto label_36aba8;
        case 0x36abacu: goto label_36abac;
        case 0x36abb0u: goto label_36abb0;
        case 0x36abb4u: goto label_36abb4;
        case 0x36abb8u: goto label_36abb8;
        case 0x36abbcu: goto label_36abbc;
        case 0x36abc0u: goto label_36abc0;
        case 0x36abc4u: goto label_36abc4;
        case 0x36abc8u: goto label_36abc8;
        case 0x36abccu: goto label_36abcc;
        case 0x36abd0u: goto label_36abd0;
        case 0x36abd4u: goto label_36abd4;
        case 0x36abd8u: goto label_36abd8;
        case 0x36abdcu: goto label_36abdc;
        case 0x36abe0u: goto label_36abe0;
        case 0x36abe4u: goto label_36abe4;
        case 0x36abe8u: goto label_36abe8;
        case 0x36abecu: goto label_36abec;
        case 0x36abf0u: goto label_36abf0;
        case 0x36abf4u: goto label_36abf4;
        case 0x36abf8u: goto label_36abf8;
        case 0x36abfcu: goto label_36abfc;
        case 0x36ac00u: goto label_36ac00;
        case 0x36ac04u: goto label_36ac04;
        case 0x36ac08u: goto label_36ac08;
        case 0x36ac0cu: goto label_36ac0c;
        case 0x36ac10u: goto label_36ac10;
        case 0x36ac14u: goto label_36ac14;
        case 0x36ac18u: goto label_36ac18;
        case 0x36ac1cu: goto label_36ac1c;
        case 0x36ac20u: goto label_36ac20;
        case 0x36ac24u: goto label_36ac24;
        case 0x36ac28u: goto label_36ac28;
        case 0x36ac2cu: goto label_36ac2c;
        case 0x36ac30u: goto label_36ac30;
        case 0x36ac34u: goto label_36ac34;
        case 0x36ac38u: goto label_36ac38;
        case 0x36ac3cu: goto label_36ac3c;
        case 0x36ac40u: goto label_36ac40;
        case 0x36ac44u: goto label_36ac44;
        case 0x36ac48u: goto label_36ac48;
        case 0x36ac4cu: goto label_36ac4c;
        case 0x36ac50u: goto label_36ac50;
        case 0x36ac54u: goto label_36ac54;
        case 0x36ac58u: goto label_36ac58;
        case 0x36ac5cu: goto label_36ac5c;
        case 0x36ac60u: goto label_36ac60;
        case 0x36ac64u: goto label_36ac64;
        case 0x36ac68u: goto label_36ac68;
        case 0x36ac6cu: goto label_36ac6c;
        case 0x36ac70u: goto label_36ac70;
        case 0x36ac74u: goto label_36ac74;
        case 0x36ac78u: goto label_36ac78;
        case 0x36ac7cu: goto label_36ac7c;
        case 0x36ac80u: goto label_36ac80;
        case 0x36ac84u: goto label_36ac84;
        case 0x36ac88u: goto label_36ac88;
        case 0x36ac8cu: goto label_36ac8c;
        case 0x36ac90u: goto label_36ac90;
        case 0x36ac94u: goto label_36ac94;
        case 0x36ac98u: goto label_36ac98;
        case 0x36ac9cu: goto label_36ac9c;
        case 0x36aca0u: goto label_36aca0;
        case 0x36aca4u: goto label_36aca4;
        case 0x36aca8u: goto label_36aca8;
        case 0x36acacu: goto label_36acac;
        case 0x36acb0u: goto label_36acb0;
        case 0x36acb4u: goto label_36acb4;
        case 0x36acb8u: goto label_36acb8;
        case 0x36acbcu: goto label_36acbc;
        case 0x36acc0u: goto label_36acc0;
        case 0x36acc4u: goto label_36acc4;
        case 0x36acc8u: goto label_36acc8;
        case 0x36acccu: goto label_36accc;
        case 0x36acd0u: goto label_36acd0;
        case 0x36acd4u: goto label_36acd4;
        case 0x36acd8u: goto label_36acd8;
        case 0x36acdcu: goto label_36acdc;
        case 0x36ace0u: goto label_36ace0;
        case 0x36ace4u: goto label_36ace4;
        case 0x36ace8u: goto label_36ace8;
        case 0x36acecu: goto label_36acec;
        case 0x36acf0u: goto label_36acf0;
        case 0x36acf4u: goto label_36acf4;
        default: break;
    }

    ctx->pc = 0x36a8b0u;

label_36a8b0:
    // 0x36a8b0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x36a8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_36a8b4:
    // 0x36a8b4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x36a8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_36a8b8:
    // 0x36a8b8: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x36a8b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36a8bc:
    // 0x36a8bc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x36a8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_36a8c0:
    // 0x36a8c0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x36a8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_36a8c4:
    // 0x36a8c4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x36a8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_36a8c8:
    // 0x36a8c8: 0x27d0002c  addiu       $s0, $fp, 0x2C
    ctx->pc = 0x36a8c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 44));
label_36a8cc:
    // 0x36a8cc: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x36a8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_36a8d0:
    // 0x36a8d0: 0x27d10024  addiu       $s1, $fp, 0x24
    ctx->pc = 0x36a8d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 36));
label_36a8d4:
    // 0x36a8d4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x36a8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_36a8d8:
    // 0x36a8d8: 0x27d30034  addiu       $s3, $fp, 0x34
    ctx->pc = 0x36a8d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 52));
label_36a8dc:
    // 0x36a8dc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x36a8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_36a8e0:
    // 0x36a8e0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x36a8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_36a8e4:
    // 0x36a8e4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x36a8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_36a8e8:
    // 0x36a8e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36a8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_36a8ec:
    // 0x36a8ec: 0xc0dda68  jal         func_3769A0
label_36a8f0:
    if (ctx->pc == 0x36A8F0u) {
        ctx->pc = 0x36A8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A8ECu;
        // 0x36a8f0: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A8F4u;
        goto label_36a8f4;
    }
    ctx->pc = 0x36A8ECu;
    SET_GPR_U32(ctx, 31, 0x36A8F4u);
    ctx->pc = 0x36A8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A8ECu;
    // 0x36a8f0: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3769A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3769A0u, 0x36A8ECu, 0x36A8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A8F4u;
label_36a8f4:
    // 0x36a8f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36a8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36a8f8:
    // 0x36a8f8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36a8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36a8fc:
    // 0x36a8fc: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x36a8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_36a900:
    // 0x36a900: 0x2463afc0  addiu       $v1, $v1, -0x5040
    ctx->pc = 0x36a900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946752));
label_36a904:
    // 0x36a904: 0x24a5b010  addiu       $a1, $a1, -0x4FF0
    ctx->pc = 0x36a904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946832));
label_36a908:
    // 0x36a908: 0x2442afe0  addiu       $v0, $v0, -0x5020
    ctx->pc = 0x36a908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946784));
label_36a90c:
    // 0x36a90c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36a90cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36a910:
    // 0x36a910: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x36a910u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_36a914:
    // 0x36a914: 0xafc30028  sw          $v1, 0x28($fp)
    ctx->pc = 0x36a914u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 3));
label_36a918:
    // 0x36a918: 0xc115cd0  jal         func_457340
label_36a91c:
    if (ctx->pc == 0x36A91Cu) {
        ctx->pc = 0x36A91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A918u;
        // 0x36a91c: 0xafc20024  sw          $v0, 0x24($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A920u;
        goto label_36a920;
    }
    ctx->pc = 0x36A918u;
    SET_GPR_U32(ctx, 31, 0x36A920u);
    ctx->pc = 0x36A91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A918u;
    // 0x36a91c: 0xafc20024  sw          $v0, 0x24($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x36A918u, 0x36A920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A920u;
label_36a920:
    // 0x36a920: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x36a920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_36a924:
    // 0x36a924: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x36a924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_36a928:
    // 0x36a928: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x36a928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_36a92c:
    // 0x36a92c: 0x24635c48  addiu       $v1, $v1, 0x5C48
    ctx->pc = 0x36a92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23624));
label_36a930:
    // 0x36a930: 0xc117170  jal         func_45C5C0
label_36a934:
    if (ctx->pc == 0x36A934u) {
        ctx->pc = 0x36A934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A930u;
        // 0x36a934: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A938u;
        goto label_36a938;
    }
    ctx->pc = 0x36A930u;
    SET_GPR_U32(ctx, 31, 0x36A938u);
    ctx->pc = 0x36A934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A930u;
    // 0x36a934: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36A930u, 0x36A938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A938u;
label_36a938:
    // 0x36a938: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x36a938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36a93c:
    // 0x36a93c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x36a93cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36a940:
    // 0x36a940: 0x240500fa  addiu       $a1, $zero, 0xFA
    ctx->pc = 0x36a940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
label_36a944:
    // 0x36a944: 0xc116ece  jal         func_45BB38
label_36a948:
    if (ctx->pc == 0x36A948u) {
        ctx->pc = 0x36A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A944u;
        // 0x36a948: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A94Cu;
        goto label_36a94c;
    }
    ctx->pc = 0x36A944u;
    SET_GPR_U32(ctx, 31, 0x36A94Cu);
    ctx->pc = 0x36A948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A944u;
    // 0x36a948: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x36A944u, 0x36A94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A94Cu;
label_36a94c:
    // 0x36a94c: 0xafc00054  sw          $zero, 0x54($fp)
    ctx->pc = 0x36a94cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 84), GPR_U32(ctx, 0));
label_36a950:
    // 0x36a950: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x36a950u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36a954:
    // 0x36a954: 0xafc00058  sw          $zero, 0x58($fp)
    ctx->pc = 0x36a954u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 88), GPR_U32(ctx, 0));
label_36a958:
    // 0x36a958: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36a958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a95c:
    // 0x36a95c: 0xafc0005c  sw          $zero, 0x5C($fp)
    ctx->pc = 0x36a95cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 92), GPR_U32(ctx, 0));
label_36a960:
    // 0x36a960: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x36a960u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a964:
    // 0x36a964: 0xafc00060  sw          $zero, 0x60($fp)
    ctx->pc = 0x36a964u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 0));
label_36a968:
    // 0x36a968: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x36a968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a96c:
    // 0x36a96c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x36a96cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_36a970:
    // 0x36a970: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x36a970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_36a974:
    // 0x36a974: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x36a974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_36a978:
    // 0x36a978: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x36a978u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_36a97c:
    // 0x36a97c: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x36a97cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_36a980:
    // 0x36a980: 0x85040010  lh          $a0, 0x10($t0)
    ctx->pc = 0x36a980u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 16)));
label_36a984:
    // 0x36a984: 0x8d020014  lw          $v0, 0x14($t0)
    ctx->pc = 0x36a984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_36a988:
    // 0x36a988: 0x40f809  jalr        $v0
label_36a98c:
    if (ctx->pc == 0x36A98Cu) {
        ctx->pc = 0x36A98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A988u;
        // 0x36a98c: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A990u;
        goto label_36a990;
    }
    ctx->pc = 0x36A988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36A990u);
        ctx->pc = 0x36A98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A988u;
        // 0x36a98c: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A988u, 0x36A990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A990u;
label_36a990:
    // 0x36a990: 0xc117a02  jal         func_45E808
label_36a994:
    if (ctx->pc == 0x36A994u) {
        ctx->pc = 0x36A994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A990u;
        // 0x36a994: 0xafc20060  sw          $v0, 0x60($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A998u;
        goto label_36a998;
    }
    ctx->pc = 0x36A990u;
    SET_GPR_U32(ctx, 31, 0x36A998u);
    ctx->pc = 0x36A994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A990u;
    // 0x36a994: 0xafc20060  sw          $v0, 0x60($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36A990u, 0x36A998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A998u;
label_36a998:
    // 0x36a998: 0xc117170  jal         func_45C5C0
label_36a99c:
    if (ctx->pc == 0x36A99Cu) {
        ctx->pc = 0x36A99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A998u;
        // 0x36a99c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A9A0u;
        goto label_36a9a0;
    }
    ctx->pc = 0x36A998u;
    SET_GPR_U32(ctx, 31, 0x36A9A0u);
    ctx->pc = 0x36A99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A998u;
    // 0x36a99c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36A998u, 0x36A9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A9A0u;
label_36a9a0:
    // 0x36a9a0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36a9a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36a9a4:
    // 0x36a9a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36a9a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a9a8:
    // 0x36a9a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36a9a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a9ac:
    // 0x36a9ac: 0xc115ce6  jal         func_457398
label_36a9b0:
    if (ctx->pc == 0x36A9B0u) {
        ctx->pc = 0x36A9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A9ACu;
        // 0x36a9b0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A9B4u;
        goto label_36a9b4;
    }
    ctx->pc = 0x36A9ACu;
    SET_GPR_U32(ctx, 31, 0x36A9B4u);
    ctx->pc = 0x36A9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A9ACu;
    // 0x36a9b0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36A9ACu, 0x36A9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A9B4u;
label_36a9b4:
    // 0x36a9b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36a9b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36a9b8:
    // 0x36a9b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36a9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36a9bc:
    // 0x36a9bc: 0xc115cd0  jal         func_457340
label_36a9c0:
    if (ctx->pc == 0x36A9C0u) {
        ctx->pc = 0x36A9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A9BCu;
        // 0x36a9c0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A9C4u;
        goto label_36a9c4;
    }
    ctx->pc = 0x36A9BCu;
    SET_GPR_U32(ctx, 31, 0x36A9C4u);
    ctx->pc = 0x36A9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A9BCu;
    // 0x36a9c0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x36A9BCu, 0x36A9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A9C4u;
label_36a9c4:
    // 0x36a9c4: 0x265259c0  addiu       $s2, $s2, 0x59C0
    ctx->pc = 0x36a9c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 22976));
label_36a9c8:
    // 0x36a9c8: 0xc117170  jal         func_45C5C0
label_36a9cc:
    if (ctx->pc == 0x36A9CCu) {
        ctx->pc = 0x36A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A9C8u;
        // 0x36a9cc: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A9D0u;
        goto label_36a9d0;
    }
    ctx->pc = 0x36A9C8u;
    SET_GPR_U32(ctx, 31, 0x36A9D0u);
    ctx->pc = 0x36A9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A9C8u;
    // 0x36a9cc: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36A9C8u, 0x36A9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A9D0u;
label_36a9d0:
    // 0x36a9d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x36a9d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36a9d4:
    // 0x36a9d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x36a9d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a9d8:
    // 0x36a9d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36a9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36a9dc:
    // 0x36a9dc: 0xc116ece  jal         func_45BB38
label_36a9e0:
    if (ctx->pc == 0x36A9E0u) {
        ctx->pc = 0x36A9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A9DCu;
        // 0x36a9e0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A9E4u;
        goto label_36a9e4;
    }
    ctx->pc = 0x36A9DCu;
    SET_GPR_U32(ctx, 31, 0x36A9E4u);
    ctx->pc = 0x36A9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A9DCu;
    // 0x36a9e0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x36A9DCu, 0x36A9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A9E4u;
label_36a9e4:
    // 0x36a9e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36a9e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36a9e8:
    // 0x36a9e8: 0xc117a4c  jal         func_45E930
label_36a9ec:
    if (ctx->pc == 0x36A9ECu) {
        ctx->pc = 0x36A9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A9E8u;
        // 0x36a9ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A9F0u;
        goto label_36a9f0;
    }
    ctx->pc = 0x36A9E8u;
    SET_GPR_U32(ctx, 31, 0x36A9F0u);
    ctx->pc = 0x36A9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A9E8u;
    // 0x36a9ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36A9E8u, 0x36A9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A9F0u;
label_36a9f0:
    // 0x36a9f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36a9f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36a9f4:
    // 0x36a9f4: 0x8fc40058  lw          $a0, 0x58($fp)
    ctx->pc = 0x36a9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 88)));
label_36a9f8:
    // 0x36a9f8: 0xc115d5a  jal         func_457568
label_36a9fc:
    if (ctx->pc == 0x36A9FCu) {
        ctx->pc = 0x36A9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A9F8u;
        // 0x36a9fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AA00u;
        goto label_36aa00;
    }
    ctx->pc = 0x36A9F8u;
    SET_GPR_U32(ctx, 31, 0x36AA00u);
    ctx->pc = 0x36A9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A9F8u;
    // 0x36a9fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36A9F8u, 0x36AA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AA00u;
label_36aa00:
    // 0x36aa00: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x36aa00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_36aa04:
    // 0x36aa04: 0xafd00058  sw          $s0, 0x58($fp)
    ctx->pc = 0x36aa04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 88), GPR_U32(ctx, 16));
label_36aa08:
    // 0x36aa08: 0x2457efa0  addiu       $s7, $v0, -0x1060
    ctx->pc = 0x36aa08u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963104));
label_36aa0c:
    // 0x36aa0c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x36aa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_36aa10:
    // 0x36aa10: 0x8fd60058  lw          $s6, 0x58($fp)
    ctx->pc = 0x36aa10u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 88)));
label_36aa14:
    // 0x36aa14: 0x0  nop
    ctx->pc = 0x36aa14u;
    // NOP
label_36aa18:
    // 0x36aa18: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x36aa18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_36aa1c:
    // 0x36aa1c: 0xc117a02  jal         func_45E808
label_36aa20:
    if (ctx->pc == 0x36AA20u) {
        ctx->pc = 0x36AA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AA1Cu;
        // 0x36aa20: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AA24u;
        goto label_36aa24;
    }
    ctx->pc = 0x36AA1Cu;
    SET_GPR_U32(ctx, 31, 0x36AA24u);
    ctx->pc = 0x36AA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AA1Cu;
    // 0x36aa20: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36AA1Cu, 0x36AA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AA24u;
label_36aa24:
    // 0x36aa24: 0xc117170  jal         func_45C5C0
label_36aa28:
    if (ctx->pc == 0x36AA28u) {
        ctx->pc = 0x36AA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AA24u;
        // 0x36aa28: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AA2Cu;
        goto label_36aa2c;
    }
    ctx->pc = 0x36AA24u;
    SET_GPR_U32(ctx, 31, 0x36AA2Cu);
    ctx->pc = 0x36AA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AA24u;
    // 0x36aa28: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36AA24u, 0x36AA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AA2Cu;
label_36aa2c:
    // 0x36aa2c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36aa2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36aa30:
    // 0x36aa30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36aa30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36aa34:
    // 0x36aa34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36aa34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36aa38:
    // 0x36aa38: 0xc115ce6  jal         func_457398
label_36aa3c:
    if (ctx->pc == 0x36AA3Cu) {
        ctx->pc = 0x36AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AA38u;
        // 0x36aa3c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AA40u;
        goto label_36aa40;
    }
    ctx->pc = 0x36AA38u;
    SET_GPR_U32(ctx, 31, 0x36AA40u);
    ctx->pc = 0x36AA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AA38u;
    // 0x36aa3c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36AA38u, 0x36AA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AA40u;
label_36aa40:
    // 0x36aa40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36aa40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36aa44:
    // 0x36aa44: 0x8ef10000  lw          $s1, 0x0($s7)
    ctx->pc = 0x36aa44u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_36aa48:
    // 0x36aa48: 0x8ef20004  lw          $s2, 0x4($s7)
    ctx->pc = 0x36aa48u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_36aa4c:
    // 0x36aa4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36aa4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36aa50:
    // 0x36aa50: 0x8ef30008  lw          $s3, 0x8($s7)
    ctx->pc = 0x36aa50u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
label_36aa54:
    // 0x36aa54: 0xc0dda0e  jal         func_376838
label_36aa58:
    if (ctx->pc == 0x36AA58u) {
        ctx->pc = 0x36AA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AA54u;
        // 0x36aa58: 0x8ef4000c  lw          $s4, 0xC($s7) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AA5Cu;
        goto label_36aa5c;
    }
    ctx->pc = 0x36AA54u;
    SET_GPR_U32(ctx, 31, 0x36AA5Cu);
    ctx->pc = 0x36AA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AA54u;
    // 0x36aa58: 0x8ef4000c  lw          $s4, 0xC($s7) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376838u, 0x36AA54u, 0x36AA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AA5Cu;
label_36aa5c:
    // 0x36aa5c: 0x26f70010  addiu       $s7, $s7, 0x10
    ctx->pc = 0x36aa5cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
label_36aa60:
    // 0x36aa60: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36aa60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36aa64:
    // 0x36aa64: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x36aa64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_36aa68:
    // 0x36aa68: 0x2463b030  addiu       $v1, $v1, -0x4FD0
    ctx->pc = 0x36aa68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946864));
label_36aa6c:
    // 0x36aa6c: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x36aa6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
label_36aa70:
    // 0x36aa70: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x36aa70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_36aa74:
    // 0x36aa74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x36aa74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36aa78:
    // 0x36aa78: 0xae130010  sw          $s3, 0x10($s0)
    ctx->pc = 0x36aa78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
label_36aa7c:
    // 0x36aa7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36aa7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36aa80:
    // 0x36aa80: 0xc117a4c  jal         func_45E930
label_36aa84:
    if (ctx->pc == 0x36AA84u) {
        ctx->pc = 0x36AA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AA80u;
        // 0x36aa84: 0xae140014  sw          $s4, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AA88u;
        goto label_36aa88;
    }
    ctx->pc = 0x36AA80u;
    SET_GPR_U32(ctx, 31, 0x36AA88u);
    ctx->pc = 0x36AA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AA80u;
    // 0x36aa84: 0xae140014  sw          $s4, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36AA80u, 0x36AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AA88u;
label_36aa88:
    // 0x36aa88: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36aa88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36aa8c:
    // 0x36aa8c: 0xc116f22  jal         func_45BC88
label_36aa90:
    if (ctx->pc == 0x36AA90u) {
        ctx->pc = 0x36AA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AA8Cu;
        // 0x36aa90: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AA94u;
        goto label_36aa94;
    }
    ctx->pc = 0x36AA8Cu;
    SET_GPR_U32(ctx, 31, 0x36AA94u);
    ctx->pc = 0x36AA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AA8Cu;
    // 0x36aa90: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x36AA8Cu, 0x36AA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AA94u;
label_36aa94:
    // 0x36aa94: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x36aa94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_36aa98:
    // 0x36aa98: 0x443ffdf  bgezl       $v0, . + 4 + (-0x21 << 2)
label_36aa9c:
    if (ctx->pc == 0x36AA9Cu) {
        ctx->pc = 0x36AA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AA98u;
        // 0x36aa9c: 0x8fd60058  lw          $s6, 0x58($fp) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AAA0u;
        goto label_36aaa0;
    }
    ctx->pc = 0x36AA98u;
    {
        const bool branch_taken_0x36aa98 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x36aa98) {
            ctx->pc = 0x36AA9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36AA98u;
            // 0x36aa9c: 0x8fd60058  lw          $s6, 0x58($fp) (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36AA18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36aa18;
        }
    }
    ctx->pc = 0x36AAA0u;
label_36aaa0:
    // 0x36aaa0: 0xc117a02  jal         func_45E808
label_36aaa4:
    if (ctx->pc == 0x36AAA4u) {
        ctx->pc = 0x36AAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AAA0u;
        // 0x36aaa4: 0x27d30028  addiu       $s3, $fp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AAA8u;
        goto label_36aaa8;
    }
    ctx->pc = 0x36AAA0u;
    SET_GPR_U32(ctx, 31, 0x36AAA8u);
    ctx->pc = 0x36AAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AAA0u;
    // 0x36aaa4: 0x27d30028  addiu       $s3, $fp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36AAA0u, 0x36AAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AAA8u;
label_36aaa8:
    // 0x36aaa8: 0xc117170  jal         func_45C5C0
label_36aaac:
    if (ctx->pc == 0x36AAACu) {
        ctx->pc = 0x36AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AAA8u;
        // 0x36aaac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AAB0u;
        goto label_36aab0;
    }
    ctx->pc = 0x36AAA8u;
    SET_GPR_U32(ctx, 31, 0x36AAB0u);
    ctx->pc = 0x36AAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AAA8u;
    // 0x36aaac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36AAA8u, 0x36AAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AAB0u;
label_36aab0:
    // 0x36aab0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36aab0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36aab4:
    // 0x36aab4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36aab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36aab8:
    // 0x36aab8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36aab8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36aabc:
    // 0x36aabc: 0xc115ce6  jal         func_457398
label_36aac0:
    if (ctx->pc == 0x36AAC0u) {
        ctx->pc = 0x36AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AABCu;
        // 0x36aac0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AAC4u;
        goto label_36aac4;
    }
    ctx->pc = 0x36AABCu;
    SET_GPR_U32(ctx, 31, 0x36AAC4u);
    ctx->pc = 0x36AAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AABCu;
    // 0x36aac0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36AABCu, 0x36AAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AAC4u;
label_36aac4:
    // 0x36aac4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36aac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36aac8:
    // 0x36aac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36aac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36aacc:
    // 0x36aacc: 0xc115cd0  jal         func_457340
label_36aad0:
    if (ctx->pc == 0x36AAD0u) {
        ctx->pc = 0x36AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AACCu;
        // 0x36aad0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AAD4u;
        goto label_36aad4;
    }
    ctx->pc = 0x36AACCu;
    SET_GPR_U32(ctx, 31, 0x36AAD4u);
    ctx->pc = 0x36AAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AACCu;
    // 0x36aad0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x36AACCu, 0x36AAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AAD4u;
label_36aad4:
    // 0x36aad4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x36aad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_36aad8:
    // 0x36aad8: 0x244359c0  addiu       $v1, $v0, 0x59C0
    ctx->pc = 0x36aad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 22976));
label_36aadc:
    // 0x36aadc: 0xc117170  jal         func_45C5C0
label_36aae0:
    if (ctx->pc == 0x36AAE0u) {
        ctx->pc = 0x36AAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AADCu;
        // 0x36aae0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AAE4u;
        goto label_36aae4;
    }
    ctx->pc = 0x36AADCu;
    SET_GPR_U32(ctx, 31, 0x36AAE4u);
    ctx->pc = 0x36AAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AADCu;
    // 0x36aae0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36AADCu, 0x36AAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AAE4u;
label_36aae4:
    // 0x36aae4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x36aae4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36aae8:
    // 0x36aae8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x36aae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36aaec:
    // 0x36aaec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36aaecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36aaf0:
    // 0x36aaf0: 0xc116ece  jal         func_45BB38
label_36aaf4:
    if (ctx->pc == 0x36AAF4u) {
        ctx->pc = 0x36AAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AAF0u;
        // 0x36aaf4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AAF8u;
        goto label_36aaf8;
    }
    ctx->pc = 0x36AAF0u;
    SET_GPR_U32(ctx, 31, 0x36AAF8u);
    ctx->pc = 0x36AAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AAF0u;
    // 0x36aaf4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x36AAF0u, 0x36AAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AAF8u;
label_36aaf8:
    // 0x36aaf8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36aaf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36aafc:
    // 0x36aafc: 0xc117a4c  jal         func_45E930
label_36ab00:
    if (ctx->pc == 0x36AB00u) {
        ctx->pc = 0x36AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AAFCu;
        // 0x36ab00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AB04u;
        goto label_36ab04;
    }
    ctx->pc = 0x36AAFCu;
    SET_GPR_U32(ctx, 31, 0x36AB04u);
    ctx->pc = 0x36AB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AAFCu;
    // 0x36ab00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36AAFCu, 0x36AB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AB04u;
label_36ab04:
    // 0x36ab04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36ab04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36ab08:
    // 0x36ab08: 0x8fc4005c  lw          $a0, 0x5C($fp)
    ctx->pc = 0x36ab08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 92)));
label_36ab0c:
    // 0x36ab0c: 0xc115d5a  jal         func_457568
label_36ab10:
    if (ctx->pc == 0x36AB10u) {
        ctx->pc = 0x36AB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AB0Cu;
        // 0x36ab10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AB14u;
        goto label_36ab14;
    }
    ctx->pc = 0x36AB0Cu;
    SET_GPR_U32(ctx, 31, 0x36AB14u);
    ctx->pc = 0x36AB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AB0Cu;
    // 0x36ab10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36AB0Cu, 0x36AB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AB14u;
label_36ab14:
    // 0x36ab14: 0xafd0005c  sw          $s0, 0x5C($fp)
    ctx->pc = 0x36ab14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 92), GPR_U32(ctx, 16));
label_36ab18:
    // 0x36ab18: 0x3c062b75  lui         $a2, 0x2B75
    ctx->pc = 0x36ab18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11125 << 16));
label_36ab1c:
    // 0x36ab1c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x36ab1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36ab20:
    // 0x36ab20: 0x34c67372  ori         $a2, $a2, 0x7372
    ctx->pc = 0x36ab20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29554);
label_36ab24:
    // 0x36ab24: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x36ab24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_36ab28:
    // 0x36ab28: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x36ab28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_36ab2c:
    // 0x36ab2c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x36ab2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_36ab30:
    // 0x36ab30: 0x8c700014  lw          $s0, 0x14($v1)
    ctx->pc = 0x36ab30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36ab34:
    // 0x36ab34: 0xc0d5ce8  jal         func_3573A0
label_36ab38:
    if (ctx->pc == 0x36AB38u) {
        ctx->pc = 0x36AB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AB34u;
        // 0x36ab38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AB3Cu;
        goto label_36ab3c;
    }
    ctx->pc = 0x36AB34u;
    SET_GPR_U32(ctx, 31, 0x36AB3Cu);
    ctx->pc = 0x36AB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AB34u;
    // 0x36ab38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3573A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3573A0u, 0x36AB34u, 0x36AB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AB3Cu;
label_36ab3c:
    // 0x36ab3c: 0x3c067573  lui         $a2, 0x7573
    ctx->pc = 0x36ab3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30067 << 16));
label_36ab40:
    // 0x36ab40: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x36ab40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36ab44:
    // 0x36ab44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36ab44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36ab48:
    // 0x36ab48: 0xc0d5ce8  jal         func_3573A0
label_36ab4c:
    if (ctx->pc == 0x36AB4Cu) {
        ctx->pc = 0x36AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AB48u;
        // 0x36ab4c: 0x34c66572  ori         $a2, $a2, 0x6572 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25970);
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AB50u;
        goto label_36ab50;
    }
    ctx->pc = 0x36AB48u;
    SET_GPR_U32(ctx, 31, 0x36AB50u);
    ctx->pc = 0x36AB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AB48u;
    // 0x36ab4c: 0x34c66572  ori         $a2, $a2, 0x6572 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25970);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3573A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3573A0u, 0x36AB48u, 0x36AB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AB50u;
label_36ab50:
    // 0x36ab50: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36ab50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36ab54:
    // 0x36ab54: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x36ab54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_36ab58:
    // 0x36ab58: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x36ab58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_36ab5c:
    // 0x36ab5c: 0x40f809  jalr        $v0
label_36ab60:
    if (ctx->pc == 0x36AB60u) {
        ctx->pc = 0x36AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AB5Cu;
        // 0x36ab60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AB64u;
        goto label_36ab64;
    }
    ctx->pc = 0x36AB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36AB64u);
        ctx->pc = 0x36AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AB5Cu;
        // 0x36ab60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36AB5Cu, 0x36AB64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36AB64u;
label_36ab64:
    // 0x36ab64: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36ab64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36ab68:
    // 0x36ab68: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x36ab68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_36ab6c:
    // 0x36ab6c: 0x24a5ef08  addiu       $a1, $a1, -0x10F8
    ctx->pc = 0x36ab6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962952));
label_36ab70:
    // 0x36ab70: 0x24063a98  addiu       $a2, $zero, 0x3A98
    ctx->pc = 0x36ab70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15000));
label_36ab74:
    // 0x36ab74: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36ab74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36ab78:
    // 0x36ab78: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x36ab78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36ab7c:
    // 0x36ab7c: 0xe0f809  jalr        $a3
label_36ab80:
    if (ctx->pc == 0x36AB80u) {
        ctx->pc = 0x36AB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AB7Cu;
        // 0x36ab80: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AB84u;
        goto label_36ab84;
    }
    ctx->pc = 0x36AB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x36AB84u);
        ctx->pc = 0x36AB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AB7Cu;
        // 0x36ab80: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36AB7Cu, 0x36AB84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36AB84u;
label_36ab84:
    // 0x36ab84: 0xaf825c14  sw          $v0, 0x5C14($gp)
    ctx->pc = 0x36ab84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23572), GPR_U32(ctx, 2));
label_36ab88:
    // 0x36ab88: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x36ab88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_36ab8c:
    // 0x36ab8c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x36ab8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_36ab90:
    // 0x36ab90: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x36ab90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_36ab94:
    // 0x36ab94: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x36ab94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_36ab98:
    // 0x36ab98: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x36ab98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_36ab9c:
    // 0x36ab9c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x36ab9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36aba0:
    // 0x36aba0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x36aba0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36aba4:
    // 0x36aba4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x36aba4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36aba8:
    // 0x36aba8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x36aba8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36abac:
    // 0x36abac: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x36abacu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36abb0:
    // 0x36abb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36abb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_36abb4:
    // 0x36abb4: 0x3e00008  jr          $ra
label_36abb8:
    if (ctx->pc == 0x36ABB8u) {
        ctx->pc = 0x36ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ABB4u;
        // 0x36abb8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36ABBCu;
        goto label_36abbc;
    }
    ctx->pc = 0x36ABB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ABB4u;
        // 0x36abb8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36ABB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36ABBCu;
label_36abbc:
    // 0x36abbc: 0x0  nop
    ctx->pc = 0x36abbcu;
    // NOP
label_36abc0:
    // 0x36abc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x36abc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_36abc4:
    // 0x36abc4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36abc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36abc8:
    // 0x36abc8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x36abc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_36abcc:
    // 0x36abcc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36abccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36abd0:
    // 0x36abd0: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x36abd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_36abd4:
    // 0x36abd4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x36abd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_36abd8:
    // 0x36abd8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x36abd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_36abdc:
    // 0x36abdc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x36abdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36abe0:
    // 0x36abe0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x36abe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_36abe4:
    // 0x36abe4: 0x2442afe0  addiu       $v0, $v0, -0x5020
    ctx->pc = 0x36abe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946784));
label_36abe8:
    // 0x36abe8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x36abe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_36abec:
    // 0x36abec: 0x2463afc0  addiu       $v1, $v1, -0x5040
    ctx->pc = 0x36abecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946752));
label_36abf0:
    // 0x36abf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36abf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36abf4:
    // 0x36abf4: 0x24c6b010  addiu       $a2, $a2, -0x4FF0
    ctx->pc = 0x36abf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946832));
label_36abf8:
    // 0x36abf8: 0xae660004  sw          $a2, 0x4($s3)
    ctx->pc = 0x36abf8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 6));
label_36abfc:
    // 0x36abfc: 0x26710028  addiu       $s1, $s3, 0x28
    ctx->pc = 0x36abfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
label_36ac00:
    // 0x36ac00: 0xae620024  sw          $v0, 0x24($s3)
    ctx->pc = 0x36ac00u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
label_36ac04:
    // 0x36ac04: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x36ac04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36ac08:
    // 0x36ac08: 0xae630028  sw          $v1, 0x28($s3)
    ctx->pc = 0x36ac08u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 3));
label_36ac0c:
    // 0x36ac0c: 0x3c067573  lui         $a2, 0x7573
    ctx->pc = 0x36ac0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30067 << 16));
label_36ac10:
    // 0x36ac10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36ac10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36ac14:
    // 0x36ac14: 0x34c66572  ori         $a2, $a2, 0x6572
    ctx->pc = 0x36ac14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25970);
label_36ac18:
    // 0x36ac18: 0x8f9220f0  lw          $s2, 0x20F0($gp)
    ctx->pc = 0x36ac18u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36ac1c:
    // 0x36ac1c: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x36ac1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_36ac20:
    // 0x36ac20: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x36ac20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_36ac24:
    // 0x36ac24: 0x8c700014  lw          $s0, 0x14($v1)
    ctx->pc = 0x36ac24u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36ac28:
    // 0x36ac28: 0xc0d5d16  jal         func_357458
label_36ac2c:
    if (ctx->pc == 0x36AC2Cu) {
        ctx->pc = 0x36AC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AC28u;
        // 0x36ac2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AC30u;
        goto label_36ac30;
    }
    ctx->pc = 0x36AC28u;
    SET_GPR_U32(ctx, 31, 0x36AC30u);
    ctx->pc = 0x36AC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AC28u;
    // 0x36ac2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x36AC28u, 0x36AC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AC30u;
label_36ac30:
    // 0x36ac30: 0x3c062b75  lui         $a2, 0x2B75
    ctx->pc = 0x36ac30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11125 << 16));
label_36ac34:
    // 0x36ac34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36ac34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36ac38:
    // 0x36ac38: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36ac38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36ac3c:
    // 0x36ac3c: 0xc0d5d16  jal         func_357458
label_36ac40:
    if (ctx->pc == 0x36AC40u) {
        ctx->pc = 0x36AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AC3Cu;
        // 0x36ac40: 0x34c67372  ori         $a2, $a2, 0x7372 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29554);
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AC44u;
        goto label_36ac44;
    }
    ctx->pc = 0x36AC3Cu;
    SET_GPR_U32(ctx, 31, 0x36AC44u);
    ctx->pc = 0x36AC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AC3Cu;
    // 0x36ac40: 0x34c67372  ori         $a2, $a2, 0x7372 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29554);
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x36AC3Cu, 0x36AC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AC44u;
label_36ac44:
    // 0x36ac44: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x36ac44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_36ac48:
    // 0x36ac48: 0x8e650060  lw          $a1, 0x60($s3)
    ctx->pc = 0x36ac48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
label_36ac4c:
    // 0x36ac4c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x36ac4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_36ac50:
    // 0x36ac50: 0xc115f0c  jal         func_457C30
label_36ac54:
    if (ctx->pc == 0x36AC54u) {
        ctx->pc = 0x36AC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AC50u;
        // 0x36ac54: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AC58u;
        goto label_36ac58;
    }
    ctx->pc = 0x36AC50u;
    SET_GPR_U32(ctx, 31, 0x36AC58u);
    ctx->pc = 0x36AC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AC50u;
    // 0x36ac54: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x36AC50u, 0x36AC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AC58u;
label_36ac58:
    // 0x36ac58: 0x8e64005c  lw          $a0, 0x5C($s3)
    ctx->pc = 0x36ac58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
label_36ac5c:
    // 0x36ac5c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_36ac60:
    if (ctx->pc == 0x36AC60u) {
        ctx->pc = 0x36AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AC5Cu;
        // 0x36ac60: 0x8e640058  lw          $a0, 0x58($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AC64u;
        goto label_36ac64;
    }
    ctx->pc = 0x36AC5Cu;
    {
        const bool branch_taken_0x36ac5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36ac5c) {
            ctx->pc = 0x36AC60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36AC5Cu;
            // 0x36ac60: 0x8e640058  lw          $a0, 0x58($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36AC70u;
            goto label_36ac70;
        }
    }
    ctx->pc = 0x36AC64u;
label_36ac64:
    // 0x36ac64: 0xc115d3c  jal         func_4574F0
label_36ac68:
    if (ctx->pc == 0x36AC68u) {
        ctx->pc = 0x36AC6Cu;
        goto label_36ac6c;
    }
    ctx->pc = 0x36AC64u;
    SET_GPR_U32(ctx, 31, 0x36AC6Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36AC64u, 0x36AC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AC6Cu;
label_36ac6c:
    // 0x36ac6c: 0x8e640058  lw          $a0, 0x58($s3)
    ctx->pc = 0x36ac6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
label_36ac70:
    // 0x36ac70: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_36ac74:
    if (ctx->pc == 0x36AC74u) {
        ctx->pc = 0x36AC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AC70u;
        // 0x36ac74: 0x8e640054  lw          $a0, 0x54($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AC78u;
        goto label_36ac78;
    }
    ctx->pc = 0x36AC70u;
    {
        const bool branch_taken_0x36ac70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36ac70) {
            ctx->pc = 0x36AC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36AC70u;
            // 0x36ac74: 0x8e640054  lw          $a0, 0x54($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36AC84u;
            goto label_36ac84;
        }
    }
    ctx->pc = 0x36AC78u;
label_36ac78:
    // 0x36ac78: 0xc115d3c  jal         func_4574F0
label_36ac7c:
    if (ctx->pc == 0x36AC7Cu) {
        ctx->pc = 0x36AC80u;
        goto label_36ac80;
    }
    ctx->pc = 0x36AC78u;
    SET_GPR_U32(ctx, 31, 0x36AC80u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36AC78u, 0x36AC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AC80u;
label_36ac80:
    // 0x36ac80: 0x8e640054  lw          $a0, 0x54($s3)
    ctx->pc = 0x36ac80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
label_36ac84:
    // 0x36ac84: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_36ac88:
    if (ctx->pc == 0x36AC88u) {
        ctx->pc = 0x36AC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AC84u;
        // 0x36ac88: 0x2664002c  addiu       $a0, $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36AC8Cu;
        goto label_36ac8c;
    }
    ctx->pc = 0x36AC84u;
    {
        const bool branch_taken_0x36ac84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36ac84) {
            ctx->pc = 0x36AC88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36AC84u;
            // 0x36ac88: 0x2664002c  addiu       $a0, $s3, 0x2C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36AC98u;
            goto label_36ac98;
        }
    }
    ctx->pc = 0x36AC8Cu;
label_36ac8c:
    // 0x36ac8c: 0xc115d3c  jal         func_4574F0
label_36ac90:
    if (ctx->pc == 0x36AC90u) {
        ctx->pc = 0x36AC94u;
        goto label_36ac94;
    }
    ctx->pc = 0x36AC8Cu;
    SET_GPR_U32(ctx, 31, 0x36AC94u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36AC8Cu, 0x36AC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AC94u;
label_36ac94:
    // 0x36ac94: 0x2664002c  addiu       $a0, $s3, 0x2C
    ctx->pc = 0x36ac94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
label_36ac98:
    // 0x36ac98: 0xc119ea6  jal         func_467A98
label_36ac9c:
    if (ctx->pc == 0x36AC9Cu) {
        ctx->pc = 0x36AC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AC98u;
        // 0x36ac9c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36ACA0u;
        goto label_36aca0;
    }
    ctx->pc = 0x36AC98u;
    SET_GPR_U32(ctx, 31, 0x36ACA0u);
    ctx->pc = 0x36AC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AC98u;
    // 0x36ac9c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467A98u, 0x36AC98u, 0x36ACA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36ACA0u;
label_36aca0:
    // 0x36aca0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36aca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36aca4:
    // 0x36aca4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x36aca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_36aca8:
    // 0x36aca8: 0x24428a88  addiu       $v0, $v0, -0x7578
    ctx->pc = 0x36aca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937224));
label_36acac:
    // 0x36acac: 0x24635978  addiu       $v1, $v1, 0x5978
    ctx->pc = 0x36acacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22904));
label_36acb0:
    // 0x36acb0: 0xae620028  sw          $v0, 0x28($s3)
    ctx->pc = 0x36acb0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
label_36acb4:
    // 0x36acb4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x36acb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36acb8:
    // 0x36acb8: 0xae630024  sw          $v1, 0x24($s3)
    ctx->pc = 0x36acb8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 3));
label_36acbc:
    // 0x36acbc: 0xc0dda7e  jal         func_3769F8
label_36acc0:
    if (ctx->pc == 0x36ACC0u) {
        ctx->pc = 0x36ACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ACBCu;
        // 0x36acc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36ACC4u;
        goto label_36acc4;
    }
    ctx->pc = 0x36ACBCu;
    SET_GPR_U32(ctx, 31, 0x36ACC4u);
    ctx->pc = 0x36ACC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36ACBCu;
    // 0x36acc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3769F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3769F8u, 0x36ACBCu, 0x36ACC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36ACC4u;
label_36acc4:
    // 0x36acc4: 0x32820001  andi        $v0, $s4, 0x1
    ctx->pc = 0x36acc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
label_36acc8:
    // 0x36acc8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_36accc:
    if (ctx->pc == 0x36ACCCu) {
        ctx->pc = 0x36ACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ACC8u;
        // 0x36accc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36ACD0u;
        goto label_36acd0;
    }
    ctx->pc = 0x36ACC8u;
    {
        const bool branch_taken_0x36acc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36ACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ACC8u;
        // 0x36accc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36acc8) {
            ctx->pc = 0x36ACDCu;
            goto label_36acdc;
        }
    }
    ctx->pc = 0x36ACD0u;
label_36acd0:
    // 0x36acd0: 0xc115cfa  jal         func_4573E8
label_36acd4:
    if (ctx->pc == 0x36ACD4u) {
        ctx->pc = 0x36ACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ACD0u;
        // 0x36acd4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36ACD8u;
        goto label_36acd8;
    }
    ctx->pc = 0x36ACD0u;
    SET_GPR_U32(ctx, 31, 0x36ACD8u);
    ctx->pc = 0x36ACD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36ACD0u;
    // 0x36acd4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36ACD0u, 0x36ACD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36ACD8u;
label_36acd8:
    // 0x36acd8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x36acd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36acdc:
    // 0x36acdc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x36acdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36ace0:
    // 0x36ace0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x36ace0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36ace4:
    // 0x36ace4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x36ace4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36ace8:
    // 0x36ace8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x36ace8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36acec:
    // 0x36acec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36acecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36acf0:
    // 0x36acf0: 0x3e00008  jr          $ra
label_36acf4:
    if (ctx->pc == 0x36ACF4u) {
        ctx->pc = 0x36ACF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ACF0u;
        // 0x36acf4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36ACF8u;
        goto label_fallthrough_0x36acf0;
    }
    ctx->pc = 0x36ACF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36ACF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ACF0u;
        // 0x36acf4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36ACF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36acf0:
    ctx->pc = 0x36ACF8u;
}

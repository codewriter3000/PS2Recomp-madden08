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

// Function: sub_0039B8D8
// Address: 0x39b8d8 - 0x39bc18
void sub_0039B8D8_0x39b8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039B8D8_0x39b8d8");
#endif

    switch (ctx->pc) {
        case 0x39b8d8u: goto label_39b8d8;
        case 0x39b8dcu: goto label_39b8dc;
        case 0x39b8e0u: goto label_39b8e0;
        case 0x39b8e4u: goto label_39b8e4;
        case 0x39b8e8u: goto label_39b8e8;
        case 0x39b8ecu: goto label_39b8ec;
        case 0x39b8f0u: goto label_39b8f0;
        case 0x39b8f4u: goto label_39b8f4;
        case 0x39b8f8u: goto label_39b8f8;
        case 0x39b8fcu: goto label_39b8fc;
        case 0x39b900u: goto label_39b900;
        case 0x39b904u: goto label_39b904;
        case 0x39b908u: goto label_39b908;
        case 0x39b90cu: goto label_39b90c;
        case 0x39b910u: goto label_39b910;
        case 0x39b914u: goto label_39b914;
        case 0x39b918u: goto label_39b918;
        case 0x39b91cu: goto label_39b91c;
        case 0x39b920u: goto label_39b920;
        case 0x39b924u: goto label_39b924;
        case 0x39b928u: goto label_39b928;
        case 0x39b92cu: goto label_39b92c;
        case 0x39b930u: goto label_39b930;
        case 0x39b934u: goto label_39b934;
        case 0x39b938u: goto label_39b938;
        case 0x39b93cu: goto label_39b93c;
        case 0x39b940u: goto label_39b940;
        case 0x39b944u: goto label_39b944;
        case 0x39b948u: goto label_39b948;
        case 0x39b94cu: goto label_39b94c;
        case 0x39b950u: goto label_39b950;
        case 0x39b954u: goto label_39b954;
        case 0x39b958u: goto label_39b958;
        case 0x39b95cu: goto label_39b95c;
        case 0x39b960u: goto label_39b960;
        case 0x39b964u: goto label_39b964;
        case 0x39b968u: goto label_39b968;
        case 0x39b96cu: goto label_39b96c;
        case 0x39b970u: goto label_39b970;
        case 0x39b974u: goto label_39b974;
        case 0x39b978u: goto label_39b978;
        case 0x39b97cu: goto label_39b97c;
        case 0x39b980u: goto label_39b980;
        case 0x39b984u: goto label_39b984;
        case 0x39b988u: goto label_39b988;
        case 0x39b98cu: goto label_39b98c;
        case 0x39b990u: goto label_39b990;
        case 0x39b994u: goto label_39b994;
        case 0x39b998u: goto label_39b998;
        case 0x39b99cu: goto label_39b99c;
        case 0x39b9a0u: goto label_39b9a0;
        case 0x39b9a4u: goto label_39b9a4;
        case 0x39b9a8u: goto label_39b9a8;
        case 0x39b9acu: goto label_39b9ac;
        case 0x39b9b0u: goto label_39b9b0;
        case 0x39b9b4u: goto label_39b9b4;
        case 0x39b9b8u: goto label_39b9b8;
        case 0x39b9bcu: goto label_39b9bc;
        case 0x39b9c0u: goto label_39b9c0;
        case 0x39b9c4u: goto label_39b9c4;
        case 0x39b9c8u: goto label_39b9c8;
        case 0x39b9ccu: goto label_39b9cc;
        case 0x39b9d0u: goto label_39b9d0;
        case 0x39b9d4u: goto label_39b9d4;
        case 0x39b9d8u: goto label_39b9d8;
        case 0x39b9dcu: goto label_39b9dc;
        case 0x39b9e0u: goto label_39b9e0;
        case 0x39b9e4u: goto label_39b9e4;
        case 0x39b9e8u: goto label_39b9e8;
        case 0x39b9ecu: goto label_39b9ec;
        case 0x39b9f0u: goto label_39b9f0;
        case 0x39b9f4u: goto label_39b9f4;
        case 0x39b9f8u: goto label_39b9f8;
        case 0x39b9fcu: goto label_39b9fc;
        case 0x39ba00u: goto label_39ba00;
        case 0x39ba04u: goto label_39ba04;
        case 0x39ba08u: goto label_39ba08;
        case 0x39ba0cu: goto label_39ba0c;
        case 0x39ba10u: goto label_39ba10;
        case 0x39ba14u: goto label_39ba14;
        case 0x39ba18u: goto label_39ba18;
        case 0x39ba1cu: goto label_39ba1c;
        case 0x39ba20u: goto label_39ba20;
        case 0x39ba24u: goto label_39ba24;
        case 0x39ba28u: goto label_39ba28;
        case 0x39ba2cu: goto label_39ba2c;
        case 0x39ba30u: goto label_39ba30;
        case 0x39ba34u: goto label_39ba34;
        case 0x39ba38u: goto label_39ba38;
        case 0x39ba3cu: goto label_39ba3c;
        case 0x39ba40u: goto label_39ba40;
        case 0x39ba44u: goto label_39ba44;
        case 0x39ba48u: goto label_39ba48;
        case 0x39ba4cu: goto label_39ba4c;
        case 0x39ba50u: goto label_39ba50;
        case 0x39ba54u: goto label_39ba54;
        case 0x39ba58u: goto label_39ba58;
        case 0x39ba5cu: goto label_39ba5c;
        case 0x39ba60u: goto label_39ba60;
        case 0x39ba64u: goto label_39ba64;
        case 0x39ba68u: goto label_39ba68;
        case 0x39ba6cu: goto label_39ba6c;
        case 0x39ba70u: goto label_39ba70;
        case 0x39ba74u: goto label_39ba74;
        case 0x39ba78u: goto label_39ba78;
        case 0x39ba7cu: goto label_39ba7c;
        case 0x39ba80u: goto label_39ba80;
        case 0x39ba84u: goto label_39ba84;
        case 0x39ba88u: goto label_39ba88;
        case 0x39ba8cu: goto label_39ba8c;
        case 0x39ba90u: goto label_39ba90;
        case 0x39ba94u: goto label_39ba94;
        case 0x39ba98u: goto label_39ba98;
        case 0x39ba9cu: goto label_39ba9c;
        case 0x39baa0u: goto label_39baa0;
        case 0x39baa4u: goto label_39baa4;
        case 0x39baa8u: goto label_39baa8;
        case 0x39baacu: goto label_39baac;
        case 0x39bab0u: goto label_39bab0;
        case 0x39bab4u: goto label_39bab4;
        case 0x39bab8u: goto label_39bab8;
        case 0x39babcu: goto label_39babc;
        case 0x39bac0u: goto label_39bac0;
        case 0x39bac4u: goto label_39bac4;
        case 0x39bac8u: goto label_39bac8;
        case 0x39baccu: goto label_39bacc;
        case 0x39bad0u: goto label_39bad0;
        case 0x39bad4u: goto label_39bad4;
        case 0x39bad8u: goto label_39bad8;
        case 0x39badcu: goto label_39badc;
        case 0x39bae0u: goto label_39bae0;
        case 0x39bae4u: goto label_39bae4;
        case 0x39bae8u: goto label_39bae8;
        case 0x39baecu: goto label_39baec;
        case 0x39baf0u: goto label_39baf0;
        case 0x39baf4u: goto label_39baf4;
        case 0x39baf8u: goto label_39baf8;
        case 0x39bafcu: goto label_39bafc;
        case 0x39bb00u: goto label_39bb00;
        case 0x39bb04u: goto label_39bb04;
        case 0x39bb08u: goto label_39bb08;
        case 0x39bb0cu: goto label_39bb0c;
        case 0x39bb10u: goto label_39bb10;
        case 0x39bb14u: goto label_39bb14;
        case 0x39bb18u: goto label_39bb18;
        case 0x39bb1cu: goto label_39bb1c;
        case 0x39bb20u: goto label_39bb20;
        case 0x39bb24u: goto label_39bb24;
        case 0x39bb28u: goto label_39bb28;
        case 0x39bb2cu: goto label_39bb2c;
        case 0x39bb30u: goto label_39bb30;
        case 0x39bb34u: goto label_39bb34;
        case 0x39bb38u: goto label_39bb38;
        case 0x39bb3cu: goto label_39bb3c;
        case 0x39bb40u: goto label_39bb40;
        case 0x39bb44u: goto label_39bb44;
        case 0x39bb48u: goto label_39bb48;
        case 0x39bb4cu: goto label_39bb4c;
        case 0x39bb50u: goto label_39bb50;
        case 0x39bb54u: goto label_39bb54;
        case 0x39bb58u: goto label_39bb58;
        case 0x39bb5cu: goto label_39bb5c;
        case 0x39bb60u: goto label_39bb60;
        case 0x39bb64u: goto label_39bb64;
        case 0x39bb68u: goto label_39bb68;
        case 0x39bb6cu: goto label_39bb6c;
        case 0x39bb70u: goto label_39bb70;
        case 0x39bb74u: goto label_39bb74;
        case 0x39bb78u: goto label_39bb78;
        case 0x39bb7cu: goto label_39bb7c;
        case 0x39bb80u: goto label_39bb80;
        case 0x39bb84u: goto label_39bb84;
        case 0x39bb88u: goto label_39bb88;
        case 0x39bb8cu: goto label_39bb8c;
        case 0x39bb90u: goto label_39bb90;
        case 0x39bb94u: goto label_39bb94;
        case 0x39bb98u: goto label_39bb98;
        case 0x39bb9cu: goto label_39bb9c;
        case 0x39bba0u: goto label_39bba0;
        case 0x39bba4u: goto label_39bba4;
        case 0x39bba8u: goto label_39bba8;
        case 0x39bbacu: goto label_39bbac;
        case 0x39bbb0u: goto label_39bbb0;
        case 0x39bbb4u: goto label_39bbb4;
        case 0x39bbb8u: goto label_39bbb8;
        case 0x39bbbcu: goto label_39bbbc;
        case 0x39bbc0u: goto label_39bbc0;
        case 0x39bbc4u: goto label_39bbc4;
        case 0x39bbc8u: goto label_39bbc8;
        case 0x39bbccu: goto label_39bbcc;
        case 0x39bbd0u: goto label_39bbd0;
        case 0x39bbd4u: goto label_39bbd4;
        case 0x39bbd8u: goto label_39bbd8;
        case 0x39bbdcu: goto label_39bbdc;
        case 0x39bbe0u: goto label_39bbe0;
        case 0x39bbe4u: goto label_39bbe4;
        case 0x39bbe8u: goto label_39bbe8;
        case 0x39bbecu: goto label_39bbec;
        case 0x39bbf0u: goto label_39bbf0;
        case 0x39bbf4u: goto label_39bbf4;
        case 0x39bbf8u: goto label_39bbf8;
        case 0x39bbfcu: goto label_39bbfc;
        case 0x39bc00u: goto label_39bc00;
        case 0x39bc04u: goto label_39bc04;
        case 0x39bc08u: goto label_39bc08;
        case 0x39bc0cu: goto label_39bc0c;
        case 0x39bc10u: goto label_39bc10;
        case 0x39bc14u: goto label_39bc14;
        default: break;
    }

    ctx->pc = 0x39b8d8u;

label_39b8d8:
    // 0x39b8d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39b8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39b8dc:
    // 0x39b8dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39b8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39b8e0:
    // 0x39b8e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39b8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39b8e4:
    // 0x39b8e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39b8e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39b8e8:
    // 0x39b8e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39b8e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39b8ec:
    // 0x39b8ec: 0xc0e3d18  jal         func_38F460
label_39b8f0:
    if (ctx->pc == 0x39B8F0u) {
        ctx->pc = 0x39B8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B8ECu;
        // 0x39b8f0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B8F4u;
        goto label_39b8f4;
    }
    ctx->pc = 0x39B8ECu;
    SET_GPR_U32(ctx, 31, 0x39B8F4u);
    ctx->pc = 0x39B8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B8ECu;
    // 0x39b8f0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x39B8ECu, 0x39B8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B8F4u;
label_39b8f4:
    // 0x39b8f4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x39b8f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39b8f8:
    // 0x39b8f8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_39b8fc:
    if (ctx->pc == 0x39B8FCu) {
        ctx->pc = 0x39B8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B8F8u;
        // 0x39b8fc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B900u;
        goto label_39b900;
    }
    ctx->pc = 0x39B8F8u;
    {
        const bool branch_taken_0x39b8f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B8F8u;
        // 0x39b8fc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b8f8) {
            ctx->pc = 0x39B914u;
            goto label_39b914;
        }
    }
    ctx->pc = 0x39B900u;
label_39b900:
    // 0x39b900: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39b900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39b904:
    // 0x39b904: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x39b904u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_39b908:
    // 0x39b908: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x39b908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39b90c:
    // 0x39b90c: 0x60f809  jalr        $v1
label_39b910:
    if (ctx->pc == 0x39B910u) {
        ctx->pc = 0x39B910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B90Cu;
        // 0x39b910: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B914u;
        goto label_39b914;
    }
    ctx->pc = 0x39B90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39B914u);
        ctx->pc = 0x39B910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B90Cu;
        // 0x39b910: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B90Cu, 0x39B914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39B914u;
label_39b914:
    // 0x39b914: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x39b914u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_39b918:
    // 0x39b918: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39b918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39b91c:
    // 0x39b91c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b91cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b920:
    // 0x39b920: 0x3e00008  jr          $ra
label_39b924:
    if (ctx->pc == 0x39B924u) {
        ctx->pc = 0x39B924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B920u;
        // 0x39b924: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B928u;
        goto label_39b928;
    }
    ctx->pc = 0x39B920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B920u;
        // 0x39b924: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B928u;
label_39b928:
    // 0x39b928: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b92c:
    // 0x39b92c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39b92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_39b930:
    // 0x39b930: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39b930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39b934:
    // 0x39b934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39b934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39b938:
    // 0x39b938: 0xaf823900  sw          $v0, 0x3900($gp)
    ctx->pc = 0x39b938u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14592), GPR_U32(ctx, 2));
label_39b93c:
    // 0x39b93c: 0xc0e9538  jal         func_3A54E0
label_39b940:
    if (ctx->pc == 0x39B940u) {
        ctx->pc = 0x39B940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B93Cu;
        // 0x39b940: 0x24a53128  addiu       $a1, $a1, 0x3128 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12584));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B944u;
        goto label_39b944;
    }
    ctx->pc = 0x39B93Cu;
    SET_GPR_U32(ctx, 31, 0x39B944u);
    ctx->pc = 0x39B940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B93Cu;
    // 0x39b940: 0x24a53128  addiu       $a1, $a1, 0x3128 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39B93Cu, 0x39B944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B944u;
label_39b944:
    // 0x39b944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b948:
    // 0x39b948: 0x3e00008  jr          $ra
label_39b94c:
    if (ctx->pc == 0x39B94Cu) {
        ctx->pc = 0x39B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B948u;
        // 0x39b94c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B950u;
        goto label_39b950;
    }
    ctx->pc = 0x39B948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B948u;
        // 0x39b94c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B950u;
label_39b950:
    // 0x39b950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39b950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39b954:
    // 0x39b954: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b958:
    // 0x39b958: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39b958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39b95c:
    // 0x39b95c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_39b960:
    if (ctx->pc == 0x39B960u) {
        ctx->pc = 0x39B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B95Cu;
        // 0x39b960: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B964u;
        goto label_39b964;
    }
    ctx->pc = 0x39B95Cu;
    {
        const bool branch_taken_0x39b95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B95Cu;
        // 0x39b960: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b95c) {
            ctx->pc = 0x39B998u;
            goto label_39b998;
        }
    }
    ctx->pc = 0x39B964u;
label_39b964:
    // 0x39b964: 0xc117170  jal         func_45C5C0
label_39b968:
    if (ctx->pc == 0x39B968u) {
        ctx->pc = 0x39B968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B964u;
        // 0x39b968: 0x8f903900  lw          $s0, 0x3900($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B96Cu;
        goto label_39b96c;
    }
    ctx->pc = 0x39B964u;
    SET_GPR_U32(ctx, 31, 0x39B96Cu);
    ctx->pc = 0x39B968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B964u;
    // 0x39b968: 0x8f903900  lw          $s0, 0x3900($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14592)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39B964u, 0x39B96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B96Cu;
label_39b96c:
    // 0x39b96c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39b96cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39b970:
    // 0x39b970: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39b970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39b974:
    // 0x39b974: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39b974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39b978:
    // 0x39b978: 0xc115ce6  jal         func_457398
label_39b97c:
    if (ctx->pc == 0x39B97Cu) {
        ctx->pc = 0x39B97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B978u;
        // 0x39b97c: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B980u;
        goto label_39b980;
    }
    ctx->pc = 0x39B978u;
    SET_GPR_U32(ctx, 31, 0x39B980u);
    ctx->pc = 0x39B97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B978u;
    // 0x39b97c: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39B978u, 0x39B980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B980u;
label_39b980:
    // 0x39b980: 0xc0e17aa  jal         func_385EA8
label_39b984:
    if (ctx->pc == 0x39B984u) {
        ctx->pc = 0x39B984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B980u;
        // 0x39b984: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B988u;
        goto label_39b988;
    }
    ctx->pc = 0x39B980u;
    SET_GPR_U32(ctx, 31, 0x39B988u);
    ctx->pc = 0x39B984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B980u;
    // 0x39b984: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385EA8u, 0x39B980u, 0x39B988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B988u;
label_39b988:
    // 0x39b988: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39b988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39b98c:
    // 0x39b98c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39b98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39b990:
    // 0x39b990: 0xc0e3d10  jal         func_38F440
label_39b994:
    if (ctx->pc == 0x39B994u) {
        ctx->pc = 0x39B994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B990u;
        // 0x39b994: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B998u;
        goto label_39b998;
    }
    ctx->pc = 0x39B990u;
    SET_GPR_U32(ctx, 31, 0x39B998u);
    ctx->pc = 0x39B994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B990u;
    // 0x39b994: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39B990u, 0x39B998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B998u;
label_39b998:
    // 0x39b998: 0xc0e94f0  jal         func_3A53C0
label_39b99c:
    if (ctx->pc == 0x39B99Cu) {
        ctx->pc = 0x39B9A0u;
        goto label_39b9a0;
    }
    ctx->pc = 0x39B998u;
    SET_GPR_U32(ctx, 31, 0x39B9A0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B998u, 0x39B9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B9A0u;
label_39b9a0:
    // 0x39b9a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39b9a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39b9a4:
    // 0x39b9a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b9a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b9a8:
    // 0x39b9a8: 0x3e00008  jr          $ra
label_39b9ac:
    if (ctx->pc == 0x39B9ACu) {
        ctx->pc = 0x39B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B9A8u;
        // 0x39b9ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B9B0u;
        goto label_39b9b0;
    }
    ctx->pc = 0x39B9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B9A8u;
        // 0x39b9ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B9B0u;
label_39b9b0:
    // 0x39b9b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b9b4:
    // 0x39b9b4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b9b8:
    // 0x39b9b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_39b9bc:
    if (ctx->pc == 0x39B9BCu) {
        ctx->pc = 0x39B9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B9B8u;
        // 0x39b9bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B9C0u;
        goto label_39b9c0;
    }
    ctx->pc = 0x39B9B8u;
    {
        const bool branch_taken_0x39b9b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B9B8u;
        // 0x39b9bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b9b8) {
            ctx->pc = 0x39B9C8u;
            goto label_39b9c8;
        }
    }
    ctx->pc = 0x39B9C0u;
label_39b9c0:
    // 0x39b9c0: 0xc0e6e36  jal         func_39B8D8
label_39b9c4:
    if (ctx->pc == 0x39B9C4u) {
        ctx->pc = 0x39B9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B9C0u;
        // 0x39b9c4: 0x8f843900  lw          $a0, 0x3900($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B9C8u;
        goto label_39b9c8;
    }
    ctx->pc = 0x39B9C0u;
    SET_GPR_U32(ctx, 31, 0x39B9C8u);
    ctx->pc = 0x39B9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B9C0u;
    // 0x39b9c4: 0x8f843900  lw          $a0, 0x3900($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14592)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39B8D8u;
    goto label_39b8d8;
    ctx->pc = 0x39B9C8u;
label_39b9c8:
    // 0x39b9c8: 0xc0e94f0  jal         func_3A53C0
label_39b9cc:
    if (ctx->pc == 0x39B9CCu) {
        ctx->pc = 0x39B9D0u;
        goto label_39b9d0;
    }
    ctx->pc = 0x39B9C8u;
    SET_GPR_U32(ctx, 31, 0x39B9D0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B9C8u, 0x39B9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B9D0u;
label_39b9d0:
    // 0x39b9d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b9d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b9d4:
    // 0x39b9d4: 0x3e00008  jr          $ra
label_39b9d8:
    if (ctx->pc == 0x39B9D8u) {
        ctx->pc = 0x39B9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B9D4u;
        // 0x39b9d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B9DCu;
        goto label_39b9dc;
    }
    ctx->pc = 0x39B9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B9D4u;
        // 0x39b9d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B9D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B9DCu;
label_39b9dc:
    // 0x39b9dc: 0x0  nop
    ctx->pc = 0x39b9dcu;
    // NOP
label_39b9e0:
    // 0x39b9e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39b9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39b9e4:
    // 0x39b9e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b9e8:
    // 0x39b9e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39b9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39b9ec:
    // 0x39b9ec: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_39b9f0:
    if (ctx->pc == 0x39B9F0u) {
        ctx->pc = 0x39B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B9ECu;
        // 0x39b9f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B9F4u;
        goto label_39b9f4;
    }
    ctx->pc = 0x39B9ECu;
    {
        const bool branch_taken_0x39b9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B9ECu;
        // 0x39b9f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b9ec) {
            ctx->pc = 0x39BA1Cu;
            goto label_39ba1c;
        }
    }
    ctx->pc = 0x39B9F4u;
label_39b9f4:
    // 0x39b9f4: 0xc0e94d2  jal         func_3A5348
label_39b9f8:
    if (ctx->pc == 0x39B9F8u) {
        ctx->pc = 0x39B9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B9F4u;
        // 0x39b9f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B9FCu;
        goto label_39b9fc;
    }
    ctx->pc = 0x39B9F4u;
    SET_GPR_U32(ctx, 31, 0x39B9FCu);
    ctx->pc = 0x39B9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B9F4u;
    // 0x39b9f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39B9F4u, 0x39B9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B9FCu;
label_39b9fc:
    // 0x39b9fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39b9fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ba00:
    // 0x39ba00: 0xc0e94d2  jal         func_3A5348
label_39ba04:
    if (ctx->pc == 0x39BA04u) {
        ctx->pc = 0x39BA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BA00u;
        // 0x39ba04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BA08u;
        goto label_39ba08;
    }
    ctx->pc = 0x39BA00u;
    SET_GPR_U32(ctx, 31, 0x39BA08u);
    ctx->pc = 0x39BA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BA00u;
    // 0x39ba04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39BA00u, 0x39BA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BA08u;
label_39ba08:
    // 0x39ba08: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39ba08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ba0c:
    // 0x39ba0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39ba0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39ba10:
    // 0x39ba10: 0x8f823900  lw          $v0, 0x3900($gp)
    ctx->pc = 0x39ba10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14592)));
label_39ba14:
    // 0x39ba14: 0xc0e17ec  jal         func_385FB0
label_39ba18:
    if (ctx->pc == 0x39BA18u) {
        ctx->pc = 0x39BA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BA14u;
        // 0x39ba18: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BA1Cu;
        goto label_39ba1c;
    }
    ctx->pc = 0x39BA14u;
    SET_GPR_U32(ctx, 31, 0x39BA1Cu);
    ctx->pc = 0x39BA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BA14u;
    // 0x39ba18: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385FB0u, 0x39BA14u, 0x39BA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BA1Cu;
label_39ba1c:
    // 0x39ba1c: 0xc0e94f0  jal         func_3A53C0
label_39ba20:
    if (ctx->pc == 0x39BA20u) {
        ctx->pc = 0x39BA24u;
        goto label_39ba24;
    }
    ctx->pc = 0x39BA1Cu;
    SET_GPR_U32(ctx, 31, 0x39BA24u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BA1Cu, 0x39BA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BA24u;
label_39ba24:
    // 0x39ba24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39ba24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39ba28:
    // 0x39ba28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ba28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ba2c:
    // 0x39ba2c: 0x3e00008  jr          $ra
label_39ba30:
    if (ctx->pc == 0x39BA30u) {
        ctx->pc = 0x39BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BA2Cu;
        // 0x39ba30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BA34u;
        goto label_39ba34;
    }
    ctx->pc = 0x39BA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BA2Cu;
        // 0x39ba30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BA34u;
label_39ba34:
    // 0x39ba34: 0x0  nop
    ctx->pc = 0x39ba34u;
    // NOP
label_39ba38:
    // 0x39ba38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ba38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39ba3c:
    // 0x39ba3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ba3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ba40:
    // 0x39ba40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39ba44:
    if (ctx->pc == 0x39BA44u) {
        ctx->pc = 0x39BA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BA40u;
        // 0x39ba44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BA48u;
        goto label_39ba48;
    }
    ctx->pc = 0x39BA40u;
    {
        const bool branch_taken_0x39ba40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BA40u;
        // 0x39ba44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ba40) {
            ctx->pc = 0x39BA60u;
            goto label_39ba60;
        }
    }
    ctx->pc = 0x39BA48u;
label_39ba48:
    // 0x39ba48: 0xc0e94d2  jal         func_3A5348
label_39ba4c:
    if (ctx->pc == 0x39BA4Cu) {
        ctx->pc = 0x39BA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BA48u;
        // 0x39ba4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BA50u;
        goto label_39ba50;
    }
    ctx->pc = 0x39BA48u;
    SET_GPR_U32(ctx, 31, 0x39BA50u);
    ctx->pc = 0x39BA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BA48u;
    // 0x39ba4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39BA48u, 0x39BA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BA50u;
label_39ba50:
    // 0x39ba50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39ba50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ba54:
    // 0x39ba54: 0x8f823900  lw          $v0, 0x3900($gp)
    ctx->pc = 0x39ba54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14592)));
label_39ba58:
    // 0x39ba58: 0xc0e180e  jal         func_386038
label_39ba5c:
    if (ctx->pc == 0x39BA5Cu) {
        ctx->pc = 0x39BA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BA58u;
        // 0x39ba5c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BA60u;
        goto label_39ba60;
    }
    ctx->pc = 0x39BA58u;
    SET_GPR_U32(ctx, 31, 0x39BA60u);
    ctx->pc = 0x39BA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BA58u;
    // 0x39ba5c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386038u, 0x39BA58u, 0x39BA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BA60u;
label_39ba60:
    // 0x39ba60: 0xc0e94f0  jal         func_3A53C0
label_39ba64:
    if (ctx->pc == 0x39BA64u) {
        ctx->pc = 0x39BA68u;
        goto label_39ba68;
    }
    ctx->pc = 0x39BA60u;
    SET_GPR_U32(ctx, 31, 0x39BA68u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BA60u, 0x39BA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BA68u;
label_39ba68:
    // 0x39ba68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ba68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ba6c:
    // 0x39ba6c: 0x3e00008  jr          $ra
label_39ba70:
    if (ctx->pc == 0x39BA70u) {
        ctx->pc = 0x39BA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BA6Cu;
        // 0x39ba70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BA74u;
        goto label_39ba74;
    }
    ctx->pc = 0x39BA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BA6Cu;
        // 0x39ba70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BA74u;
label_39ba74:
    // 0x39ba74: 0x0  nop
    ctx->pc = 0x39ba74u;
    // NOP
label_39ba78:
    // 0x39ba78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39ba78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39ba7c:
    // 0x39ba7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ba7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39ba80:
    // 0x39ba80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39ba80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39ba84:
    // 0x39ba84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39ba84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39ba88:
    // 0x39ba88: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_39ba8c:
    if (ctx->pc == 0x39BA8Cu) {
        ctx->pc = 0x39BA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BA88u;
        // 0x39ba8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BA90u;
        goto label_39ba90;
    }
    ctx->pc = 0x39BA88u;
    {
        const bool branch_taken_0x39ba88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BA88u;
        // 0x39ba8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ba88) {
            ctx->pc = 0x39BAC8u;
            goto label_39bac8;
        }
    }
    ctx->pc = 0x39BA90u;
label_39ba90:
    // 0x39ba90: 0xc0e94d2  jal         func_3A5348
label_39ba94:
    if (ctx->pc == 0x39BA94u) {
        ctx->pc = 0x39BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BA90u;
        // 0x39ba94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BA98u;
        goto label_39ba98;
    }
    ctx->pc = 0x39BA90u;
    SET_GPR_U32(ctx, 31, 0x39BA98u);
    ctx->pc = 0x39BA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BA90u;
    // 0x39ba94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39BA90u, 0x39BA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BA98u;
label_39ba98:
    // 0x39ba98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39ba98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39ba9c:
    // 0x39ba9c: 0xc0e94d2  jal         func_3A5348
label_39baa0:
    if (ctx->pc == 0x39BAA0u) {
        ctx->pc = 0x39BAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BA9Cu;
        // 0x39baa0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BAA4u;
        goto label_39baa4;
    }
    ctx->pc = 0x39BA9Cu;
    SET_GPR_U32(ctx, 31, 0x39BAA4u);
    ctx->pc = 0x39BAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BA9Cu;
    // 0x39baa0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39BA9Cu, 0x39BAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BAA4u;
label_39baa4:
    // 0x39baa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39baa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39baa8:
    // 0x39baa8: 0xc0e94d2  jal         func_3A5348
label_39baac:
    if (ctx->pc == 0x39BAACu) {
        ctx->pc = 0x39BAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BAA8u;
        // 0x39baac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BAB0u;
        goto label_39bab0;
    }
    ctx->pc = 0x39BAA8u;
    SET_GPR_U32(ctx, 31, 0x39BAB0u);
    ctx->pc = 0x39BAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BAA8u;
    // 0x39baac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39BAA8u, 0x39BAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BAB0u;
label_39bab0:
    // 0x39bab0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39bab0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39bab4:
    // 0x39bab4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x39bab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39bab8:
    // 0x39bab8: 0x8f823900  lw          $v0, 0x3900($gp)
    ctx->pc = 0x39bab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14592)));
label_39babc:
    // 0x39babc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x39babcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39bac0:
    // 0x39bac0: 0xc0e1840  jal         func_386100
label_39bac4:
    if (ctx->pc == 0x39BAC4u) {
        ctx->pc = 0x39BAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BAC0u;
        // 0x39bac4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BAC8u;
        goto label_39bac8;
    }
    ctx->pc = 0x39BAC0u;
    SET_GPR_U32(ctx, 31, 0x39BAC8u);
    ctx->pc = 0x39BAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BAC0u;
    // 0x39bac4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386100u, 0x39BAC0u, 0x39BAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BAC8u;
label_39bac8:
    // 0x39bac8: 0xc0e94f0  jal         func_3A53C0
label_39bacc:
    if (ctx->pc == 0x39BACCu) {
        ctx->pc = 0x39BAD0u;
        goto label_39bad0;
    }
    ctx->pc = 0x39BAC8u;
    SET_GPR_U32(ctx, 31, 0x39BAD0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BAC8u, 0x39BAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BAD0u;
label_39bad0:
    // 0x39bad0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39bad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39bad4:
    // 0x39bad4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39bad4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39bad8:
    // 0x39bad8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39badc:
    // 0x39badc: 0x3e00008  jr          $ra
label_39bae0:
    if (ctx->pc == 0x39BAE0u) {
        ctx->pc = 0x39BAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BADCu;
        // 0x39bae0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BAE4u;
        goto label_39bae4;
    }
    ctx->pc = 0x39BADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BADCu;
        // 0x39bae0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BAE4u;
label_39bae4:
    // 0x39bae4: 0x0  nop
    ctx->pc = 0x39bae4u;
    // NOP
label_39bae8:
    // 0x39bae8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39bae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39baec:
    // 0x39baec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39baecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39baf0:
    // 0x39baf0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39baf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39baf4:
    // 0x39baf4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_39baf8:
    if (ctx->pc == 0x39BAF8u) {
        ctx->pc = 0x39BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BAF4u;
        // 0x39baf8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BAFCu;
        goto label_39bafc;
    }
    ctx->pc = 0x39BAF4u;
    {
        const bool branch_taken_0x39baf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BAF4u;
        // 0x39baf8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39baf4) {
            ctx->pc = 0x39BB24u;
            goto label_39bb24;
        }
    }
    ctx->pc = 0x39BAFCu;
label_39bafc:
    // 0x39bafc: 0xc0e94d2  jal         func_3A5348
label_39bb00:
    if (ctx->pc == 0x39BB00u) {
        ctx->pc = 0x39BB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BAFCu;
        // 0x39bb00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BB04u;
        goto label_39bb04;
    }
    ctx->pc = 0x39BAFCu;
    SET_GPR_U32(ctx, 31, 0x39BB04u);
    ctx->pc = 0x39BB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BAFCu;
    // 0x39bb00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39BAFCu, 0x39BB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BB04u;
label_39bb04:
    // 0x39bb04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39bb04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39bb08:
    // 0x39bb08: 0xc0e94d2  jal         func_3A5348
label_39bb0c:
    if (ctx->pc == 0x39BB0Cu) {
        ctx->pc = 0x39BB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BB08u;
        // 0x39bb0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BB10u;
        goto label_39bb10;
    }
    ctx->pc = 0x39BB08u;
    SET_GPR_U32(ctx, 31, 0x39BB10u);
    ctx->pc = 0x39BB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BB08u;
    // 0x39bb0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39BB08u, 0x39BB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BB10u;
label_39bb10:
    // 0x39bb10: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39bb10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39bb14:
    // 0x39bb14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39bb14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39bb18:
    // 0x39bb18: 0x8f823900  lw          $v0, 0x3900($gp)
    ctx->pc = 0x39bb18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14592)));
label_39bb1c:
    // 0x39bb1c: 0xc0e188a  jal         func_386228
label_39bb20:
    if (ctx->pc == 0x39BB20u) {
        ctx->pc = 0x39BB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BB1Cu;
        // 0x39bb20: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BB24u;
        goto label_39bb24;
    }
    ctx->pc = 0x39BB1Cu;
    SET_GPR_U32(ctx, 31, 0x39BB24u);
    ctx->pc = 0x39BB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BB1Cu;
    // 0x39bb20: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386228u, 0x39BB1Cu, 0x39BB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BB24u;
label_39bb24:
    // 0x39bb24: 0xc0e94f0  jal         func_3A53C0
label_39bb28:
    if (ctx->pc == 0x39BB28u) {
        ctx->pc = 0x39BB2Cu;
        goto label_39bb2c;
    }
    ctx->pc = 0x39BB24u;
    SET_GPR_U32(ctx, 31, 0x39BB2Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BB24u, 0x39BB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BB2Cu;
label_39bb2c:
    // 0x39bb2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39bb2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39bb30:
    // 0x39bb30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bb30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39bb34:
    // 0x39bb34: 0x3e00008  jr          $ra
label_39bb38:
    if (ctx->pc == 0x39BB38u) {
        ctx->pc = 0x39BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BB34u;
        // 0x39bb38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BB3Cu;
        goto label_39bb3c;
    }
    ctx->pc = 0x39BB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BB34u;
        // 0x39bb38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BB3Cu;
label_39bb3c:
    // 0x39bb3c: 0x0  nop
    ctx->pc = 0x39bb3cu;
    // NOP
label_39bb40:
    // 0x39bb40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39bb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39bb44:
    // 0x39bb44: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39bb48:
    // 0x39bb48: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_39bb4c:
    if (ctx->pc == 0x39BB4Cu) {
        ctx->pc = 0x39BB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BB48u;
        // 0x39bb4c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BB50u;
        goto label_39bb50;
    }
    ctx->pc = 0x39BB48u;
    {
        const bool branch_taken_0x39bb48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BB48u;
        // 0x39bb4c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bb48) {
            ctx->pc = 0x39BB74u;
            goto label_39bb74;
        }
    }
    ctx->pc = 0x39BB50u;
label_39bb50:
    // 0x39bb50: 0x8f823900  lw          $v0, 0x3900($gp)
    ctx->pc = 0x39bb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14592)));
label_39bb54:
    // 0x39bb54: 0xc0e1790  jal         func_385E40
label_39bb58:
    if (ctx->pc == 0x39BB58u) {
        ctx->pc = 0x39BB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BB54u;
        // 0x39bb58: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BB5Cu;
        goto label_39bb5c;
    }
    ctx->pc = 0x39BB54u;
    SET_GPR_U32(ctx, 31, 0x39BB5Cu);
    ctx->pc = 0x39BB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BB54u;
    // 0x39bb58: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385E40u, 0x39BB54u, 0x39BB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BB5Cu;
label_39bb5c:
    // 0x39bb5c: 0xc0e9520  jal         func_3A5480
label_39bb60:
    if (ctx->pc == 0x39BB60u) {
        ctx->pc = 0x39BB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BB5Cu;
        // 0x39bb60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BB64u;
        goto label_39bb64;
    }
    ctx->pc = 0x39BB5Cu;
    SET_GPR_U32(ctx, 31, 0x39BB64u);
    ctx->pc = 0x39BB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BB5Cu;
    // 0x39bb60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39BB5Cu, 0x39BB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BB64u;
label_39bb64:
    // 0x39bb64: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39bb64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39bb68:
    // 0x39bb68: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39bb68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_39bb6c:
    // 0x39bb6c: 0x10000003  b           . + 4 + (0x3 << 2)
label_39bb70:
    if (ctx->pc == 0x39BB70u) {
        ctx->pc = 0x39BB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BB6Cu;
        // 0x39bb70: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BB74u;
        goto label_39bb74;
    }
    ctx->pc = 0x39BB6Cu;
    {
        const bool branch_taken_0x39bb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BB6Cu;
        // 0x39bb70: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bb6c) {
            ctx->pc = 0x39BB7Cu;
            goto label_39bb7c;
        }
    }
    ctx->pc = 0x39BB74u;
label_39bb74:
    // 0x39bb74: 0xc0e94f0  jal         func_3A53C0
label_39bb78:
    if (ctx->pc == 0x39BB78u) {
        ctx->pc = 0x39BB7Cu;
        goto label_39bb7c;
    }
    ctx->pc = 0x39BB74u;
    SET_GPR_U32(ctx, 31, 0x39BB7Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BB74u, 0x39BB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BB7Cu;
label_39bb7c:
    // 0x39bb7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39bb7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39bb80:
    // 0x39bb80: 0x3e00008  jr          $ra
label_39bb84:
    if (ctx->pc == 0x39BB84u) {
        ctx->pc = 0x39BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BB80u;
        // 0x39bb84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BB88u;
        goto label_39bb88;
    }
    ctx->pc = 0x39BB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BB80u;
        // 0x39bb84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BB88u;
label_39bb88:
    // 0x39bb88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39bb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39bb8c:
    // 0x39bb8c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39bb90:
    // 0x39bb90: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_39bb94:
    if (ctx->pc == 0x39BB94u) {
        ctx->pc = 0x39BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BB90u;
        // 0x39bb94: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BB98u;
        goto label_39bb98;
    }
    ctx->pc = 0x39BB90u;
    {
        const bool branch_taken_0x39bb90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BB90u;
        // 0x39bb94: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bb90) {
            ctx->pc = 0x39BBBCu;
            goto label_39bbbc;
        }
    }
    ctx->pc = 0x39BB98u;
label_39bb98:
    // 0x39bb98: 0x8f823900  lw          $v0, 0x3900($gp)
    ctx->pc = 0x39bb98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14592)));
label_39bb9c:
    // 0x39bb9c: 0xc0e179c  jal         func_385E70
label_39bba0:
    if (ctx->pc == 0x39BBA0u) {
        ctx->pc = 0x39BBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BB9Cu;
        // 0x39bba0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BBA4u;
        goto label_39bba4;
    }
    ctx->pc = 0x39BB9Cu;
    SET_GPR_U32(ctx, 31, 0x39BBA4u);
    ctx->pc = 0x39BBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BB9Cu;
    // 0x39bba0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385E70u, 0x39BB9Cu, 0x39BBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BBA4u;
label_39bba4:
    // 0x39bba4: 0xc0e9520  jal         func_3A5480
label_39bba8:
    if (ctx->pc == 0x39BBA8u) {
        ctx->pc = 0x39BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BBA4u;
        // 0x39bba8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BBACu;
        goto label_39bbac;
    }
    ctx->pc = 0x39BBA4u;
    SET_GPR_U32(ctx, 31, 0x39BBACu);
    ctx->pc = 0x39BBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BBA4u;
    // 0x39bba8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39BBA4u, 0x39BBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BBACu;
label_39bbac:
    // 0x39bbac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39bbacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39bbb0:
    // 0x39bbb0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39bbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_39bbb4:
    // 0x39bbb4: 0x10000003  b           . + 4 + (0x3 << 2)
label_39bbb8:
    if (ctx->pc == 0x39BBB8u) {
        ctx->pc = 0x39BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BBB4u;
        // 0x39bbb8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BBBCu;
        goto label_39bbbc;
    }
    ctx->pc = 0x39BBB4u;
    {
        const bool branch_taken_0x39bbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BBB4u;
        // 0x39bbb8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bbb4) {
            ctx->pc = 0x39BBC4u;
            goto label_39bbc4;
        }
    }
    ctx->pc = 0x39BBBCu;
label_39bbbc:
    // 0x39bbbc: 0xc0e94f0  jal         func_3A53C0
label_39bbc0:
    if (ctx->pc == 0x39BBC0u) {
        ctx->pc = 0x39BBC4u;
        goto label_39bbc4;
    }
    ctx->pc = 0x39BBBCu;
    SET_GPR_U32(ctx, 31, 0x39BBC4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BBBCu, 0x39BBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BBC4u;
label_39bbc4:
    // 0x39bbc4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39bbc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39bbc8:
    // 0x39bbc8: 0x3e00008  jr          $ra
label_39bbcc:
    if (ctx->pc == 0x39BBCCu) {
        ctx->pc = 0x39BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BBC8u;
        // 0x39bbcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BBD0u;
        goto label_39bbd0;
    }
    ctx->pc = 0x39BBC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BBC8u;
        // 0x39bbcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BBC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BBD0u;
label_39bbd0:
    // 0x39bbd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39bbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39bbd4:
    // 0x39bbd4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39bbd8:
    // 0x39bbd8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_39bbdc:
    if (ctx->pc == 0x39BBDCu) {
        ctx->pc = 0x39BBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BBD8u;
        // 0x39bbdc: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BBE0u;
        goto label_39bbe0;
    }
    ctx->pc = 0x39BBD8u;
    {
        const bool branch_taken_0x39bbd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BBD8u;
        // 0x39bbdc: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bbd8) {
            ctx->pc = 0x39BC04u;
            goto label_39bc04;
        }
    }
    ctx->pc = 0x39BBE0u;
label_39bbe0:
    // 0x39bbe0: 0x8f823900  lw          $v0, 0x3900($gp)
    ctx->pc = 0x39bbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14592)));
label_39bbe4:
    // 0x39bbe4: 0xc0e17a8  jal         func_385EA0
label_39bbe8:
    if (ctx->pc == 0x39BBE8u) {
        ctx->pc = 0x39BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BBE4u;
        // 0x39bbe8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BBECu;
        goto label_39bbec;
    }
    ctx->pc = 0x39BBE4u;
    SET_GPR_U32(ctx, 31, 0x39BBECu);
    ctx->pc = 0x39BBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BBE4u;
    // 0x39bbe8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385EA0u, 0x39BBE4u, 0x39BBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BBECu;
label_39bbec:
    // 0x39bbec: 0xc0e9520  jal         func_3A5480
label_39bbf0:
    if (ctx->pc == 0x39BBF0u) {
        ctx->pc = 0x39BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BBECu;
        // 0x39bbf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BBF4u;
        goto label_39bbf4;
    }
    ctx->pc = 0x39BBECu;
    SET_GPR_U32(ctx, 31, 0x39BBF4u);
    ctx->pc = 0x39BBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BBECu;
    // 0x39bbf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39BBECu, 0x39BBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BBF4u;
label_39bbf4:
    // 0x39bbf4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39bbf4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39bbf8:
    // 0x39bbf8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39bbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_39bbfc:
    // 0x39bbfc: 0x10000003  b           . + 4 + (0x3 << 2)
label_39bc00:
    if (ctx->pc == 0x39BC00u) {
        ctx->pc = 0x39BC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BBFCu;
        // 0x39bc00: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BC04u;
        goto label_39bc04;
    }
    ctx->pc = 0x39BBFCu;
    {
        const bool branch_taken_0x39bbfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BBFCu;
        // 0x39bc00: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bbfc) {
            ctx->pc = 0x39BC0Cu;
            goto label_39bc0c;
        }
    }
    ctx->pc = 0x39BC04u;
label_39bc04:
    // 0x39bc04: 0xc0e94f0  jal         func_3A53C0
label_39bc08:
    if (ctx->pc == 0x39BC08u) {
        ctx->pc = 0x39BC0Cu;
        goto label_39bc0c;
    }
    ctx->pc = 0x39BC04u;
    SET_GPR_U32(ctx, 31, 0x39BC0Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BC04u, 0x39BC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BC0Cu;
label_39bc0c:
    // 0x39bc0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39bc0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39bc10:
    // 0x39bc10: 0x3e00008  jr          $ra
label_39bc14:
    if (ctx->pc == 0x39BC14u) {
        ctx->pc = 0x39BC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BC10u;
        // 0x39bc14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39BC18u;
        goto label_fallthrough_0x39bc10;
    }
    ctx->pc = 0x39BC10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BC10u;
        // 0x39bc14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BC10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39bc10:
    ctx->pc = 0x39BC18u;
}

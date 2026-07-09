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

// Function: FUN_0045b968
// Address: 0x45b968 - 0x45ba18
void FUN_0045b968_0x45b968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045b968_0x45b968");
#endif

    switch (ctx->pc) {
        case 0x45b968u: goto label_45b968;
        case 0x45b96cu: goto label_45b96c;
        case 0x45b970u: goto label_45b970;
        case 0x45b974u: goto label_45b974;
        case 0x45b978u: goto label_45b978;
        case 0x45b97cu: goto label_45b97c;
        case 0x45b980u: goto label_45b980;
        case 0x45b984u: goto label_45b984;
        case 0x45b988u: goto label_45b988;
        case 0x45b98cu: goto label_45b98c;
        case 0x45b990u: goto label_45b990;
        case 0x45b994u: goto label_45b994;
        case 0x45b998u: goto label_45b998;
        case 0x45b99cu: goto label_45b99c;
        case 0x45b9a0u: goto label_45b9a0;
        case 0x45b9a4u: goto label_45b9a4;
        case 0x45b9a8u: goto label_45b9a8;
        case 0x45b9acu: goto label_45b9ac;
        case 0x45b9b0u: goto label_45b9b0;
        case 0x45b9b4u: goto label_45b9b4;
        case 0x45b9b8u: goto label_45b9b8;
        case 0x45b9bcu: goto label_45b9bc;
        case 0x45b9c0u: goto label_45b9c0;
        case 0x45b9c4u: goto label_45b9c4;
        case 0x45b9c8u: goto label_45b9c8;
        case 0x45b9ccu: goto label_45b9cc;
        case 0x45b9d0u: goto label_45b9d0;
        case 0x45b9d4u: goto label_45b9d4;
        case 0x45b9d8u: goto label_45b9d8;
        case 0x45b9dcu: goto label_45b9dc;
        case 0x45b9e0u: goto label_45b9e0;
        case 0x45b9e4u: goto label_45b9e4;
        case 0x45b9e8u: goto label_45b9e8;
        case 0x45b9ecu: goto label_45b9ec;
        case 0x45b9f0u: goto label_45b9f0;
        case 0x45b9f4u: goto label_45b9f4;
        case 0x45b9f8u: goto label_45b9f8;
        case 0x45b9fcu: goto label_45b9fc;
        case 0x45ba00u: goto label_45ba00;
        case 0x45ba04u: goto label_45ba04;
        case 0x45ba08u: goto label_45ba08;
        case 0x45ba0cu: goto label_45ba0c;
        case 0x45ba10u: goto label_45ba10;
        case 0x45ba14u: goto label_45ba14;
        default: break;
    }

    ctx->pc = 0x45b968u;

label_45b968:
    // 0x45b968: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x45b968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_45b96c:
    // 0x45b96c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x45b96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_45b970:
    // 0x45b970: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x45b970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_45b974:
    // 0x45b974: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45b974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45b978:
    // 0x45b978: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x45b978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_45b97c:
    // 0x45b97c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x45b97cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45b980:
    // 0x45b980: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x45b980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_45b984:
    // 0x45b984: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x45b984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_45b988:
    // 0x45b988: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45b988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45b98c:
    // 0x45b98c: 0xc0f8b6e  jal         func_3E2DB8
label_45b990:
    if (ctx->pc == 0x45B990u) {
        ctx->pc = 0x45B990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B98Cu;
        // 0x45b990: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B994u;
        goto label_45b994;
    }
    ctx->pc = 0x45B98Cu;
    SET_GPR_U32(ctx, 31, 0x45B994u);
    ctx->pc = 0x45B990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B98Cu;
    // 0x45b990: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2DB8u, 0x45B98Cu, 0x45B994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B994u;
label_45b994:
    // 0x45b994: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x45b994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45b998:
    // 0x45b998: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x45b998u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45b99c:
    // 0x45b99c: 0x8e720000  lw          $s2, 0x0($s3)
    ctx->pc = 0x45b99cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_45b9a0:
    // 0x45b9a0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45b9a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45b9a4:
    // 0x45b9a4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x45b9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45b9a8:
    // 0x45b9a8: 0x40f809  jalr        $v0
label_45b9ac:
    if (ctx->pc == 0x45B9ACu) {
        ctx->pc = 0x45B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B9A8u;
        // 0x45b9ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B9B0u;
        goto label_45b9b0;
    }
    ctx->pc = 0x45B9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45B9B0u);
        ctx->pc = 0x45B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B9A8u;
        // 0x45b9ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B9A8u, 0x45B9B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B9B0u;
label_45b9b0:
    // 0x45b9b0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x45b9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_45b9b4:
    // 0x45b9b4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45b9b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45b9b8:
    // 0x45b9b8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x45b9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45b9bc:
    // 0x45b9bc: 0xa0f809  jalr        $a1
label_45b9c0:
    if (ctx->pc == 0x45B9C0u) {
        ctx->pc = 0x45B9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B9BCu;
        // 0x45b9c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B9C4u;
        goto label_45b9c4;
    }
    ctx->pc = 0x45B9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45B9C4u);
        ctx->pc = 0x45B9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B9BCu;
        // 0x45b9c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B9BCu, 0x45B9C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B9C4u;
label_45b9c4:
    // 0x45b9c4: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
label_45b9c8:
    if (ctx->pc == 0x45B9C8u) {
        ctx->pc = 0x45B9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B9C4u;
        // 0x45b9c8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B9CCu;
        goto label_45b9cc;
    }
    ctx->pc = 0x45B9C4u;
    {
        const bool branch_taken_0x45b9c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B9C4u;
        // 0x45b9c8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b9c4) {
            ctx->pc = 0x45B9F4u;
            goto label_45b9f4;
        }
    }
    ctx->pc = 0x45B9CCu;
label_45b9cc:
    // 0x45b9cc: 0x26700058  addiu       $s0, $s3, 0x58
    ctx->pc = 0x45b9ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
label_45b9d0:
    // 0x45b9d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x45b9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_45b9d4:
    // 0x45b9d4: 0xc115c8c  jal         func_457230
label_45b9d8:
    if (ctx->pc == 0x45B9D8u) {
        ctx->pc = 0x45B9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B9D4u;
        // 0x45b9d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B9DCu;
        goto label_45b9dc;
    }
    ctx->pc = 0x45B9D4u;
    SET_GPR_U32(ctx, 31, 0x45B9DCu);
    ctx->pc = 0x45B9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B9D4u;
    // 0x45b9d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457230u, 0x45B9D4u, 0x45B9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B9DCu;
label_45b9dc:
    // 0x45b9dc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_45b9e0:
    if (ctx->pc == 0x45B9E0u) {
        ctx->pc = 0x45B9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B9DCu;
        // 0x45b9e0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B9E4u;
        goto label_45b9e4;
    }
    ctx->pc = 0x45B9DCu;
    {
        const bool branch_taken_0x45b9dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45B9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B9DCu;
        // 0x45b9e0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b9dc) {
            ctx->pc = 0x45B9F8u;
            goto label_45b9f8;
        }
    }
    ctx->pc = 0x45B9E4u;
label_45b9e4:
    // 0x45b9e4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x45b9e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_45b9e8:
    // 0x45b9e8: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x45b9e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_45b9ec:
    // 0x45b9ec: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_45b9f0:
    if (ctx->pc == 0x45B9F0u) {
        ctx->pc = 0x45B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B9ECu;
        // 0x45b9f0: 0x261000bc  addiu       $s0, $s0, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 188));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B9F4u;
        goto label_45b9f4;
    }
    ctx->pc = 0x45B9ECu;
    {
        const bool branch_taken_0x45b9ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B9ECu;
        // 0x45b9f0: 0x261000bc  addiu       $s0, $s0, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b9ec) {
            ctx->pc = 0x45B9D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45b9d0;
        }
    }
    ctx->pc = 0x45B9F4u;
label_45b9f4:
    // 0x45b9f4: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x45b9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_45b9f8:
    // 0x45b9f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x45b9f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_45b9fc:
    // 0x45b9fc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x45b9fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45ba00:
    // 0x45ba00: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x45ba00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45ba04:
    // 0x45ba04: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x45ba04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45ba08:
    // 0x45ba08: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x45ba08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45ba0c:
    // 0x45ba0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45ba0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45ba10:
    // 0x45ba10: 0x3e00008  jr          $ra
label_45ba14:
    if (ctx->pc == 0x45BA14u) {
        ctx->pc = 0x45BA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BA10u;
        // 0x45ba14: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45BA18u;
        goto label_fallthrough_0x45ba10;
    }
    ctx->pc = 0x45BA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45BA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BA10u;
        // 0x45ba14: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45BA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45ba10:
    ctx->pc = 0x45BA18u;
}

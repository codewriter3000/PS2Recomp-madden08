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

// Function: sub_006E2038
// Address: 0x6e2038 - 0x6e2108
void sub_006E2038_0x6e2038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E2038_0x6e2038");
#endif

    switch (ctx->pc) {
        case 0x6e2074u: goto label_6e2074;
        case 0x6e2088u: goto label_6e2088;
        case 0x6e20c4u: goto label_6e20c4;
        case 0x6e20dcu: goto label_6e20dc;
        case 0x6e20ecu: goto label_6e20ec;
        default: break;
    }

    ctx->pc = 0x6e2038u;

    // 0x6e2038: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6e2038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6e203c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6e203cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6e2040: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6e2040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6e2044: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e2044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2048: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6e2048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6e204c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6e204cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2050: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6e2050u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2054: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6e2054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2058: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e2058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e205c: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x6e205cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x6e2060: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x6e2060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x6e2064: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x6e2064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x6e2068: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x6e2068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x6e206c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6E206Cu;
    SET_GPR_U32(ctx, 31, 0x6E2074u);
    ctx->pc = 0x6E2070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E206Cu;
    // 0x6e2070: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6E206Cu, 0x6E2074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2074u;
label_6e2074:
    // 0x6e2074: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e2074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2078: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x6e2078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6e207c: 0x27a60054  addiu       $a2, $sp, 0x54
    ctx->pc = 0x6e207cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x6e2080: 0xc1b8842  jal         func_6E2108
    ctx->pc = 0x6E2080u;
    SET_GPR_U32(ctx, 31, 0x6E2088u);
    ctx->pc = 0x6E2084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2080u;
    // 0x6e2084: 0x27a70058  addiu       $a3, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2108u, 0x6E2080u, 0x6E2088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2088u;
label_6e2088:
    // 0x6e2088: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6E2088u;
    {
        const bool branch_taken_0x6e2088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2088u;
        // 0x6e208c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2088) {
            ctx->pc = 0x6E20CCu;
            goto label_6e20cc;
        }
    }
    ctx->pc = 0x6E2090u;
    // 0x6e2090: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x6e2090u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e2094: 0x8fa80054  lw          $t0, 0x54($sp)
    ctx->pc = 0x6e2094u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x6e2098: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E2098u;
    {
        const bool branch_taken_0x6e2098 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2098u;
        // 0x6e209c: 0x8fa90058  lw          $t1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2098) {
            ctx->pc = 0x6E20B0u;
            goto label_6e20b0;
        }
    }
    ctx->pc = 0x6E20A0u;
    // 0x6e20a0: 0x15000004  bnez        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E20A0u;
    {
        const bool branch_taken_0x6e20a0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E20A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E20A0u;
        // 0x6e20a4: 0x3c06008f  lui         $a2, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e20a0) {
            ctx->pc = 0x6E20B4u;
            goto label_6e20b4;
        }
    }
    ctx->pc = 0x6E20A8u;
    // 0x6e20a8: 0x11200009  beqz        $t1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E20A8u;
    {
        const bool branch_taken_0x6e20a8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E20ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E20A8u;
        // 0x6e20ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e20a8) {
            ctx->pc = 0x6E20D0u;
            goto label_6e20d0;
        }
    }
    ctx->pc = 0x6E20B0u;
label_6e20b0:
    // 0x6e20b0: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6e20b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
label_6e20b4:
    // 0x6e20b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6e20b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e20b8: 0x24c6ce68  addiu       $a2, $a2, -0x3198
    ctx->pc = 0x6e20b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954600));
    // 0x6e20bc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6E20BCu;
    SET_GPR_U32(ctx, 31, 0x6E20C4u);
    ctx->pc = 0x6E20C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E20BCu;
    // 0x6e20c0: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6E20BCu, 0x6E20C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E20C4u;
label_6e20c4:
    // 0x6e20c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6E20C4u;
    {
        const bool branch_taken_0x6e20c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E20C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E20C4u;
        // 0x6e20c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e20c4) {
            ctx->pc = 0x6E20E0u;
            goto label_6e20e0;
        }
    }
    ctx->pc = 0x6E20CCu;
label_6e20cc:
    // 0x6e20cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6e20ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_6e20d0:
    // 0x6e20d0: 0x24a59948  addiu       $a1, $a1, -0x66B8
    ctx->pc = 0x6e20d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941000));
    // 0x6e20d4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E20D4u;
    SET_GPR_U32(ctx, 31, 0x6E20DCu);
    ctx->pc = 0x6E20D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E20D4u;
    // 0x6e20d8: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E20D4u, 0x6E20DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E20DCu;
label_6e20dc:
    // 0x6e20dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e20dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6e20e0:
    // 0x6e20e0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e20e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e20e4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E20E4u;
    SET_GPR_U32(ctx, 31, 0x6E20ECu);
    ctx->pc = 0x6E20E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E20E4u;
    // 0x6e20e8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E20E4u, 0x6E20ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E20ECu;
label_6e20ec:
    // 0x6e20ec: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6e20ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6e20f0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6e20f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6e20f4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6e20f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6e20f8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x6e20f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e20fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6E20FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E2100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E20FCu;
        // 0x6e2100: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E20FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E2104u;
    // 0x6e2104: 0x0  nop
    ctx->pc = 0x6e2104u;
    // NOP
}

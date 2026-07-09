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

// Function: FUN_007190c8
// Address: 0x7190c8 - 0x719128
void FUN_007190c8_0x7190c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007190c8_0x7190c8");
#endif

    switch (ctx->pc) {
        case 0x7190e4u: goto label_7190e4;
        case 0x7190fcu: goto label_7190fc;
        default: break;
    }

    ctx->pc = 0x7190c8u;

    // 0x7190c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7190c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7190cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7190ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7190d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7190d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7190d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7190d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7190d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7190d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7190dc: 0xc1c61dc  jal         func_718770
    ctx->pc = 0x7190DCu;
    SET_GPR_U32(ctx, 31, 0x7190E4u);
    ctx->pc = 0x7190E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7190DCu;
    // 0x7190e0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718770u, 0x7190DCu, 0x7190E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7190E4u;
label_7190e4:
    // 0x7190e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7190e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7190e8: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x7190e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7190ec: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7190ECu;
    {
        const bool branch_taken_0x7190ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7190F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7190ECu;
        // 0x7190f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7190ec) {
            ctx->pc = 0x719108u;
            goto label_719108;
        }
    }
    ctx->pc = 0x7190F4u;
    // 0x7190f4: 0xc1d3334  jal         func_74CCD0
    ctx->pc = 0x7190F4u;
    SET_GPR_U32(ctx, 31, 0x7190FCu);
    ctx->pc = 0x7190F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7190F4u;
    // 0x7190f8: 0x2032023  subu        $a0, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CCD0u, 0x7190F4u, 0x7190FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7190FCu;
label_7190fc:
    // 0x7190fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7190fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719100: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x719100u;
    {
        const bool branch_taken_0x719100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719100u;
        // 0x719104: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719100) {
            ctx->pc = 0x719110u;
            goto label_719110;
        }
    }
    ctx->pc = 0x719108u;
label_719108:
    // 0x719108: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x719108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71910c: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x71910cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_719110:
    // 0x719110: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x719110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x719114: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x719114u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719118: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x719118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71911c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71911cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x719120: 0x3e00008  jr          $ra
    ctx->pc = 0x719120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x719124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719120u;
        // 0x719124: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x719128u;
}

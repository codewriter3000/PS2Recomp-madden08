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

// Function: FUN_00369378
// Address: 0x369378 - 0x3693fc
void FUN_00369378_0x369378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00369378_0x369378");
#endif

    switch (ctx->pc) {
        case 0x3693a8u: goto label_3693a8;
        case 0x3693c0u: goto label_3693c0;
        case 0x3693dcu: goto label_3693dc;
        default: break;
    }

    ctx->pc = 0x369378u;

    // 0x369378: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x369378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x36937c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36937cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x369380: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x369380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x369384: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x369384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x369388: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x369388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x36938c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x36938cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x369390: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x369390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x369394: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x369394u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x369398: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x369398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x36939c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36939cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3693a0: 0xc0da52c  jal         func_3694B0
    ctx->pc = 0x3693A0u;
    SET_GPR_U32(ctx, 31, 0x3693A8u);
    ctx->pc = 0x3693A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3693A0u;
    // 0x3693a4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x3693A0u, 0x3693A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3693A8u;
label_3693a8:
    // 0x3693a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3693A8u;
    {
        const bool branch_taken_0x3693a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3693ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3693A8u;
        // 0x3693ac: 0x24440028  addiu       $a0, $v0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3693a8) {
            ctx->pc = 0x3693C8u;
            goto label_3693c8;
        }
    }
    ctx->pc = 0x3693B0u;
    // 0x3693b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3693b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3693b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3693b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3693b8: 0xc0f7850  jal         func_3DE140
    ctx->pc = 0x3693B8u;
    SET_GPR_U32(ctx, 31, 0x3693C0u);
    ctx->pc = 0x3693BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3693B8u;
    // 0x3693bc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE140u, 0x3693B8u, 0x3693C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3693C0u;
label_3693c0:
    // 0x3693c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3693C0u;
    {
        const bool branch_taken_0x3693c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3693C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3693C0u;
        // 0x3693c4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3693c0) {
            ctx->pc = 0x3693E0u;
            goto label_3693e0;
        }
    }
    ctx->pc = 0x3693C8u;
label_3693c8:
    // 0x3693c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3693c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3693cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3693ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3693d0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x3693d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3693d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3693D4u;
    SET_GPR_U32(ctx, 31, 0x3693DCu);
    ctx->pc = 0x3693D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3693D4u;
    // 0x3693d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3693D4u, 0x3693DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3693DCu;
label_3693dc:
    // 0x3693dc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3693dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3693e0:
    // 0x3693e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3693e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3693e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3693e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3693e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3693e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3693ec: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3693ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3693f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3693f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3693f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3693F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3693F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3693F4u;
        // 0x3693f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3693F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3693FCu;
}

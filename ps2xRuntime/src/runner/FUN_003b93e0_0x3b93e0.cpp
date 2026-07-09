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

// Function: FUN_003b93e0
// Address: 0x3b93e0 - 0x3b9430
void FUN_003b93e0_0x3b93e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b93e0_0x3b93e0");
#endif

    switch (ctx->pc) {
        case 0x3b93fcu: goto label_3b93fc;
        case 0x3b9408u: goto label_3b9408;
        case 0x3b9418u: goto label_3b9418;
        case 0x3b9420u: goto label_3b9420;
        default: break;
    }

    ctx->pc = 0x3b93e0u;

    // 0x3b93e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b93e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b93e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b93e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b93e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b93e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b93ec: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B93ECu;
    {
        const bool branch_taken_0x3b93ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B93F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B93ECu;
        // 0x3b93f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b93ec) {
            ctx->pc = 0x3B9418u;
            goto label_3b9418;
        }
    }
    ctx->pc = 0x3B93F4u;
    // 0x3b93f4: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B93F4u;
    SET_GPR_U32(ctx, 31, 0x3B93FCu);
    ctx->pc = 0x3B93F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B93F4u;
    // 0x3b93f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B93F4u, 0x3B93FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B93FCu;
label_3b93fc:
    // 0x3b93fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b93fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9400: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3B9400u;
    SET_GPR_U32(ctx, 31, 0x3B9408u);
    ctx->pc = 0x3B9404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9400u;
    // 0x3b9404: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3B9400u, 0x3B9408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9408u;
label_3b9408:
    // 0x3b9408: 0x8f844840  lw          $a0, 0x4840($gp)
    ctx->pc = 0x3b9408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    // 0x3b940c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b940cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9410: 0xc0ee488  jal         func_3B9220
    ctx->pc = 0x3B9410u;
    SET_GPR_U32(ctx, 31, 0x3B9418u);
    ctx->pc = 0x3B9414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9410u;
    // 0x3b9414: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B9220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9220u, 0x3B9410u, 0x3B9418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9418u;
label_3b9418:
    // 0x3b9418: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9418u;
    SET_GPR_U32(ctx, 31, 0x3B9420u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9418u, 0x3B9420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9420u;
label_3b9420:
    // 0x3b9420: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b9424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b9428: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9428u;
        // 0x3b942c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9430u;
}

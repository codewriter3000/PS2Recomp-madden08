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

// Function: FUN_0022a370
// Address: 0x22a370 - 0x22a3d0
void FUN_0022a370_0x22a370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022a370_0x22a370");
#endif

    switch (ctx->pc) {
        case 0x22a38cu: goto label_22a38c;
        case 0x22a39cu: goto label_22a39c;
        case 0x22a3a4u: goto label_22a3a4;
        case 0x22a3b8u: goto label_22a3b8;
        default: break;
    }

    ctx->pc = 0x22a370u;

    // 0x22a370: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x22a370u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a374: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22a374u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22a378: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22a378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a37c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22a37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x22a380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22a380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22a384: 0xc0a16ec  jal         func_285BB0
    ctx->pc = 0x22A384u;
    SET_GPR_U32(ctx, 31, 0x22A38Cu);
    ctx->pc = 0x22A388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A384u;
    // 0x22a388: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285BB0u, 0x22A384u, 0x22A38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A38Cu;
label_22a38c:
    // 0x22a38c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22a38cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a390: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22a390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a394: 0xc0a16f2  jal         func_285BC8
    ctx->pc = 0x22A394u;
    SET_GPR_U32(ctx, 31, 0x22A39Cu);
    ctx->pc = 0x22A398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A394u;
    // 0x22a398: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285BC8u, 0x22A394u, 0x22A39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A39Cu;
label_22a39c:
    // 0x22a39c: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x22A39Cu;
    SET_GPR_U32(ctx, 31, 0x22A3A4u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x22A39Cu, 0x22A3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A3A4u;
label_22a3a4:
    // 0x22a3a4: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x22a3a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x22a3a8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22A3A8u;
    {
        const bool branch_taken_0x22a3a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A3A8u;
        // 0x22a3ac: 0x3a020001  xori        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a3a8) {
            ctx->pc = 0x22A3C0u;
            goto label_22a3c0;
        }
    }
    ctx->pc = 0x22A3B0u;
    // 0x22a3b0: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x22A3B0u;
    SET_GPR_U32(ctx, 31, 0x22A3B8u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x22A3B0u, 0x22A3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A3B8u;
label_22a3b8:
    // 0x22a3b8: 0x2c50001b  sltiu       $s0, $v0, 0x1B
    ctx->pc = 0x22a3b8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x22a3bc: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x22a3bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
label_22a3c0:
    // 0x22a3c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22a3c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22a3c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x22a3c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22a3c8: 0x3e00008  jr          $ra
    ctx->pc = 0x22A3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A3C8u;
        // 0x22a3cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A3D0u;
}

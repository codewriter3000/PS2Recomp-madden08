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

// Function: FUN_003b1db8
// Address: 0x3b1db8 - 0x3b1e08
void FUN_003b1db8_0x3b1db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1db8_0x3b1db8");
#endif

    switch (ctx->pc) {
        case 0x3b1dd4u: goto label_3b1dd4;
        case 0x3b1de0u: goto label_3b1de0;
        case 0x3b1df0u: goto label_3b1df0;
        case 0x3b1df8u: goto label_3b1df8;
        default: break;
    }

    ctx->pc = 0x3b1db8u;

    // 0x3b1db8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b1db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b1dbc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1dc0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b1dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b1dc4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B1DC4u;
    {
        const bool branch_taken_0x3b1dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1DC4u;
        // 0x3b1dc8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1dc4) {
            ctx->pc = 0x3B1DF0u;
            goto label_3b1df0;
        }
    }
    ctx->pc = 0x3B1DCCu;
    // 0x3b1dcc: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B1DCCu;
    SET_GPR_U32(ctx, 31, 0x3B1DD4u);
    ctx->pc = 0x3B1DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1DCCu;
    // 0x3b1dd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B1DCCu, 0x3B1DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1DD4u;
label_3b1dd4:
    // 0x3b1dd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b1dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1dd8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B1DD8u;
    SET_GPR_U32(ctx, 31, 0x3B1DE0u);
    ctx->pc = 0x3B1DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1DD8u;
    // 0x3b1ddc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B1DD8u, 0x3B1DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1DE0u;
label_3b1de0:
    // 0x3b1de0: 0x8f844500  lw          $a0, 0x4500($gp)
    ctx->pc = 0x3b1de0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    // 0x3b1de4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b1de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1de8: 0xc0ec6a6  jal         func_3B1A98
    ctx->pc = 0x3B1DE8u;
    SET_GPR_U32(ctx, 31, 0x3B1DF0u);
    ctx->pc = 0x3B1DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1DE8u;
    // 0x3b1dec: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1A98u, 0x3B1DE8u, 0x3B1DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1DF0u;
label_3b1df0:
    // 0x3b1df0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1DF0u;
    SET_GPR_U32(ctx, 31, 0x3B1DF8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1DF0u, 0x3B1DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1DF8u;
label_3b1df8:
    // 0x3b1df8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b1df8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b1dfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1e00: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1E00u;
        // 0x3b1e04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1E08u;
}

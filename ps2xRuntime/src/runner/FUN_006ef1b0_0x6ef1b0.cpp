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

// Function: FUN_006ef1b0
// Address: 0x6ef1b0 - 0x6ef200
void FUN_006ef1b0_0x6ef1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ef1b0_0x6ef1b0");
#endif

    switch (ctx->pc) {
        case 0x6ef1c8u: goto label_6ef1c8;
        case 0x6ef1ecu: goto label_6ef1ec;
        default: break;
    }

    ctx->pc = 0x6ef1b0u;

    // 0x6ef1b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6ef1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6ef1b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6ef1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6ef1b8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6ef1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6ef1bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ef1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ef1c0: 0xc1bbbe2  jal         func_6EEF88
    ctx->pc = 0x6EF1C0u;
    SET_GPR_U32(ctx, 31, 0x6EF1C8u);
    ctx->pc = 0x6EF1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF1C0u;
    // 0x6ef1c4: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EEF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EEF88u, 0x6EF1C0u, 0x6EF1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF1C8u;
label_6ef1c8:
    // 0x6ef1c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6EF1C8u;
    {
        const bool branch_taken_0x6ef1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF1C8u;
        // 0x6ef1cc: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef1c8) {
            ctx->pc = 0x6EF1ECu;
            goto label_6ef1ec;
        }
    }
    ctx->pc = 0x6EF1D0u;
    // 0x6ef1d0: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ef1d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ef1d4: 0x24a5fe00  addiu       $a1, $a1, -0x200
    ctx->pc = 0x6ef1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966784));
    // 0x6ef1d8: 0x260801fe  addiu       $t0, $s0, 0x1FE
    ctx->pc = 0x6ef1d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 510));
    // 0x6ef1dc: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x6ef1dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef1e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ef1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef1e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EF1E4u;
    SET_GPR_U32(ctx, 31, 0x6EF1ECu);
    ctx->pc = 0x6EF1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF1E4u;
    // 0x6ef1e8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EF1E4u, 0x6EF1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF1ECu;
label_6ef1ec:
    // 0x6ef1ec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6ef1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ef1f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6ef1f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ef1f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ef1f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ef1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6EF1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EF1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF1F8u;
        // 0x6ef1fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EF1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EF200u;
}

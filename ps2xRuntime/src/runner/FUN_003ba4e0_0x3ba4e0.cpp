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

// Function: FUN_003ba4e0
// Address: 0x3ba4e0 - 0x3ba528
void FUN_003ba4e0_0x3ba4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ba4e0_0x3ba4e0");
#endif

    switch (ctx->pc) {
        case 0x3ba4fcu: goto label_3ba4fc;
        case 0x3ba518u: goto label_3ba518;
        default: break;
    }

    ctx->pc = 0x3ba4e0u;

    // 0x3ba4e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ba4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ba4e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba4e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba4e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ba4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ba4ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba4ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ba4f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba4f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba4f4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BA4F4u;
    SET_GPR_U32(ctx, 31, 0x3BA4FCu);
    ctx->pc = 0x3BA4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA4F4u;
    // 0x3ba4f8: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA4F4u, 0x3BA4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA4FCu;
label_3ba4fc:
    // 0x3ba4fc: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3ba4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3ba500: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3ba500u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3ba504: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3ba504u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x3ba508: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ba508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba50c: 0x24a59158  addiu       $a1, $a1, -0x6EA8
    ctx->pc = 0x3ba50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938968));
    // 0x3ba510: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3BA510u;
    SET_GPR_U32(ctx, 31, 0x3BA518u);
    ctx->pc = 0x3BA514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA510u;
    // 0x3ba514: 0x24c62038  addiu       $a2, $a2, 0x2038 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BA510u, 0x3BA518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA518u;
label_3ba518:
    // 0x3ba518: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ba518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ba51c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ba520: 0x3e00008  jr          $ra
    ctx->pc = 0x3BA520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA520u;
        // 0x3ba524: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA528u;
}

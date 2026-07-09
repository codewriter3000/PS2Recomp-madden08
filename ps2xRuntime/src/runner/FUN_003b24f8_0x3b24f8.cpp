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

// Function: FUN_003b24f8
// Address: 0x3b24f8 - 0x3b2540
void FUN_003b24f8_0x3b24f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b24f8_0x3b24f8");
#endif

    switch (ctx->pc) {
        case 0x3b2514u: goto label_3b2514;
        case 0x3b2530u: goto label_3b2530;
        default: break;
    }

    ctx->pc = 0x3b24f8u;

    // 0x3b24f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b24f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b24fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b24fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2500: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b2500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b2504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2508: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b2508u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b250c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B250Cu;
    SET_GPR_U32(ctx, 31, 0x3B2514u);
    ctx->pc = 0x3B2510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B250Cu;
    // 0x3b2510: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B250Cu, 0x3B2514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2514u;
label_3b2514:
    // 0x3b2514: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b2514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b2518: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b2518u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b251c: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x3b251cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x3b2520: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b2520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2524: 0x24a57ef8  addiu       $a1, $a1, 0x7EF8
    ctx->pc = 0x3b2524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32504));
    // 0x3b2528: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B2528u;
    SET_GPR_U32(ctx, 31, 0x3B2530u);
    ctx->pc = 0x3B252Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2528u;
    // 0x3b252c: 0x24c61c80  addiu       $a2, $a2, 0x1C80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B2528u, 0x3B2530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2530u;
label_3b2530:
    // 0x3b2530: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b2530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b2534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2538: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B253Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2538u;
        // 0x3b253c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2540u;
}

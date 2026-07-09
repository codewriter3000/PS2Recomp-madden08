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

// Function: FUN_003c98c8
// Address: 0x3c98c8 - 0x3c9910
void FUN_003c98c8_0x3c98c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c98c8_0x3c98c8");
#endif

    switch (ctx->pc) {
        case 0x3c98e4u: goto label_3c98e4;
        case 0x3c9900u: goto label_3c9900;
        default: break;
    }

    ctx->pc = 0x3c98c8u;

    // 0x3c98c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c98c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c98cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c98ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c98d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c98d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c98d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c98d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c98d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c98d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c98dc: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C98DCu;
    SET_GPR_U32(ctx, 31, 0x3C98E4u);
    ctx->pc = 0x3C98E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C98DCu;
    // 0x3c98e0: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C98DCu, 0x3C98E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C98E4u;
label_3c98e4:
    // 0x3c98e4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c98e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c98e8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c98e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c98ec: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x3c98ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x3c98f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c98f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c98f4: 0x24a5aed8  addiu       $a1, $a1, -0x5128
    ctx->pc = 0x3c98f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946520));
    // 0x3c98f8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C98F8u;
    SET_GPR_U32(ctx, 31, 0x3C9900u);
    ctx->pc = 0x3C98FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C98F8u;
    // 0x3c98fc: 0x24c624a8  addiu       $a2, $a2, 0x24A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C98F8u, 0x3C9900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9900u;
label_3c9900:
    // 0x3c9900: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c9900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c9904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c9904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c9908: 0x3e00008  jr          $ra
    ctx->pc = 0x3C9908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9908u;
        // 0x3c990c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C9910u;
}

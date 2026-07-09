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

// Function: FUN_003b2700
// Address: 0x3b2700 - 0x3b2748
void FUN_003b2700_0x3b2700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b2700_0x3b2700");
#endif

    switch (ctx->pc) {
        case 0x3b271cu: goto label_3b271c;
        case 0x3b2738u: goto label_3b2738;
        default: break;
    }

    ctx->pc = 0x3b2700u;

    // 0x3b2700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b2700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b2704: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b2704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2708: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b2708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b270c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b270cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2710: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b2710u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2714: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B2714u;
    SET_GPR_U32(ctx, 31, 0x3B271Cu);
    ctx->pc = 0x3B2718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2714u;
    // 0x3b2718: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B2714u, 0x3B271Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B271Cu;
label_3b271c:
    // 0x3b271c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b271cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b2720: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b2720u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b2724: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x3b2724u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x3b2728: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b2728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b272c: 0x24a57f40  addiu       $a1, $a1, 0x7F40
    ctx->pc = 0x3b272cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32576));
    // 0x3b2730: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B2730u;
    SET_GPR_U32(ctx, 31, 0x3B2738u);
    ctx->pc = 0x3B2734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2730u;
    // 0x3b2734: 0x24c61c80  addiu       $a2, $a2, 0x1C80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B2730u, 0x3B2738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2738u;
label_3b2738:
    // 0x3b2738: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b2738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b273c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b273cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2740: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2740u;
        // 0x3b2744: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2748u;
}

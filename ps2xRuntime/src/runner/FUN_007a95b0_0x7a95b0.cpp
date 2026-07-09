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

// Function: FUN_007a95b0
// Address: 0x7a95b0 - 0x7a95d8
void FUN_007a95b0_0x7a95b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a95b0_0x7a95b0");
#endif

    switch (ctx->pc) {
        case 0x7a95c8u: goto label_7a95c8;
        default: break;
    }

    ctx->pc = 0x7a95b0u;

    // 0x7a95b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7a95b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7a95b4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7a95b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a95b8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7a95b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7a95bc: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x7a95bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a95c0: 0xc1ea460  jal         func_7A9180
    ctx->pc = 0x7A95C0u;
    SET_GPR_U32(ctx, 31, 0x7A95C8u);
    ctx->pc = 0x7A95C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A95C0u;
    // 0x7a95c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9180u, 0x7A95C0u, 0x7A95C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A95C8u;
label_7a95c8:
    // 0x7a95c8: 0x97a2001a  lhu         $v0, 0x1A($sp)
    ctx->pc = 0x7a95c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 26)));
    // 0x7a95cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7a95ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a95d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A95D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A95D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A95D0u;
        // 0x7a95d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A95D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A95D8u;
}

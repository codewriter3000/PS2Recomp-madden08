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

// Function: FUN_007a6ee0
// Address: 0x7a6ee0 - 0x7a6f10
void FUN_007a6ee0_0x7a6ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a6ee0_0x7a6ee0");
#endif

    switch (ctx->pc) {
        case 0x7a6f04u: goto label_7a6f04;
        default: break;
    }

    ctx->pc = 0x7a6ee0u;

    // 0x7a6ee0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7a6ee0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6ee4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a6ee4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7a6ee8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7a6ee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6eec: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7a6eecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7a6ef0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a6ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a6ef4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7a6ef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6ef8: 0x3484fffd  ori         $a0, $a0, 0xFFFD
    ctx->pc = 0x7a6ef8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65533);
    // 0x7a6efc: 0xc1e9ab0  jal         func_7A6AC0
    ctx->pc = 0x7A6EFCu;
    SET_GPR_U32(ctx, 31, 0x7A6F04u);
    ctx->pc = 0x7A6F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6EFCu;
    // 0x7a6f00: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6AC0u, 0x7A6EFCu, 0x7A6F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6F04u;
label_7a6f04:
    // 0x7a6f04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a6f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a6f08: 0x3e00008  jr          $ra
    ctx->pc = 0x7A6F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A6F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6F08u;
        // 0x7a6f0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A6F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A6F10u;
}

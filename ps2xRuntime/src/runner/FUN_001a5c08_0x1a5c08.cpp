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

// Function: FUN_001a5c08
// Address: 0x1a5c08 - 0x1a5c38
void FUN_001a5c08_0x1a5c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a5c08_0x1a5c08");
#endif

    switch (ctx->pc) {
        case 0x1a5c2cu: goto label_1a5c2c;
        default: break;
    }

    ctx->pc = 0x1a5c08u;

    // 0x1a5c08: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1a5c08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5c0c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x1a5c0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5c10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a5c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a5c14: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1a5c14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5c18: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a5c18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a5c1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a5c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a5c20: 0x24a5a9a0  addiu       $a1, $a1, -0x5660
    ctx->pc = 0x1a5c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945184));
    // 0x1a5c24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A5C24u;
    SET_GPR_U32(ctx, 31, 0x1A5C2Cu);
    ctx->pc = 0x1A5C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5C24u;
    // 0x1a5c28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A5C24u, 0x1A5C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5C2Cu;
label_1a5c2c:
    // 0x1a5c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a5c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a5c30: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5C30u;
        // 0x1a5c34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5C38u;
}

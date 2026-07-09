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

// Function: FUN_005c0c48
// Address: 0x5c0c48 - 0x5c0c80
void FUN_005c0c48_0x5c0c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c0c48_0x5c0c48");
#endif

    switch (ctx->pc) {
        case 0x5c0c74u: goto label_5c0c74;
        default: break;
    }

    ctx->pc = 0x5c0c48u;

    // 0x5c0c48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5c0c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5c0c4c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5c0c4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0c50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c0c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c0c54: 0xacc50008  sw          $a1, 0x8($a2)
    ctx->pc = 0x5c0c54u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 5));
    // 0x5c0c58: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x5c0c58u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x5c0c5c: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x5c0c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x5c0c60: 0x94430b1e  lhu         $v1, 0xB1E($v0)
    ctx->pc = 0x5c0c60u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2846)));
    // 0x5c0c64: 0xacc80014  sw          $t0, 0x14($a2)
    ctx->pc = 0x5c0c64u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 8));
    // 0x5c0c68: 0xa4c30018  sh          $v1, 0x18($a2)
    ctx->pc = 0x5c0c68u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x5c0c6c: 0xc175cac  jal         func_5D72B0
    ctx->pc = 0x5C0C6Cu;
    SET_GPR_U32(ctx, 31, 0x5C0C74u);
    ctx->pc = 0x5C0C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0C6Cu;
    // 0x5c0c70: 0xacc70010  sw          $a3, 0x10($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D72B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D72B0u, 0x5C0C6Cu, 0x5C0C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0C74u;
label_5c0c74:
    // 0x5c0c74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c0c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c0c78: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0C78u;
        // 0x5c0c7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0C80u;
}

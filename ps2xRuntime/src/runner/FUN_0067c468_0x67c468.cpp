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

// Function: FUN_0067c468
// Address: 0x67c468 - 0x67c498
void FUN_0067c468_0x67c468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067c468_0x67c468");
#endif

    switch (ctx->pc) {
        case 0x67c488u: goto label_67c488;
        default: break;
    }

    ctx->pc = 0x67c468u;

    // 0x67c468: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x67c468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67c46c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67c46cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67c470: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x67c470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67c474: 0x24a59018  addiu       $a1, $a1, -0x6FE8
    ctx->pc = 0x67c474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938648));
    // 0x67c478: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x67c478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x67c47c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67c47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c480: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67C480u;
    SET_GPR_U32(ctx, 31, 0x67C488u);
    ctx->pc = 0x67C484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C480u;
    // 0x67c484: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67C480u, 0x67C488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C488u;
label_67c488:
    // 0x67c488: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x67c488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67c48c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x67c48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67c490: 0x3e00008  jr          $ra
    ctx->pc = 0x67C490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C490u;
        // 0x67c494: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67C490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67C498u;
}

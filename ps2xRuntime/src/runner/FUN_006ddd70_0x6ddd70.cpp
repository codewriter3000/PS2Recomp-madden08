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

// Function: FUN_006ddd70
// Address: 0x6ddd70 - 0x6ddda0
void FUN_006ddd70_0x6ddd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ddd70_0x6ddd70");
#endif

    switch (ctx->pc) {
        case 0x6ddd90u: goto label_6ddd90;
        default: break;
    }

    ctx->pc = 0x6ddd70u;

    // 0x6ddd70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ddd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ddd74: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ddd74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ddd78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ddd78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ddd7c: 0x24a5bb80  addiu       $a1, $a1, -0x4480
    ctx->pc = 0x6ddd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949760));
    // 0x6ddd80: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6ddd80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6ddd84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ddd84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddd88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DDD88u;
    SET_GPR_U32(ctx, 31, 0x6DDD90u);
    ctx->pc = 0x6DDD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDD88u;
    // 0x6ddd8c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DDD88u, 0x6DDD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDD90u;
label_6ddd90:
    // 0x6ddd90: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6ddd90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ddd94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ddd94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ddd98: 0x3e00008  jr          $ra
    ctx->pc = 0x6DDD98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DDD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDD98u;
        // 0x6ddd9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DDD98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DDDA0u;
}

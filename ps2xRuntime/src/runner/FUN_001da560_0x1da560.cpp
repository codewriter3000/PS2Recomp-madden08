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

// Function: FUN_001da560
// Address: 0x1da560 - 0x1da590
void FUN_001da560_0x1da560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001da560_0x1da560");
#endif

    switch (ctx->pc) {
        case 0x1da584u: goto label_1da584;
        default: break;
    }

    ctx->pc = 0x1da560u;

    // 0x1da560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1da560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1da564: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1da564u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da568: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1da568u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1da56c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1da56cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x1da570: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1da570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1da574: 0x24a58090  addiu       $a1, $a1, -0x7F70
    ctx->pc = 0x1da574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934672));
    // 0x1da578: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1da578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da57c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DA57Cu;
    SET_GPR_U32(ctx, 31, 0x1DA584u);
    ctx->pc = 0x1DA580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA57Cu;
    // 0x1da580: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DA57Cu, 0x1DA584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA584u;
label_1da584:
    // 0x1da584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1da584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1da588: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA588u;
        // 0x1da58c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA590u;
}

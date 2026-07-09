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

// Function: sub_001BF568
// Address: 0x1bf568 - 0x1bf598
void sub_001BF568_0x1bf568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF568_0x1bf568");
#endif

    switch (ctx->pc) {
        case 0x1bf588u: goto label_1bf588;
        default: break;
    }

    ctx->pc = 0x1bf568u;

    // 0x1bf568: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1bf568u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf56c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bf56cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bf570: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1bf570u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf574: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bf574u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bf578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bf578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bf57c: 0x24a50578  addiu       $a1, $a1, 0x578
    ctx->pc = 0x1bf57cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1400));
    // 0x1bf580: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BF580u;
    SET_GPR_U32(ctx, 31, 0x1BF588u);
    ctx->pc = 0x1BF584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF580u;
    // 0x1bf584: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BF580u, 0x1BF588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF588u;
label_1bf588:
    // 0x1bf588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bf588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf58c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF58Cu;
        // 0x1bf590: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF594u;
    // 0x1bf594: 0x0  nop
    ctx->pc = 0x1bf594u;
    // NOP
}

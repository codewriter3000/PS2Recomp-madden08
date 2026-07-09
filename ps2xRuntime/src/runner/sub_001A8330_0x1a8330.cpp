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

// Function: sub_001A8330
// Address: 0x1a8330 - 0x1a8360
void sub_001A8330_0x1a8330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8330_0x1a8330");
#endif

    switch (ctx->pc) {
        case 0x1a8350u: goto label_1a8350;
        default: break;
    }

    ctx->pc = 0x1a8330u;

    // 0x1a8330: 0x2ca60001  sltiu       $a2, $a1, 0x1
    ctx->pc = 0x1a8330u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1a8334: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a8334u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a8338: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1a8338u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a833c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a833cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a8340: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a8340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a8344: 0x24a5b608  addiu       $a1, $a1, -0x49F8
    ctx->pc = 0x1a8344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948360));
    // 0x1a8348: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A8348u;
    SET_GPR_U32(ctx, 31, 0x1A8350u);
    ctx->pc = 0x1A834Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8348u;
    // 0x1a834c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A8348u, 0x1A8350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8350u;
label_1a8350:
    // 0x1a8350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a8350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a8354: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8354u;
        // 0x1a8358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A835Cu;
    // 0x1a835c: 0x0  nop
    ctx->pc = 0x1a835cu;
    // NOP
}
